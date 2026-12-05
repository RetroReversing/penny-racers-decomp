#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 pad0[0xC]; u8 unkC; u8 padD[0xB]; f32 x, y, z; u8 pad24[0x1A]; u16 state; u8 pad40[0x24]; } Obj64;
extern Obj64 D_8011F2F0[];
extern u8 D_801C6B30;
extern s8 trackCursorY;
extern s8 trackCursorX;
extern u16 hudSlotIndex;
extern u8 D_801C7ABD;
s32 getCursorBelowFlag(void);
u8 isCursorNotNextToBlock(void);
s32 isCursorBlockedAtFinish(void);
u8 updateCursorBelowColour(u16 arg0);

/* Updates a cursor object placed one cell below the cursor row; visibility from the HUD slot's state. */ void func_801976F8(u16 arg0)
{
    u16 state;

    D_8011F2F0[arg0].x = trackCursorX * 400.0f * 0.5f;
    D_8011F2F0[arg0].y = 0.0f;
    D_8011F2F0[arg0].z = (trackCursorY - 1) * 400.0f * 0.5f;
    if (D_8011F2F0[hudSlotIndex].state == 7 || D_8011F2F0[hudSlotIndex].state == 8 || D_8011F2F0[hudSlotIndex].state == 6) {
        D_801C6B30 = getCursorBelowFlag();
    } else if (D_8011F2F0[hudSlotIndex].state == 9 || D_8011F2F0[hudSlotIndex].state == 10 || D_8011F2F0[hudSlotIndex].state == 13) {
        D_801C6B30 = isCursorNotNextToBlock();
    } else if (D_8011F2F0[hudSlotIndex].state == 11 || D_8011F2F0[hudSlotIndex].state == 12) {
        D_801C6B30 = isCursorBlockedAtFinish();
    } else if (D_8011F2F0[hudSlotIndex].state == 15 || D_8011F2F0[hudSlotIndex].state == 16) {
        D_801C6B30 = updateCursorBelowColour(arg0);
    } else {
        state = D_8011F2F0[hudSlotIndex].state;
        if (!(state == 17 || state == 18) && !(state == 19 || state == 20) && trackCursorY != 0) {
            D_801C6B30 = 1;
        } else {
            D_801C6B30 = 0;
        }
    }
    if (D_801C6B30 != 0) {
        D_8011F2F0[arg0].unkC = D_801C7ABD;
    } else {
        D_8011F2F0[arg0].unkC = 0;
    }
}

