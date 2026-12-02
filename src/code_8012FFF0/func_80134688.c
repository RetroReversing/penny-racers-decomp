#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct {
    u8 *data;
    u8 pad[96];
} ObjDataSlot;

extern ObjDataSlot D_8011F350[];
extern u16 playerFadeObj;
extern short sTrackEditorRects;
extern u16 objCreate(s32, s32, s32, s32, s32, s32, s32, void *, void *, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern u8 updatePlayerFade[];
extern u8 drawNoticeImageTiles[];
extern u8 playerFadeData;

/* Creates the player fade object and fills its data block: a 70-unit fade from the default colour, with a position picked by sTrackEditorRects. */
/* Creates the player fade object and fills its data block (colour, timing and a position chosen by sTrackEditorRects). */ void func_80134688(void)
{
    playerFadeObj = objCreate(0, 0, 3, 0, 0x80, 0xFF, 0, updatePlayerFade, drawNoticeImageTiles, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    D_8011F350[playerFadeObj].data = &playerFadeData;
    D_8011F350[playerFadeObj].data[0] = 0;
    *(s16 *)(D_8011F350[playerFadeObj].data + 2) = 0x46;
    *(s16 *)(D_8011F350[playerFadeObj].data + 4) = 0;
    D_8011F350[playerFadeObj].data[6] = 0xFF;
    D_8011F350[playerFadeObj].data[7] = 0xFF;
    D_8011F350[playerFadeObj].data[8] = 0xFF;
    D_8011F350[playerFadeObj].data[9] = 0xC8;
    *(s16 *)(D_8011F350[playerFadeObj].data + 0xA) = 0x6E;
    if (sTrackEditorRects == 1) {
        *(s16 *)(D_8011F350[playerFadeObj].data + 0xC) = 0xDB;
    } else {
        *(s16 *)(D_8011F350[playerFadeObj].data + 0xC) = 0x75;
    }
    *(s16 *)(D_8011F350[playerFadeObj].data + 0xE) = 0x64;
    *(s16 *)(D_8011F350[playerFadeObj].data + 0x10) = 5;
}
