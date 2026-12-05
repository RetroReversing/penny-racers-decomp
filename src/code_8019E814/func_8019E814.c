#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 unk0; u8 unk1; u8 unk2; } MenuState;
typedef struct { u8 unk0; u8 unk1; u8 unk2; u8 unk3; u8 unk4; } Slot;
typedef struct { u8 pad0[2]; s8 x; s8 y; u8 pad[0x24]; u32 cnt0; u32 cnt1; s32 unk2E; s32 unk32; u8 pad2[0x70 - 0x38]; } Pad;
typedef struct { u8 pad0[0xD]; u8 unkD; u8 pad[0x64 - 0xE]; } Part;
typedef struct { u8 pad[8]; } Row;
extern Pad slotStates[];
extern Part D_8011F2F0[];
extern u8 D_801C5E8B[];
extern u8 D_801C5E8D[];
extern u8 D_801C5E90[];
extern u8 D_801C5E92[];
extern u16 D_801C6BB4;
extern u16 D_801C7066;
extern s8 D_801C7070;
extern u16 cursorCellIndex;
extern Slot glyphLine[];
extern u8 D_801C7468;
extern MenuState *trackInfo;
extern u8 cursorGlyph;
extern s8 moveCooldown;
extern u8 D_801C7ABC;
extern Row *D_801C7AC4;
extern u16 D_801C7D1A[];
extern u8 selectedPointIdx;
extern s8 cursorDir;
extern Row D_8031445C[];
s8 getTrackGlyphLinkAngle(s8);
void spawnCursorGlyphObjects(void);
void playMenuSound(s32);
#define CLEAR_NEW() \
    for (k = 0; k < 4; k++) { \
        if (D_801C7D1A[k] != 0xFFFF) { \
            D_8011F2F0[D_801C7D1A[k]].unkD = 2; \
            D_801C7D1A[k] = 0xFFFF; \
        } \
    }

