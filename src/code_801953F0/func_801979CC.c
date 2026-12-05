#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 pad0[0xC]; u8 unkC; u8 padD[0xB]; f32 x, y, z; u8 pad24[0x1A]; u16 state; u8 pad40[0x24]; } Obj64;
extern Obj64 D_8011F2F0[];
extern u8 D_801C6B31;
extern s8 trackCursorY;
extern s8 trackCursorX;
extern u16 hudSlotIndex;
extern u8 D_801C7ABD;
u8 getCursorCellLeftHalf(void);
u8 isCursorOffBlock(void);
s32 isCursorCellPlaceable(void);
s32 updateCursorLeftColour(s32 arg0);

/* Updates a cursor object placed one cell left of the cursor column; visibility from the HUD slot's state. */ void func_801979CC(u16 arg0)
{
    u16 state;

    D_8011F2F0[arg0].x = (trackCursorX - 1) * 400.0f * 0.5f;
    D_8011F2F0[arg0].y = 0.0f;
    D_8011F2F0[arg0].z = trackCursorY * 400.0f * 0.5f;
    if (D_8011F2F0[hudSlotIndex].state == 7 || D_8011F2F0[hudSlotIndex].state == 8 || D_8011F2F0[hudSlotIndex].state == 6) {
        D_801C6B31 = getCursorCellLeftHalf();
    } else if (D_8011F2F0[hudSlotIndex].state == 9 || D_8011F2F0[hudSlotIndex].state == 10 || D_8011F2F0[hudSlotIndex].state == 13) {
        D_801C6B31 = isCursorOffBlock();
    } else if (D_8011F2F0[hudSlotIndex].state == 11 || D_8011F2F0[hudSlotIndex].state == 12) {
        D_801C6B31 = isCursorCellPlaceable();
    } else if (D_8011F2F0[hudSlotIndex].state == 15 || D_8011F2F0[hudSlotIndex].state == 16) {
        D_801C6B31 = updateCursorLeftColour(arg0);
    } else {
        state = D_8011F2F0[hudSlotIndex].state;
        if (!(state == 17 || state == 18) && !(state == 19 || state == 20) && trackCursorX != 0) {
            D_801C6B31 = 1;
        } else {
            D_801C6B31 = 0;
        }
    }
    if (D_801C6B31 != 0) {
        D_8011F2F0[arg0].unkC = D_801C7ABD;
    } else {
        D_8011F2F0[arg0].unkC = 0;
    }
}

