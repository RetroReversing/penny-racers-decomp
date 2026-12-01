#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s16 *func_80038340(s32, s32, char *, s32, s32);
void dmaRomToRam(s32, s16 *, s32);
void func_80035B50(s16 *, s32);
extern s16 *D_80046C34;
extern s16 *assetSlotIds;
extern char audioHeap[];
extern s32 assetSlotCount;

/* Loads a table of romSize bytes from romAddr into RAM, runs the fixup pass with fixupArg, then allocates assetSlotIds with one entry per slot, all set to -1. */
void func_80027DF0(s32 romAddr, s32 romSize, s32 fixupArg) {
    s32 *count;
    s32 i;
    s32 pad[2];

    count = &assetSlotCount;
    D_80046C34 = func_80038340(0, 0, audioHeap, 1, romSize);
    dmaRomToRam(romAddr, D_80046C34, romSize);
    func_80035B50(D_80046C34, fixupArg);
    assetSlotIds = func_80038340(0, 0, audioHeap, 1, *count * 2);
    i = 0;
    if (*count > 0) {
        s32 emptyId = -1;
        s32 *countRef = count;
        s16 *slotPtr = assetSlotIds;
        __repair_rows: {
            *slotPtr++ = emptyId;
            i++;
        }
if (i < *countRef) goto __repair_rows;
    }
}
