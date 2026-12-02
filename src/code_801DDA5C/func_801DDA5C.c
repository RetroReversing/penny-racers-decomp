#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct {
    u8 *p;
    u8 pad[96];
} Slot;
extern Slot D_8011F350[];
extern u16 D_801E9B32;
extern u16 D_801E979C;
extern u8 fadeBlock[];
extern u16 objCreate(s32, s32, s32, s32, s32, s32, s32, void *, void *, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void setNodeFlag20(u16);
extern u8 updatePlayerFade[];
extern u8 drawNoticeImageTiles[];
extern u8 updateSaveLoadState[];
extern u8 drawMenuPanelForState[];

/* Spawns the player fade object (its Fade block starts at alpha 0 and fades in over 20 frames) and a second scene object. */
void func_801DDA5C(void)
{
    D_801E9B32 = objCreate(0, 0, 3, 0, 0xE1, 0xFF, 0, updatePlayerFade, drawNoticeImageTiles, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    D_8011F350[D_801E9B32].p = fadeBlock;
    setNodeFlag20(D_801E9B32);
    D_8011F350[D_801E9B32].p[0] = 0;
    *(s16 *)(D_8011F350[D_801E9B32].p + 2) = 0x14;
    *(s16 *)(D_8011F350[D_801E9B32].p + 4) = 0;
    D_8011F350[D_801E9B32].p[6] = 0;
    D_8011F350[D_801E9B32].p[7] = 0;
    D_8011F350[D_801E9B32].p[8] = 0;
    D_8011F350[D_801E9B32].p[9] = 0;
    *(s16 *)(D_8011F350[D_801E9B32].p + 0xA) = 0;
    *(s16 *)(D_8011F350[D_801E9B32].p + 0xC) = 0;
    *(s16 *)(D_8011F350[D_801E9B32].p + 0xE) = 0;
    *(s16 *)(D_8011F350[D_801E9B32].p + 0x10) = 0;
    D_801E979C = objCreate(0, 0, 3, 0, 0xEA, 0xFF, 0, updateSaveLoadState, drawMenuPanelForState, 0, 0, 0, 0, 0, 0, 0, 0, 0);
}
