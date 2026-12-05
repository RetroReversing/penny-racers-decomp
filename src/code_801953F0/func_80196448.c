#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 unk0; u8 pad1[0x18 - 1]; f32 x; f32 y; f32 z; u8 pad24[0x3E - 0x24]; u16 st; u8 unk3F; u8 pad41[0x60 - 0x41]; u8 *p60; } Car;
typedef struct { s32 v; u8 pad4[0x2C]; s32 push; u8 pad34[0x3C]; } PadS;
typedef struct { u8 unk0; u8 unk1; u8 unk2; u8 unk3; } MenuState;
extern Car D_8011F2F0[];
extern PadS btnPlayPressed[];
extern PadS btnStopPressed[];
extern MenuState *trackInfo;
extern u16 D_8018BC3C;
extern u8 D_801C5EA1;
extern u8 menuNextScene;
extern u16 D_801C5EA4;
extern u8 D_801C6B24, D_801C6B25, D_801C6B26, D_801C6B28, D_801C6B29, D_801C6B2A, D_801C6B2B, D_801C6B2C;
extern s8 trackCursorY;
extern u8 D_801C7060;
extern u8 trackCursorX;
extern u16 cursorCellIndex;
extern u8 D_801C7AB8;
extern u16 D_801C7ABA;
extern u8 D_801C7ABD;
extern u8 D_801C7AD0;
extern u16 boardCursorObj;
extern u8 selectedPointIdx;
void initTrackEditor(void);
void updateMenuObjects(u16);
void initTrackObjects(void);
void updateBoardCamera(u16);
u8 handleBoardPlacement(u16);
u8 handleTrackEditorButtons(u16);
u8 placePieceAtCursor(u16);
u8 updateTrackEditorCursor(u16);
void updateTrackPieceEditor(u16);
void initBoardEditor(void);
u8 findTrackPointAtCursor(void);
void updateTrackEditorInput(u16);
void resetEditorSlot(void);
void playMenuSound(s32);
u8 validateTrackLoop(void);
#define ME D_8011F2F0[arg0]
#define NEXT D_8011F2F0[D_801C7ABA]
#define VEC D_8011F2F0[boardCursorObj]
/* Runs the track editor state machine for the board menu object: moves the cursor, switches between placement and camera states, and returns to the next scene when the player confirms. */ void func_80196448(u16 arg0)
{
    u16 playerIndex;

    cursorCellIndex = (s8)trackCursorX + trackCursorY * 0x18;
    playerIndex = 0;
    if (D_801C7AD0 < 0x14) {
        D_801C7ABD -= 0xC;
    } else if ((u32)(D_801C7AD0 - 0x14) < 0x14) {
        D_801C7ABD += 0xC;
    }
    D_801C7AD0++;
    if (D_801C7AD0 == 0x28) {
        D_801C7AD0 = 0;
    }
    switch (ME.st) {
    case 0:
        initTrackEditor();
        D_801C6B24 = 0;
        D_801C6B25 = 4;
        D_801C6B26 = 4;
        D_801C6B2C = 0;
        D_801C6B2B = 0;
        D_801C6B2A = 0;
        D_801C6B29 = 0;
        D_801C6B28 = 0;
        ME.st = 1;
        break;
    case 1:
        updateMenuObjects(0);
        if (D_801C5EA1) { ME.st = 2; } else { ME.st = 3; }
        break;
    case 2:
        initTrackObjects();
        ME.st = 3;
        break;
    case 3:
        if (*D_8011F2F0[D_8018BC3C].p60 == 0) {
            if (D_801C5EA1) { ME.st = 0xE; } else { ME.st = 4; D_801C5EA4 = 0; }
        }
        break;
    case 4:
        updateBoardCamera(0);
        {
         
        D_801C5EA4++;
        if (D_801C5EA4 == 0xB4) {
            ME.st = 5; D_801C5EA4 = 0;
        } else if (btnPlayPressed[playerIndex].v == 1 || btnStopPressed[playerIndex].v == 1) {
                ME.st = 5; D_801C5EA4 = 0;
        }
        }
        break;
    case 5:
        
        ME.st = handleBoardPlacement(playerIndex);
        if (btnPlayPressed[playerIndex].push == 1) {
            resetEditorSlot();
            ME.unk0 = ME.st;
            ME.st = 0x14;
            NEXT.st = 1;
            menuNextScene = 3;
            NEXT.unk0 = 0x60;
            playMenuSound(0x41);
        }
        break;
    case 6:
        updateBoardCamera(0);
        VEC.x = (s8)trackCursorX * 400.0f * 0.5f;
        VEC.y = 0;
        VEC.z = trackCursorY * 400.0f * 0.5f;
        {
         
        D_801C5EA4++;
        if (D_801C5EA4 == 0xF0) {
            if (trackInfo->unk1 == 5) { ME.st = 7; D_801C5EA4 = 0; } else { ME.st = 8; D_801C5EA4 = 0; }
        } else if (btnPlayPressed[playerIndex].v == 1 || btnStopPressed[playerIndex].v == 1) {
                if (trackInfo->unk1 == 5) { ME.st = 7; D_801C5EA4 = 0; } else { ME.st = 8; D_801C5EA4 = 0; }
        }
        }
        break;
    case 7:
        
        ME.st = handleTrackEditorButtons(playerIndex);
        if (btnPlayPressed[playerIndex].push == 1) {
            resetEditorSlot();
            ME.unk0 = ME.st;
            ME.st = 0x14;
            NEXT.st = 1;
            menuNextScene = 3;
            NEXT.unk0 = 0x60;
            playMenuSound(0x41);
        }
        break;
    case 8:
        
        ME.st = placePieceAtCursor(playerIndex);
        if (btnPlayPressed[playerIndex].push == 1) {
            resetEditorSlot();
            ME.unk0 = ME.st;
            ME.st = 0x14;
            NEXT.st = 1;
            menuNextScene = 3;
            NEXT.unk0 = 0x60;
            playMenuSound(0x41);
        }
        break;
    case 9:
        updateBoardCamera(0);
        VEC.x = (s8)trackCursorX * 400.0f * 0.5f;
        VEC.y = 0;
        VEC.z = trackCursorY * 400.0f * 0.5f;
        {
         
        D_801C5EA4++;
        if (D_801C5EA4 == 0xB4) {
            ME.st = 10; D_801C5EA4 = 0;
        } else if (btnPlayPressed[playerIndex].v == 1 || btnStopPressed[playerIndex].v == 1) {
                ME.st = 10; D_801C5EA4 = 0;
        }
        }
        break;
    case 10:
        
        ME.st = updateTrackEditorCursor(playerIndex);
        if (btnPlayPressed[playerIndex].push == 1) {
            resetEditorSlot();
            ME.unk0 = ME.st;
            ME.st = 0x14;
            NEXT.st = 1;
            menuNextScene = 3;
            NEXT.unk0 = 0x60;
            playMenuSound(0x41);
        }
        break;
    case 11:
        updateBoardCamera(0);
        {
         
        D_801C5EA4++;
        if (D_801C5EA4 == 0xF0) {
            ME.st = 12; D_801C5EA4 = 0;
        } else if (btnPlayPressed[playerIndex].v == 1 || btnStopPressed[playerIndex].v == 1) {
                ME.st = 12; D_801C5EA4 = 0;
        }
        }
        break;
    case 12:
        
        updateTrackPieceEditor(playerIndex);
        if (btnPlayPressed[playerIndex].push == 1) {
            resetEditorSlot();
            ME.unk0 = ME.st;
            ME.st = 0x14;
            NEXT.st = 1;
            menuNextScene = 3;
            NEXT.unk0 = 0x60;
            playMenuSound(0x41);
        }
        break;
    case 13:
        {
         
        D_801C5EA4++;
        if (D_801C5EA4 == 0xB4) {
            ME.st = ME.unk0; D_801C5EA4 = 0;
        } else if (btnPlayPressed[playerIndex].v == 1 || btnStopPressed[playerIndex].v == 1) {
                ME.st = ME.unk0; D_801C5EA4 = 0;
        }
        }
        break;
    case 14:
        updateBoardCamera(0);
        initBoardEditor();
        D_801C5EA4 = 0;
        ME.st = 0xF;
        break;
    case 15:
        updateBoardCamera(0);
        VEC.x = (s8)trackCursorX * 400.0f * 0.5f;
        VEC.y = 0;
        VEC.z = trackCursorY * 400.0f * 0.5f;
        cursorCellIndex = (s8)trackCursorX + trackCursorY * 0x18;
        selectedPointIdx = findTrackPointAtCursor();
        {
         
        D_801C5EA4++;
        if (D_801C5EA4 == 0x12C) {
            ME.st = 16; D_801C5EA4 = 0;
        } else if (btnPlayPressed[playerIndex].v == 1 || btnStopPressed[playerIndex].v == 1) {
                ME.st = 16; D_801C5EA4 = 0;
        }
        }
        break;
    case 16:
        
        updateTrackEditorInput(playerIndex);
        if (D_801C7060 == 0 && btnPlayPressed[playerIndex].push == 1) {
            resetEditorSlot();
            D_801C7AB8 = 4;
            ME.unk0 = ME.st;
            ME.st = 0x14;
            if (trackInfo->unk3 == trackInfo->unk2) {
                NEXT.st = 3;
                menuNextScene = 1;
                NEXT.unk0 = 0x60;
            } else {
                NEXT.st = 2;
                menuNextScene = 0;
                NEXT.unk0 = 0x50;
            }
            playMenuSound(0x41);
        }
        break;
    case 17:
        trackInfo->unk3 = validateTrackLoop();
        ME.st = 0x12;
        break;
    case 18:
        D_801C5EA4++;
        if (D_801C5EA4 == 0xB4) {
            cursorCellIndex = (s8)trackCursorX + trackCursorY * 0x18;
            selectedPointIdx = findTrackPointAtCursor();
            ME.st = 0x13;
            D_801C5EA4 = 0;
            if (trackInfo->unk3 != trackInfo->unk2) { playMenuSound(0x3E); }
        }
        break;
    case 19:
        {
         
        D_801C5EA4++;
        if (D_801C5EA4 == 0xB4) {
            if (trackInfo->unk3 == trackInfo->unk2) {
                resetEditorSlot();
                D_801C7AB8 = 4;
                ME.unk0 = 0x10;
                ME.st = 0x14;
                NEXT.st = 3;
                menuNextScene = 1;
                NEXT.unk0 = 0x60;
            } else {
                ME.st = 0x10;
            }
            D_801C5EA4 = 0;
        } else if (btnPlayPressed[playerIndex].v == 1 || btnStopPressed[playerIndex].v == 1) {
                if (trackInfo->unk3 == trackInfo->unk2) {
                resetEditorSlot();
                D_801C7AB8 = 4;
                ME.unk0 = 0x10;
                ME.st = 0x14;
                NEXT.st = 3;
                menuNextScene = 1;
                NEXT.unk0 = 0x60;
            } else {
                ME.st = 0x10;
            }
            D_801C5EA4 = 0;
        }
        }
        break;
    case 20:
        updateBoardCamera(0);
        break;
    }
}

