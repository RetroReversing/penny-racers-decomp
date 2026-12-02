#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 pad0[4]; u16 flags; u8 pad6[5]; u8 xB; u8 padC[0x58]; } Obj;
typedef struct { u8 pad0; u8 y; s8 x; s8 z; s8 tex; } Point;
typedef struct { u8 a; u8 b; u8 pad2[2]; void *tex; u8 pad8[8]; } Link;
typedef struct { u8 a; u8 b; u8 count; } Info;
typedef struct { s8 x; s8 z; u8 tex; u16 cell; u16 id; } Mark;
typedef struct { u8 a; u8 tex; u16 id; } Start;
typedef struct { u32 w0; u32 w1; } Tex;
typedef struct Def Def;
extern Obj D_8011F2F0[];
extern Info trackPointHeader;
extern Info *trackInfo;
extern Point trackPointTable[];
extern Point *D_801C706C;
extern u8 blockDirection;
extern u16 placedBlockObj;
extern u16 finishMarkerObjId;
extern Mark blockPos;
extern Mark finishPos;
extern u8 trackPointEntryCount;
extern Link trackCellData[];
extern Tex D_8031445C[];
extern u16 trackCellObjIds[];
extern u8 trackPointIndexByCell[];
void appendPlacementCursorGfx(void);
void appendTrackMarkerGfx(void);
void spawnTrackPointObjects(u8, u8);
void spawnTrackPointProps(u8);
u16 objCreate(u8, u8, u8, u16, u8, u8, Def *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32);

/* Builds the track's start and finish marker objects from the track point
 * list, then one object per piece (cell lookup tables are filled in as it
 * goes), and sets each piece's start/middle/end role. */
void func_801AF334(void) {
    u8 pieceIdx;
    u16 cell;
    u16 pieceObj;

    trackInfo = &trackPointHeader;
    D_801C706C = trackPointTable;
    blockDirection = trackPointTable[0].pad0;
    blockPos.x = trackPointTable[0].x;
    blockPos.z = trackPointTable[0].z;
    blockPos.tex = trackPointTable[0].tex;
    blockPos.cell = blockPos.x + blockPos.z * 24;
    placedBlockObj = objCreate(0, 0, 3, 0, 0x5B, 0x64, 0, 0, (s32) appendPlacementCursorGfx, (f32) blockPos.x * 400.0f * 0.5f, (f32) trackPointTable[0].y * 0.5f, (f32) blockPos.z * 400.0f * 0.5f, 0.0f, 0.0f, 0.0f, 0.5f, 0.5f, 0.5f);
    D_8011F2F0[placedBlockObj].flags |= 0x20;
    D_8011F2F0[placedBlockObj].xB = 0xC;
    finishPos.x = trackPointTable[trackPointHeader.count - 1].x;
    finishPos.z = trackPointTable[trackPointHeader.count - 1].z;
    finishPos.tex = trackPointTable[trackPointHeader.count - 1].tex;
    finishPos.cell = finishPos.x + finishPos.z * 24;
    finishMarkerObjId = objCreate(0, 0, 3, 0, 0x5B, 0x64, 0, 0, (s32) appendTrackMarkerGfx, (f32) finishPos.x * 400.0f * 0.5f, (f32) trackPointTable[trackPointHeader.count - 1].y * 0.5f, (f32) finishPos.z * 400.0f * 0.5f, 0.0f, 0.0f, 0.0f, 0.5f, 0.5f, 0.5f);
    D_8011F2F0[finishMarkerObjId].flags |= 0x20;
    D_8011F2F0[finishMarkerObjId].xB = 0xC;
    trackPointEntryCount = trackPointHeader.count;
    for (pieceIdx = 0; pieceIdx < trackPointHeader.count; pieceIdx++) {
        cell = trackPointTable[pieceIdx].x + trackPointTable[pieceIdx].z * 24;
        trackCellData[cell].a = 0;
        trackCellData[cell].b = 1;
        trackCellData[cell].tex = &D_8031445C[trackPointTable[pieceIdx].tex];
        pieceObj = objCreate(0, 0, 2, 0, 0x5A, 0xFF, (Def *) &trackCellData[cell], 0, 0, (f32) trackPointTable[pieceIdx].x * 400.0f * 0.5f, (f32) trackPointTable[pieceIdx].y * 0.5f, (f32) trackPointTable[pieceIdx].z * 400.0f * 0.5f, 0.0f, 0.0f, 0.0f, 0.5f, 0.5f, 0.5f);
        D_8011F2F0[pieceObj].flags |= 8;
        trackCellObjIds[cell] = pieceObj;
        trackPointIndexByCell[cell] = pieceIdx;
        if (trackPointHeader.b == 5) {
            if (pieceIdx == trackPointHeader.count - 1) {
                spawnTrackPointObjects(pieceIdx, 1);
            } else {
                spawnTrackPointProps(pieceIdx);
            }
        } else if (pieceIdx == 0) {
            spawnTrackPointObjects(0, 0);
        } else if (pieceIdx == trackPointHeader.count - 1) {
            spawnTrackPointObjects(pieceIdx, 1);
        } else {
            spawnTrackPointProps(pieceIdx);
        }
    }
}
