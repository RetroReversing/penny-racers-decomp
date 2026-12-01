#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* Reads one sequence event: delta time, then status (running status when the high bit is clear), and fills the event record. Recognises meta events 0x51 (tempo) and 0x2F (end of track). */
u8 seqReadByte(void *);
s32 seqReadVarLen(void);

typedef struct {
    s16 kind;
    s32 time;
    u8 f8;
    u8 f9;
    u8 fA;
    u8 fB;
    u8 fC;
    u8 fD;
} Ev;

typedef struct {
    u8 pad0[0xC];
    s32 clock;
    u8 pad1[0xA];
    u16 rs;
} Ctx;

#define CTX ((Ctx *)arg0)
#define EV ((Ev *)arg1)

void func_80037D48(void *arg0, void *arg1) {
    s32 delta;
    u8 status;
    u8 meta;
    u8 hi;

    delta = seqReadVarLen();
    CTX->clock += delta;
    status = seqReadByte(arg0);
    if (status == 0xFF) {
        meta = seqReadByte(arg0);
        if (meta == 0x51) {
            EV->kind = 3;
            EV->time = delta;
            EV->f8 = status;
            EV->f9 = meta;
            EV->fA = seqReadByte(arg0);
            EV->fB = seqReadByte(arg0);
            EV->fC = seqReadByte(arg0);
            EV->fD = seqReadByte(arg0);
        } else if (meta == 0x2F) {
            EV->kind = 4;
            EV->time = delta;
            EV->f8 = status;
            EV->f9 = meta;
            EV->fA = seqReadByte(arg0);
        } else {
            CTX->rs = 0;
            return;
        }
        CTX->rs = 0;
        return;
    }
    EV->kind = 1;
    EV->time = delta;
    if (status & 0x80) {
        EV->f8 = status;
        EV->f9 = seqReadByte(arg0);
        CTX->rs = status & 0xFF;
    } else {
        u16 runStatus = CTX->rs;
        EV->f9 = status;
        EV->f8 = (u8)runStatus;
    }
    hi = EV->f8 & 0xF0;
    if ((hi != 0xC0) & (hi != 0xD0)) {
        EV->fA = seqReadByte(arg0);
    } else {
        EV->fA = 0;
    }
}