/* Moves the name-entry cursor for player `playerIdx` from the stick, wrapping the glyph set for the current track group, and handles the confirm press that picks a glyph. */
void func_8019E814(u16 playerIdx)
{
    u8 k;
    u8 letter;

    if (moveCooldown == 0 && cursorCellIndex != D_801C6BB4 && cursorCellIndex != D_801C7066) {
        if (slotStates[playerIdx].x >= 0x33 && slotStates[playerIdx].cnt0 % 15 == 1) {
            cursorDir = 1;
            cursorGlyph++;
            if (trackInfo->unk0 == 3) {
                if ((s8)cursorGlyph == 0x2A) {
                    cursorGlyph = 0;
                }
                if (selectedPointIdx == trackInfo->unk2) {
                    D_801C7070 = getTrackGlyphLinkAngle(cursorGlyph);
                } else if (D_801C7468 == 0x78) {
                    if (cursorGlyph >= 0x16 && cursorGlyph < 0x2A) {
                        D_801C7070 = 0x3C;
                    } else {
                        D_801C7070 = 0x78;
                    }
                }
            } else if (trackInfo->unk0 == 4) {
                if ((s8)cursorGlyph == 0x58) {
                    cursorGlyph = 0x2E;
                }
                if (selectedPointIdx == trackInfo->unk2) {
                    D_801C7070 = getTrackGlyphLinkAngle(cursorGlyph);
                } else if (D_801C7468 == 0x78) {
                    if (cursorGlyph >= 0x44 && cursorGlyph < 0x58) {
                        D_801C7070 = 0x3C;
                    } else {
                        D_801C7070 = 0x78;
                    }
                }
            }
            CLEAR_NEW();
            D_801C7AC4 = &D_8031445C[(s8)cursorGlyph];
            spawnCursorGlyphObjects();
            playMenuSound(0x3B);
        } else if (slotStates[playerIdx].x < -0x32 && slotStates[playerIdx].cnt1 % 15 == 1) {
            cursorDir = -1;
            cursorGlyph--;
            if (trackInfo->unk0 == 3) {
                if ((s8)cursorGlyph == -1) {
                    cursorGlyph = 0x29;
                }
                if (selectedPointIdx == trackInfo->unk2) {
                    D_801C7070 = getTrackGlyphLinkAngle(cursorGlyph);
                } else if (D_801C7468 == 0x78) {
                    if (cursorGlyph >= 0x16 && cursorGlyph < 0x2A) {
                        D_801C7070 = 0x3C;
                    } else {
                        D_801C7070 = 0x78;
                    }
                }
            } else if (trackInfo->unk0 == 4) {
                if ((s8)cursorGlyph == 0x2D) {
                    cursorGlyph = 0x57;
                }
                if (selectedPointIdx == trackInfo->unk2) {
                    D_801C7070 = getTrackGlyphLinkAngle(cursorGlyph);
                } else if (D_801C7468 == 0x78) {
                    if (cursorGlyph >= 0x44 && cursorGlyph < 0x58) {
                        D_801C7070 = 0x3C;
                    } else {
                        D_801C7070 = 0x78;
                    }
                }
            }
            CLEAR_NEW();
            D_801C7AC4 = &D_8031445C[(s8)cursorGlyph];
            spawnCursorGlyphObjects();
            playMenuSound(0x3B);
        }
    }
    if (cursorDir == 0) {
        if (slotStates[playerIdx].x >= -0x13 && slotStates[playerIdx].x < 0x14) {
            if (slotStates[playerIdx].y >= 0x33 && slotStates[playerIdx].unk2E == 1) {
                if ((D_801C7ABC & 1) && moveCooldown == 0) {
                    cursorDir = 1;
                    moveCooldown = 0x3C;
                    if (trackInfo->unk0 == 3) {
                        letter = glyphLine[selectedPointIdx].unk3;
                    } else {
                        letter = glyphLine[selectedPointIdx].unk3 - 0x2E;
                    }
                    if (glyphLine[selectedPointIdx].unk0 == 0x3C && (u8)(letter - 0x16) < 0x14) {
                        D_801C7070 = 0x78;
                        if ((u8)(letter - 0x16) < 0x5) {
                            cursorGlyph = D_801C5E92[(s8)letter];
                        } else if ((u8)(letter - 0x1B) < 0x5) {
                            cursorGlyph = D_801C5E8D[(s8)letter];
                        } else if ((u8)(letter - 0x20) < 0x5) {
                            cursorGlyph = D_801C5E90[(s8)letter];
                        } else if ((u8)(letter - 0x25) < 0x5) {
                            cursorGlyph = D_801C5E8B[(s8)letter];
                        }
                        if (trackInfo->unk0 == 4) {
                            cursorGlyph += 0x2E;
                        }
                        CLEAR_NEW();
                        D_801C7AC4 = &D_8031445C[(s8)cursorGlyph];
                        spawnCursorGlyphObjects();
                    } else {
                        D_801C7070 = glyphLine[selectedPointIdx].unk0 + 0x3C;
                    }
                    playMenuSound(0x3B);
                }
            } else if (slotStates[playerIdx].y < -0x32 && slotStates[playerIdx].unk32 == 1) {
                if ((D_801C7ABC & 2) && moveCooldown == 0) {
                    cursorDir = -1;
                    moveCooldown = -0x3C;
                    if (trackInfo->unk0 == 3) {
                        letter = glyphLine[selectedPointIdx].unk3;
                    } else {
                        letter = glyphLine[selectedPointIdx].unk3 - 0x2E;
                    }
                    if (glyphLine[selectedPointIdx].unk0 == 0 && (u8)(letter - 0x16) < 0x14) {
                        D_801C7070 = 0;
                        if ((u8)(letter - 0x16) < 0x5) {
                            cursorGlyph = D_801C5E92[(s8)letter];
                        } else if ((u8)(letter - 0x1B) < 0x5) {
                            cursorGlyph = D_801C5E8D[(s8)letter];
                        } else if ((u8)(letter - 0x20) < 0x5) {
                            cursorGlyph = D_801C5E90[(s8)letter];
                        } else if ((u8)(letter - 0x25) < 0x5) {
                            cursorGlyph = D_801C5E8B[(s8)letter];
                        }
                        if (trackInfo->unk0 == 4) {
                            cursorGlyph += 0x2E;
                        }
                        CLEAR_NEW();
                        D_801C7AC4 = &D_8031445C[(s8)cursorGlyph];
                        spawnCursorGlyphObjects();
                    } else {
                        D_801C7070 = glyphLine[selectedPointIdx].unk0 - 0x3C;
                    }
                    playMenuSound(0x3B);
                }
            }
        }
    } else {
        D_801C7ABC = 0;
    }
}
