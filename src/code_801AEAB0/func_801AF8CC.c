#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 pad0[2]; u16 flags; u8 pad4[6]; u8 colour; u8 padb[0xD]; f32 x; f32 y; f32 z; u8 pad24[0x40]; } Obj;
typedef struct { u8 a; u8 b; u8 pad[2]; void *p; } Info;
extern Obj D_8011F2F0[];
extern u8 blockPos[];
extern u8 trackCursorY;
extern u8 D_801C7060;
extern u8 trackCursorX;
extern u8 D_801C7070;
extern u16 D_801C7072;
extern u16 D_801C7076;
extern u8 hudVisible;
extern u8 D_801C7468;
extern u8 cursorGlyph;
extern u8 moveCooldown;
extern u8 D_801C7AB8;
extern Info D_801C7AC0;
extern u16 boardCursorObj;
extern u16 D_801C7D1A[];
extern u16 D_801C7D22;
extern u16 D_801C7D24;
extern u8 cursorDir;
extern u16 D_801CA13A;
extern u8 D_8031445C[];
void appendBoardEditorFillCmds();
u16 objCreate(s32, s32, s32, s32, s32, s32, Info *, s32, void (*)(), s32, f32, s32, s32, s32, s32, f32, f32, f32);

/* Resets the board editor state, places the cursor on the saved block position, colours the cursor and marker objects, and clears the four slot links. */ void func_801AF8CC(void) {
    u8 slot;

    D_801C7AB8 = 4;
    hudVisible = 0;
    D_801C7060 = 0;
    trackCursorX = blockPos[0];
    trackCursorY = blockPos[1];
    moveCooldown = 0;
    D_801C7070 = 0;
    D_801C7468 = 0;
    cursorDir = 0;
    D_8011F2F0[boardCursorObj].x = (s8) trackCursorX * 400.0f * 0.5f;
    D_8011F2F0[boardCursorObj].y = 0;
    D_8011F2F0[boardCursorObj].z = (s8) trackCursorY * 400.0f * 0.5f;
    D_8011F2F0[boardCursorObj].colour = 0x5C;
    D_8011F2F0[D_801CA13A].colour = 0x5C;
    D_8011F2F0[D_801C7072].colour = 0x5C;
    D_8011F2F0[D_801C7D22].colour = 0x5C;
    D_8011F2F0[D_801C7076].colour = 0x5C;
    cursorGlyph = 0;
    D_801C7AC0.a = 0;
    D_801C7AC0.b = 1;
    D_801C7AC0.p = D_8031445C;
    D_801C7D24 = objCreate(0, 0, 2, 0, 0x7A, 0xFF, &D_801C7AC0, 0, appendBoardEditorFillCmds, 0, 10000.0f, 0, 0, 0, 0, 1.0f, 1.0f, 1.0f);
    D_8011F2F0[D_801C7D24].flags |= 8;
    for (slot = 0; slot < 4; slot++) {
        D_801C7D1A[slot] = 0xFFFF;
    }
}

