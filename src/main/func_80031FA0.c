#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* Reads one MIDI track event: delta time, then status (running status when the high bit is clear), and fills the event record. Recognises meta events 0x51 (tempo) and 0x2F (end of track). */
u8 midiReadByte(void *track);
s32 midiReadVarLen(void *track);

void func_80031FA0(void *track, void *event) {
    s32 delta;
    u8 status;
    u8 meta;

    delta = midiReadVarLen(track);
    *(s32 *)((s8 *)track + 0xC) += delta;
    status = midiReadByte(track);
    if (status == 0xFF) {
        meta = midiReadByte(track);
        if (meta == 0x51) {
            *(s16 *)((s8 *)event + 0x0) = 3;
            *(s32 *)((s8 *)event + 0x4) = delta;
            *(u8 *)((s8 *)event + 0x8) = status;
            *(u8 *)((s8 *)event + 0x9) = meta;
            *(u8 *)((s8 *)event + 0xA) = midiReadByte(track);
            *(u8 *)((s8 *)event + 0xB) = midiReadByte(track);
            *(u8 *)((s8 *)event + 0xC) = midiReadByte(track);
            *(u8 *)((s8 *)event + 0xD) = midiReadByte(track);
        } else if (meta == 0x2F) {
            *(s16 *)((s8 *)event + 0x0) = 4;
            *(s32 *)((s8 *)event + 0x4) = delta;
            *(u8 *)((s8 *)event + 0x8) = status;
            *(u8 *)((s8 *)event + 0x9) = meta;
            *(u8 *)((s8 *)event + 0xA) = midiReadByte(track);
        }
        *(u16 *)((s8 *)track + 0x1A) = 0;
        return;
    }
    *(s16 *)((s8 *)event + 0x0) = 1;
    *(s32 *)((s8 *)event + 0x4) = delta;
    if (status & 0x80) {
        *(u8 *)((s8 *)event + 0x8) = status;
        *(u8 *)((s8 *)event + 0x9) = midiReadByte(track);
        *(u16 *)((s8 *)track + 0x1A) = status;
    } else {
        u16 t = *(u16 *)((s8 *)track + 0x1A);
        *(u8 *)((s8 *)event + 0x9) = status;
        *(u8 *)((s8 *)event + 0x8) = t;
    }
    if ((*(u8 *)((s8 *)event + 0x8) & 0xF0) != 0xC0 && (*(u8 *)((s8 *)event + 0x8) & 0xF0) != 0xD0) {
        *(u8 *)((s8 *)event + 0xA) = midiReadByte(track);
    } else {
        *(u8 *)((s8 *)event + 0xA) = 0;
    }
}
