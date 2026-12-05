#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 unk0; u8 unk1; u16 unk2; u16 unk4; u8 pad6[7]; u8 unkD; u8 padE[0x18 - 0xE]; f32 x; f32 y; f32 z; u8 pad24[0x3E - 0x24]; u16 st; u8 pad40[0x24]; } Car;
typedef struct { u8 v; u8 pad[0x63]; } Saved;
typedef struct { s32 v; u8 pad[0x6C]; } PadS;
typedef struct { u8 unk0; u8 unk1; u8 unk2; u8 unk3; u8 unk4; } Slot;
typedef struct { u8 unk0; u8 unk1; u8 unk2; u8 unk3; } MenuState;
typedef struct { u8 pad[8]; } Row;
typedef struct { u8 f0; u8 f1; u8 pad2[2]; Row *f4; u8 pad8[8]; } Part;
typedef struct { s16 a; u8 pad[0x26]; s16 b; } Two;
typedef struct { u16 a[4]; } Four;
extern Car D_8011F2F0[];
extern Saved D_8011F32F[];
typedef struct { u8 pad0[0x2108]; s16 a; u8 pad[0x26]; s16 b; } Mode;
extern Mode sRowBoard;
extern PadS btnPlayPressed[];
extern PadS btnStopPressed[];
extern Slot trackPointTable[];
extern MenuState *trackInfo;
extern u8 cursorExtendFlag;
extern u16 D_801C5EA4;
extern u16 D_801C6BB4;
extern s8 trackCursorY;
extern u16 trackCellObjIds[];
extern u8 D_801C7060;
extern u16 D_801C7066;
extern u8 trackCursorX;
extern u8 D_801C7070;
extern u16 hudSlotIndex;
extern u16 cursorCellIndex;
extern u8 hudVisible;
extern u8 D_801C7468;
extern u16 trackPointLinks[][4];
extern u8 cursorGlyph;
extern s8 moveCooldown;
extern u8 trackPointEntryCount;
extern u8 D_801C7AB8;
extern u8 D_801C7ABC;
extern Row *D_801C7AC4;
extern u8 trackPointIndexByCell[];
extern u16 boardCursorObj;
extern u16 D_801C7D1A[];
extern u16 D_801C7D24;
extern Part trackCellData[];
extern u8 selectedPointIdx;
extern s8 cursorDir;
extern Row D_8031445C[];
void updateBoardCamera(u16);
void moveBoardCursor(s32);
void updateNameEntryCursor(u16);
void placeObjBehindCamera(u16);
u8 findTrackPointAtCursor(void);
u8 trackPieceEntryCount(s8);
u16 objCreate(s32, s32, s32, s32, s32, s32, void *, void *, void *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
u8 getTrackGlyphLinkAngle(s8);
void spawnTrackPointProps(u8);
void updateTrackGlyphLinks(void);
void playMenuSound(s32);
u8 classifyTrackPointPair(void);
void spawnCursorGlyphObjects(void);
void compactTrackPoints(u8);

#define SLOT trackPointTable[selectedPointIdx]
#define VEC D_8011F2F0[boardCursorObj]
#define FX ((f32)(s8)trackCursorX * 400.0f * 0.5f)
#define FZ ((f32)trackCursorY * 400.0f * 0.5f)
#define OTHERS (cursorCellIndex != D_801C6BB4 && cursorCellIndex != D_801C7066)
#define CLEAR_NEW() \
    for (i = 0; i < 4; i++) { \
        if (D_801C7D1A[i] != 0xFFFF) { \
            D_8011F2F0[D_801C7D1A[i]].unkD = 2; \
            D_801C7D1A[i] = 0xFFFF; \
        } \
    }
#define CLEAR_SLOT() \
    for (i = 0; i < 4; i++) { \
        if (trackPointLinks[selectedPointIdx][i] != 0xFFFF) { \
            D_8011F2F0[trackPointLinks[selectedPointIdx][i]].unkD = 2; \
            trackPointLinks[selectedPointIdx][i] = 0xFFFF; \
            trackPointEntryCount--; \
        } \
    }
#define FULL() \
    playMenuSound(0x3E); \
    D_801C5EA4 = 0; \
    D_8011F2F0[hudSlotIndex].unk0 = D_8011F32F[hudSlotIndex].v; \
    D_8011F2F0[hudSlotIndex].st = 0xD
#define KEEP() \
    SLOT.unk0 = D_801C7AB8
#define FINISH() \
    SLOT.unk2 = trackCursorX; \
    SLOT.unk3 = trackCursorY; \
    SLOT.unk4 = cursorGlyph; \
    spawnTrackPointProps(selectedPointIdx)
#define DONE() \
    trackInfo->unk3 = 0; \
    cursorExtendFlag = 0; \
    playMenuSound(0x40)
#define TAIL() \
    D_8011F2F0[trackCellObjIds[cursorCellIndex]].y = (f32)D_801C7070 * 0.5f; \
    KEEP(); \
    SLOT.unk1 = D_801C7070; \
    FINISH(); \
    DONE()
#define PICK() \
    D_801C7AC4 = &D_8031445C[(s8)cursorGlyph]; \
    spawnCursorGlyphObjects()

/* Handles the track editor's cursor input for one player: places a piece under the cursor when the play button is pressed, removes one on stop, and toggles between the board and the name entry cursor. */ void func_801C1DC0(u16 playerIndex)
{
    u8 removedCost;
    u8 nextCost;
    u8 glyphId;
    u8 i;
    u16 newObjId;
    u8 unused[0x50];

    if (hudVisible == 0) {
        sRowBoard.a = 1;
        sRowBoard.b = 1;
        updateBoardCamera(playerIndex);
        moveBoardCursor(playerIndex);
        D_8011F2F0[D_801C7D24].x = 0.0f;
        D_8011F2F0[D_801C7D24].y = 10000.0f;
        D_8011F2F0[D_801C7D24].z = 0.0f;
        cursorCellIndex = (s8)trackCursorX + trackCursorY * 0x18;
        selectedPointIdx = findTrackPointAtCursor();
        D_801C7AB8 = SLOT.unk0;
        removedCost = trackPieceEntryCount(SLOT.unk4);
        if (selectedPointIdx == trackInfo->unk2) {
            VEC.x = FX;
            VEC.y = 0.0f;
            VEC.z = FZ;
        } else {
            if (trackInfo->unk0 == 3) {
                glyphId = SLOT.unk4;
            } else {
                glyphId = SLOT.unk4 - 0x2E;
            }
            if ((u8)(glyphId - 0x16) < 0x14) {
                VEC.x = FX;
                VEC.y = (f32)(SLOT.unk1 + 0x3C) * 0.5f;
                VEC.z = FZ;
            } else {
                VEC.x = FX;
                VEC.y = (f32)SLOT.unk1 * 0.5f;
                VEC.z = FZ;
            }
        }
        if (cursorDir != 0) {
            nextCost = trackPieceEntryCount(cursorGlyph);
            if (selectedPointIdx == trackInfo->unk2) {
                if (trackPointEntryCount + nextCost + 1 < 0xC9) {
                    trackCellData[cursorCellIndex].f0 = 0;
                    trackCellData[cursorCellIndex].f1 = 1;
                    trackCellData[cursorCellIndex].f4 = &D_8031445C[(s8)cursorGlyph];
                    newObjId = objCreate(0, 0, 2, 0, 0x5A, 0xFF, &trackCellData[cursorCellIndex], 0, 0,
                                      FX, 0.0f, FZ, 0.0f, 0.0f, 0.0f, 0.5f, 0.5f, 0.5f);
                    D_8011F2F0[newObjId].unk4 |= 8;
                    trackCellObjIds[cursorCellIndex] = newObjId;
                    trackPointIndexByCell[cursorCellIndex] = trackInfo->unk2;
                    D_8011F2F0[newObjId].y = (f32)getTrackGlyphLinkAngle(cursorGlyph) * 0.5f;
                    (&SLOT)->unk0 = D_801C7AB8;
                    (&SLOT)->unk1 = (u8)D_8011F2F0[trackCellObjIds[cursorCellIndex]].y * 2;
                    FINISH();
                    trackInfo->unk2++;
                    trackPointEntryCount++;
                    DONE();
                } else {
                    FULL();
                }
            } else {
                if (moveCooldown != 0) {
                    updateTrackGlyphLinks();
                    if (OTHERS) {
                        trackCellData[cursorCellIndex].f4 = &D_8031445C[(s8)cursorGlyph];
                        CLEAR_SLOT();
                    }
                    moveCooldown = 0;
                    TAIL();
                } else if (trackPointEntryCount - removedCost + nextCost >= 0xC9) {
                    FULL();
                } else {
                    if (OTHERS) {
                        trackCellData[cursorCellIndex].f4 = &D_8031445C[(s8)cursorGlyph];
                        CLEAR_SLOT();
                    }
                    TAIL();
                }
            }
            cursorDir = 0;
        }
        if (btnPlayPressed[playerIndex].v == 1 && btnStopPressed[playerIndex].v == 0) {
            if (selectedPointIdx == trackInfo->unk2) {
                if (trackPointEntryCount >= 0xC8) {
                    FULL();
                } else {
                    playMenuSound(0x3D);
                    D_801C7ABC = 0;
                    if (trackInfo->unk0 == 3) {
                        cursorGlyph = 0;
                    } else {
                        cursorGlyph = 0x2E;
                    }
                    D_801C7468 = D_801C7070 = getTrackGlyphLinkAngle(cursorGlyph);
                    CLEAR_NEW();
                    PICK();
                    hudVisible = 1;
                }
            } else {
                playMenuSound(0x3D);
                D_801C7ABC = classifyTrackPointPair();
                cursorGlyph = SLOT.unk4;
                D_801C7468 = D_801C7070 = SLOT.unk1;
                CLEAR_NEW();
                PICK();
                hudVisible = 1;
            }
        } else if (btnPlayPressed[playerIndex].v == 0 && btnStopPressed[playerIndex].v == 1) {
            if (selectedPointIdx != trackInfo->unk2 && OTHERS) {
                CLEAR_SLOT();
                if (trackCellObjIds[cursorCellIndex] != 0xFFFF) {
                    D_8011F2F0[trackCellObjIds[cursorCellIndex]].unkD = 2;
                }
                trackCellObjIds[cursorCellIndex] = 0xFFFF;
                trackPointIndexByCell[cursorCellIndex] = 0xFF;
                compactTrackPoints(selectedPointIdx);
                playMenuSound(0x3F);
                trackInfo->unk3 = 0;
                cursorExtendFlag = 0;
            }
        }
        D_801C7060 = 0;
    } else if (hudVisible == 1) {
        sRowBoard.a = 2;
        sRowBoard.b = 2;
        updateNameEntryCursor(playerIndex);
        placeObjBehindCamera(playerIndex);
        D_8011F2F0[D_801C7D24].x = 0.0f;
        D_8011F2F0[D_801C7D24].y = 0.0f;
        D_8011F2F0[D_801C7D24].z = 0.0f;
        if (btnPlayPressed[playerIndex].v == 1 && btnStopPressed[playerIndex].v == 0) {
            if (selectedPointIdx == trackInfo->unk2) {
                cursorDir = 1;
            }
            CLEAR_NEW();
            hudVisible = 0;
        } else if (btnPlayPressed[playerIndex].v == 0 && btnStopPressed[playerIndex].v == 1) {
            if (cursorDir != 0) {
                if (selectedPointIdx == trackInfo->unk2) {
                    if (trackInfo->unk0 == 3) {
                        cursorGlyph = 0;
                    } else {
                        cursorGlyph = 0x2E;
                    }
                    D_801C7070 = 0;
                } else {
                    cursorGlyph = SLOT.unk4;
                    D_801C7070 = SLOT.unk1;
                }
                CLEAR_NEW();
                PICK();
                cursorDir = 0;
                if (moveCooldown != 0) {
                    moveCooldown = 0;
                }
                if (D_801C7ABC == 0) {
                    D_801C7ABC = classifyTrackPointPair();
                }
            } else {
                CLEAR_NEW();
                hudVisible = 0;
            }
            playMenuSound(0x3A);
        }
        D_801C7060 = 1;
    }
}

