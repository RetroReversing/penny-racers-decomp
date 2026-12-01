#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
s32 gfxSetup2DState();
s32 drawWrappedText();
extern u8 playerSlots[];
extern u8 glyphSheetImage[];
extern u8 D_801D4390[];
extern u8 D_801E86E4[];
extern u16 D_80046820;
extern u16 D_801E975E;
extern u16 D_801E977A;
extern u16 D_801E979E;

/* Draws the label for the current player slot when the slot is active and the label count is under 16. */
void func_801E2ABC(s32 gfxPtr, s32 slotIndex) {
    s32 slot;

    slot = slotIndex & 0xFFFF;
    if ((*(u16 *)(playerSlots + slot * 100) != 0) && (D_801E975E < 0x10)) {
        gfxSetup2DState(gfxPtr, slot);
        drawWrappedText(gfxPtr, D_801E979E, 0x38, D_801E977A, D_801D4390, *(s32 *)(*(u8 **)(D_801E86E4 + D_80046820 * 4) + 0x50), 0, glyphSheetImage, 0xA, 0xE, 0xA0, 0xFC, 0x1C, 0xE);
    }
}
