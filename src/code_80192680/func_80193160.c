#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct {
  u8 pad0[4]; u16 unk4; u8 pad6[5]; u8 unkB; u8 padC; u8 unkD; u8 padE[0xA]; f32 unk18; f32 unk1C; f32 unk20; u8 pad24[0x1B]; u8 unk3F; u8 pad40[0x24];
} R931;
typedef struct { s32 unk0; s32 unk4; u8 pad[0x68]; } Q931;
typedef struct { u8 a; u8 b; s8 c; s8 d; s8 e; } E931;
typedef struct { u8 unk0; u8 unk1; u8 pad2[2]; u8 *unk4; u8 pad8[8]; } M931;
typedef struct { u8 pad0[2]; u8 unk2; } H931;
extern R931 D_8011F2F0[];
extern Q931 btnPlayPressed[];
extern E931 trackPointTable[];
extern M931 trackCellData[];
extern u8 D_8031445C[][8];
extern H931 *trackInfo;
extern u16 hudSlotIndex;
typedef struct { s8 x; s8 z; s8 w; s8 pad3; u16 sel; } S931;
extern S931 blockPos;
extern u16 finishMarkerObjId;
extern u16 trackCellObjIds[];
extern u8 trackPointIndexByCell[];
extern u8 blockDirection;
extern u16 placedBlockObj;
extern u8 trackPointEntryCount;
extern u8 D_801C7AB8;
typedef struct { u8 x; s8 z; u8 pad2[2]; u16 sel; } T931;
extern T931 finishPos;
extern u8 trackCursorX;
extern u8 trackCursorY;
extern u8 trackStepX;
extern u8 trackStepY;
extern u8 D_801C6B27;
extern u8 D_801C6B29;
extern u16 cursorCellIndex;
extern u16 boardCursorObj;
extern u16 D_801C5EA4;
u16 objCreate(s32, s32, s32, s32, s32, s32, void *, s32, void *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void playMenuSound();
u8 getPieceFacing();
void updateBoardCamera();
void applyTrackDirection();
void appendTrackMarkerGfx();

/* Track editor button handler for one player. Press places the block at the cursor
 * and a second piece next to it, plus the finish marker. Release clears the track. */
u8 func_80193160(u16 player)
{
  u8 state;
  u16 objId;
  u8 unused[0x68];

  state = D_8011F2F0[hudSlotIndex].unk3F;
  updateBoardCamera(player);
  applyTrackDirection(getPieceFacing(player));
  if (btnPlayPressed[player].unk0 == 1 && btnPlayPressed[player].unk4 == 0)
  {
    if (blockDirection != 4)
    {
      trackCellData[blockPos.sel].unk0 = 0;
      trackCellData[blockPos.sel].unk1 = 1;
      trackCellData[blockPos.sel].unk4 = D_8031445C[blockPos.w];
      objId = objCreate(0, 0, 2, 0, 0x5A, 0xFF, &trackCellData[blockPos.sel], 0, 0,
                         blockPos.x * 400.0f * 0.5f, 0, blockPos.z * 400.0f * 0.5f,
                         0, 0, 0, 0.5f, 0.5f, 0.5f);
      D_8011F2F0[objId].unk4 |= 8;
      trackCellObjIds[blockPos.sel] = objId;
      trackPointIndexByCell[blockPos.sel] = trackInfo->unk2;
      trackPointTable[trackInfo->unk2].a = blockDirection;
      trackPointTable[trackInfo->unk2].b = 0;
      trackPointTable[trackInfo->unk2].c = blockPos.x;
      trackPointTable[trackInfo->unk2].d = blockPos.z;
      trackPointTable[trackInfo->unk2].e = blockPos.w;
      trackInfo->unk2 = 1;
      trackPointEntryCount = 1;
      finishPos.sel = (s8) finishPos.x + finishPos.z * 0x18;
      finishMarkerObjId = objCreate(0, 0, 3, 0, 0x53, 0xFF, 0, 0, appendTrackMarkerGfx,
                                 (s8) finishPos.x * 400.0f * 0.5f, 0, finishPos.z * 400.0f * 0.5f,
                                 0, 0, 0, 0.5f, 0.5f, 0.5f);
      D_8011F2F0[finishMarkerObjId].unk4 |= 0x20;
      D_8011F2F0[finishMarkerObjId].unkB = 0xC;
      trackPointEntryCount += 4;
      trackCursorX += trackStepX;
      trackCursorY += trackStepY;
      D_801C7AB8 = 4;
      cursorCellIndex = (s8) trackCursorX + (s8) trackCursorY * 0x18;
      trackCellData[cursorCellIndex].unk0 = 0;
      trackCellData[cursorCellIndex].unk1 = 1;
      trackCellData[cursorCellIndex].unk4 = D_8031445C[blockPos.w];
      objId = objCreate(0, 0, 2, 0, 0x5A, 0xFF, &trackCellData[cursorCellIndex], 0, 0,
                         (s8) trackCursorX * 400.0f * 0.5f, 0, (s8) trackCursorY * 400.0f * 0.5f,
                         0, 0, 0, 0.5f, 0.5f, 0.5f);
      D_8011F2F0[objId].unk4 |= 8;
      trackCellObjIds[cursorCellIndex] = objId;
      trackPointIndexByCell[cursorCellIndex] = trackInfo->unk2;
      trackPointTable[trackInfo->unk2].a = blockDirection;
      trackPointTable[trackInfo->unk2].b = 0;
      trackPointTable[trackInfo->unk2].c = trackCursorX;
      trackPointTable[trackInfo->unk2].d = trackCursorY;
      trackPointTable[trackInfo->unk2].e = blockPos.w;
      D_801C6B27 = trackInfo->unk2;
      trackInfo->unk2 = 2;
      trackPointEntryCount += 1;
      D_8011F2F0[objId].unk18 = (s8) trackCursorX * 400.0f * 0.5f;
      D_8011F2F0[objId].unk1C = 0;
      D_8011F2F0[objId].unk20 = (s8) trackCursorY * 400.0f * 0.5f;
      D_8011F2F0[boardCursorObj].unk18 = -10000.0f;
      D_8011F2F0[boardCursorObj].unk1C = -10000.0f;
      D_8011F2F0[boardCursorObj].unk20 = -10000.0f;
      D_801C6B29 = 0;
      state = 0xB;
      D_801C5EA4 = 0;
      playMenuSound(0x40);
    }
  }
  else if (btnPlayPressed[player].unk0 == 0 && btnPlayPressed[player].unk4 == 1)
  {
    trackInfo->unk2 = 0;
    trackPointEntryCount = 0;
    trackPointTable[trackInfo->unk2].a = 4;
    trackPointTable[trackInfo->unk2].b = 0;
    trackPointTable[trackInfo->unk2].c = -1;
    trackPointTable[trackInfo->unk2].d = -1;
    trackPointTable[trackInfo->unk2].e = -1;
    D_8011F2F0[placedBlockObj].unkD = 1;
    blockDirection = 4;
    state = 1;
    playMenuSound(0x3F);
  }
  return state;
}
