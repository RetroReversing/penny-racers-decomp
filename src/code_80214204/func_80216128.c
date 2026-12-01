#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0x40];
    u16 state;
    u8 rest[0x22];
} Slot;

void gfxDrawSprite(s32, s32, s32, s32, s32);
void gfxSetup2DState(s32 arg0, s32);
void gfxSetPrimAlpha(s32, u16);
void gfxDrawText(s32, s32, s32, s32, void *, s32, s32, void *, s32, s32, s32, s32);

extern Slot D_8011F2F0[];
extern u8 menuSelectRow;
extern u8 cursorExtendFlag;
extern s32 D_802030B0[];
extern u16 sFadeLevel;
extern u8 menuArrowAlpha;
extern s32 D_802D6898;
extern s32 D_802D92A0;

/* Draws the option labels and blinking selection arrows for one menu slot, with the highlighted row set by menuSelectRow. */
void func_80216128(s32 gfxp, s32 slotId) {
    Slot *slot;

    slot = &D_8011F2F0[slotId & 0xFFFF];
    gfxSetup2DState(gfxp, slotId & 0xFFFF);
    gfxSetPrimAlpha(gfxp, sFadeLevel);
    switch (slot->state) {
    case 0:
        slot->state = (u32)0x10;
        return;
    case 16:
    case 32:
        gfxDrawSprite(gfxp, 0x4F, 0x67, 0xA, 0x20);
        gfxDrawSprite(gfxp, 0x4F, 0x7F, 0xA, 0x20);
        gfxDrawText(gfxp, 0x8B, 0x69, 0xD, &D_802D92A0, D_802030B0[0], 0, &D_802D6898, 0xE, 0x10, 0xE0, 0x60);
        gfxDrawText(gfxp, 0x85, 0x81, 0xD, &D_802D92A0, D_802030B0[1], 0, &D_802D6898, 0xE, 0x10, 0xE0, 0x60);
        if (cursorExtendFlag) {
            gfxDrawSprite(gfxp, 0x4F, 0x97, 0xA, 0x20);
            gfxDrawText(gfxp, 0x6B, 0x99, 0xD, &D_802D92A0, D_802030B0[3], 0, &D_802D6898, 0xE, 0x10, 0xE0, 0x60);
        }
        if (slot->state != (u32)0x20) {
            gfxSetPrimAlpha(gfxp, menuArrowAlpha);
            do { gfxDrawSprite(gfxp, 0x58, (menuSelectRow * 0x18) + 0x66, 0xA, 0x15); } while (0);
            gfxDrawSprite(gfxp, 0xD5, (menuSelectRow * 0x18) + 0x66, 0xA, 0x16);
        }
        return;
    }
}
