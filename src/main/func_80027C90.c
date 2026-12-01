#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
M2C_UNK dmaRomToRam(s32, s32, s32);
extern M2C_UNK D_8006FCAC;
extern M2C_UNK D_8006FCB0;
extern s32 sequenceFile;

/* Records which sequence a music slot plays and DMAs its sequence data from ROM into the slot's buffer. */
void func_80027C90(s32 slot, s32 seqIndex) {
    s32 slotOffset;
    s32 size;
    s32 *entry;

    slotOffset = slot * 0x61;
    *(&D_8006FCB0 + slotOffset) = seqIndex;
    entry = (s32 *)(sequenceFile + (seqIndex * 8));
    size = entry[2];
    size = size + (size & 1);
    dmaRomToRam(entry[1], *(&D_8006FCAC + slotOffset), size);
}
