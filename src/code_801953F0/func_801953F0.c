#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct {
  u8 unk0; u8 pad1[3]; u16 unk4; u8 pad6[4]; u8 unkA; u8 unkB; u8 unkC; u8 unkD; u8 padE[0x30]; u16 st; u8 pad40[0x24];
} R931;
typedef struct { s32 unk0; u32 unk4; u8 pad[0x68]; } Q931;
typedef struct { u8 a; u8 b; s8 c; s8 d; s8 e; } E931;
typedef struct { u8 unk0; u8 unk1; u8 pad2[2]; u8 *unk4; u8 pad8[8]; } M931;
typedef struct { u8 unk0; u8 unk1; u8 unk2; } H931;
typedef struct { s8 x; s8 z; s8 w; s8 pad3; u16 sel; } S931;
extern R931 D_8011F2F0[];
extern Q931 btnPlayPressed[];
extern E931 trackPointTable[];
extern M931 trackCellData[];
extern u8 D_8031445C[][8];
extern H931 *trackInfo;
extern u16 hudSlotIndex;
extern S931 blockPos;
extern u16 finishMarkerObjId;
extern u16 trackCellObjIds[];
extern u16 trackPointLinks[];
extern u8 trackPointIndexByCell[];
extern u8 blockDirection;
extern u16 placedBlockObj;
extern u8 trackPointEntryCount;
extern u8 D_801C7AB8;
extern u8 D_801C7064;
extern u16 D_801C7066;
extern u8 trackCursorX;
extern u8 trackCursorY;
extern u8 D_801C6B20;
extern u8 D_801C6B21;
extern u8 trackStepX;
extern u8 trackStepY;
extern u8 D_801C6B24;
extern u8 D_801C6B25;
extern u8 D_801C6B26;
extern u8 D_801C6B27;
extern u16 cursorCellIndex;
extern u16 D_801C5EA4;
u16 objCreate(s32, s32, s32, s32, s32, s32, void *, s32, void *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void playMenuSound(s32);
void updateBoardCamera(u16);
u8 getCursorDirection(u16);
void checkBlockPlacement(u8 *);
void beginLeftTrackStep(u8 *);
void beginDownTrackStep(u8 *);
void beginRightTrackStep(u8 *);
void spawnTrackPointObjects(u8, u8);

#define MAP(t) \
      trackCellData[cursorCellIndex].unk0 = 0; \
      trackCellData[cursorCellIndex].unk1 = 1; \
      trackCellData[cursorCellIndex].unk4 = D_8031445C[(s8)t]; \
      id = objCreate(0, 0, 2, 0, 0x5A, 0xFF, &trackCellData[cursorCellIndex], 0, 0, \
                         (s8) trackCursorX * 400.0f * 0.5f, 0, (s8) trackCursorY * 400.0f * 0.5f, \
                         0, 0, 0, 0.5f, 0.5f, 0.5f); \
      D_8011F2F0[id].unk4 |= 8; \
      trackCellObjIds[cursorCellIndex] = id; \
      trackPointIndexByCell[cursorCellIndex] = trackInfo->unk2; \
      trackPointTable[trackInfo->unk2].a = D_801C7AB8; \
      trackPointTable[trackInfo->unk2].b = 0; \
      trackPointTable[trackInfo->unk2].c = trackCursorX; \
      trackPointTable[trackInfo->unk2].d = trackCursorY; \
      trackPointTable[trackInfo->unk2].e = t;

#define ERR \
      playMenuSound(0x3E); \
      D_8011F2F0[hudSlotIndex].unk0 = D_8011F2F0[hudSlotIndex].st; \
      D_8011F2F0[hudSlotIndex].st = 0xD; \
      D_801C5EA4 = 0;

#define DONE \
      D_801C6B27 = trackInfo->unk2; \
      trackInfo->unk2++; \
      trackPointEntryCount++; \
      D_801C6B25 = D_801C7AB8; \
      D_801C7AB8 = 4; \
      sel = 4; \
      D_801C6B24 = 0;

/* Runs the track piece editor for one player: picks the next track step from the cursor direction, places or removes a track piece, and clears the track when the cursor lands on the block. */ void func_801953F0(u16 playerIndex)
{
  u8 sel;
  u16 id;
  u8 linkIndex;

  updateBoardCamera(playerIndex);
  sel = getCursorDirection(playerIndex);
  if (sel == 0) {
    checkBlockPlacement(&sel);
  } else if (sel == 1) {
    beginLeftTrackStep(&sel);
  } else if (sel == 2) {
    beginDownTrackStep(&sel);
  } else if (sel == 3) {
    beginRightTrackStep(&sel);
  }
  if (D_801C6B24 != 0) {
    u8 unused[0xA0];
    if (sel != 4 && (D_801C7AB8 == 4 || D_801C7AB8 != sel)) {
      D_801C7AB8 = sel;
      trackCellData[cursorCellIndex].unk0 = 0;
      trackCellData[cursorCellIndex].unk1 = 1;
      trackCellData[cursorCellIndex].unk4 = D_8031445C[(s8)D_801C6B20];
      trackPointTable[D_801C6B27].a = D_801C7AB8;
      trackPointTable[D_801C6B27].b = 0;
      trackPointTable[D_801C6B27].c = trackCursorX;
      trackPointTable[D_801C6B27].d = trackCursorY;
      trackPointTable[D_801C6B27].e = D_801C6B20;
    }
    if (btnPlayPressed[playerIndex].unk0 == 1 && btnPlayPressed[playerIndex].unk4 == 0) {
      cursorCellIndex = ((s8) trackCursorX + (s8) trackStepX) + ((s8) trackCursorY + (s8) trackStepY) * 0x18;
      if (cursorCellIndex == D_801C7066) {
        if (trackPointEntryCount + 1 > 200) {
          ERR
        } else {
          trackCursorX += trackStepX;
          trackCursorY += trackStepY;
          if (trackInfo->unk1 == 6) {
            if (D_801C7AB8 == 0) {
              D_801C6B21 = 0x2A;
            } else if (D_801C7AB8 == 2) {
              D_801C6B21 = 0x2B;
            } else if (D_801C7AB8 == 1) {
              D_801C6B21 = 0x2C;
            } else if (D_801C7AB8 == 3) {
              D_801C6B21 = 0x2D;
            }
            if (trackInfo->unk0 == 4) {
              D_801C6B21 += 0x2E;
            }
            D_801C7064 = D_801C6B21;
          }
          MAP(D_801C6B21)
          trackPointEntryCount -= 4;
          spawnTrackPointObjects(trackInfo->unk2, 1);
          DONE
          D_8011F2F0[placedBlockObj].unkA = 0x5B;
          D_8011F2F0[placedBlockObj].unkC = 0x64;
          D_8011F2F0[finishMarkerObjId].unkA = 0x5B;
          D_8011F2F0[finishMarkerObjId].unkC = 0x64;
          D_8011F2F0[hudSlotIndex].st = 0xE;
          playMenuSound(0x40);
        }
      } else {
        if (trackPointEntryCount == 200) {
          ERR
        } else {
          trackCursorX += trackStepX;
          trackCursorY += trackStepY;
          MAP(D_801C6B21)
          DONE
          playMenuSound(0x40);
        }
      }
    }
  }
  if (btnPlayPressed[playerIndex].unk4 % 20 == 1) {
    if (trackCellObjIds[cursorCellIndex] != 0xFFFF) {
      D_8011F2F0[trackCellObjIds[cursorCellIndex]].unkD = 2;
      trackCellObjIds[cursorCellIndex] = 0xFFFF;
      trackPointIndexByCell[cursorCellIndex] = 0xFF;
      trackInfo->unk2--;
      trackPointEntryCount--;
      trackPointTable[trackInfo->unk2].a = 4;
      trackPointTable[trackInfo->unk2].b = 0;
      trackPointTable[trackInfo->unk2].c = -1;
      trackPointTable[trackInfo->unk2].d = -1;
      trackPointTable[trackInfo->unk2].e = -1;
      D_801C6B27--;
      trackCursorX = trackPointTable[D_801C6B27].c;
      trackCursorY = trackPointTable[D_801C6B27].d;
      cursorCellIndex = (s8) trackCursorX + (s8) trackCursorY * 0x18;
      D_801C7AB8 = 4;
      sel = 4;
      if (D_801C6B27 == 0) {
        D_801C6B25 = blockDirection;
      } else {
        D_801C6B25 = trackPointTable[D_801C6B27 - 1].a;
      }
      if (D_801C6B25 == 0 || D_801C6B25 == 2) {
        D_801C6B20 = 5;
      } else if (D_801C6B25 == 1 || D_801C6B25 == 3) {
        D_801C6B20 = 0;
      }
      if (trackInfo->unk0 == 4) {
        D_801C6B20 += 0x2E;
      }
      trackCellData[(u16)(trackPointTable[D_801C6B27].c + trackPointTable[D_801C6B27].d * 0x18)].unk4 = D_8031445C[(s8)D_801C6B20];
      trackPointTable[D_801C6B27].e = D_801C6B20;
      D_801C6B24 = 0;
      D_801C6B26 = 4;
    }
    if (cursorCellIndex == blockPos.sel) {
      D_8011F2F0[placedBlockObj].unkD = 2;
      D_8011F2F0[finishMarkerObjId].unkD = 2;
      D_8011F2F0[trackCellObjIds[blockPos.sel]].unkD = 2;
      if (trackInfo->unk1 != 5) {
        for (linkIndex = 0; linkIndex < 4; linkIndex++) {
          if (trackPointLinks[linkIndex] != 0xFFFF) {
            D_8011F2F0[trackPointLinks[linkIndex]].unkD = 2;
            trackPointLinks[linkIndex] = 0xFFFF;
          }
        }
      }
      trackCellObjIds[blockPos.sel] = 0xFFFF;
      trackPointIndexByCell[blockPos.sel] = 0xFF;
      blockDirection = 4;
      trackInfo->unk2 = 0;
      trackPointEntryCount = 0;
      trackPointTable[trackInfo->unk2].a = 4;
      trackPointTable[trackInfo->unk2].b = 0;
      trackPointTable[trackInfo->unk2].c = -1;
      trackPointTable[trackInfo->unk2].d = -1;
      trackPointTable[trackInfo->unk2].e = -1;
      trackCursorX = blockPos.x;
      trackCursorY = blockPos.z;
      cursorCellIndex = blockPos.sel;
      D_8011F2F0[hudSlotIndex].st = 1;
      D_801C6B24 = 0;
      D_801C6B26 = 4;
    }
    playMenuSound(0x3F);
  }
}

