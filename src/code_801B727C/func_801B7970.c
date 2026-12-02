#include "decompdecomp_sync_53c5c513fb0a6906dbeb.h"
#line 1 "func.c"
typedef struct { u8 unk0; u8 unk1; u8 count; } H;
typedef struct { u8 a; u8 b; s8 c; s8 d; s8 e; } E;
extern u8 trackPropCount;
void objCreate(s32, s32, s32, s32, s32, s32, void *, void *, void *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern u8 waterObjTemplate[];
extern u8 cornerPropModel[];
extern u8 propGroupAMirror[];
extern u8 propGroupB[];
extern u8 propGroupC[];
extern u8 propGroupA[];
extern u8 singlePieceModelA[];
extern u8 D_803158D8[];
extern u8 D_8031590C[];
extern u8 D_80315940[];
extern u8 D_80315974[];
extern u8 D_803159A8[];
extern u8 scatterPropModel[];
extern u8 wallSegmentModel[];
extern u8 wallPostModel[];
void liftCopyFlags(void);
void drawWaveObject(void);
void animateWaveVertices(void);
void drawWaveObjectB(void);
void updateWaveVertices(void);
void appendCyanPrimColourCommand(void);

/* Spawns the object props for every track piece: side walls and posts at the start/end pieces, plus per-piece prop groups. Piece types >= 0x2E are mirrored variants. */ void func_801B7970(H *trackInfo, E *pieces)
{
    u8 pieceIdx;
    f32 x, y, z;
    u8 *postModel;

    trackPropCount = 0;
    for (pieceIdx = 0; pieceIdx < trackInfo->count; pieceIdx++) {
        postModel = wallPostModel;
        x = pieces[pieceIdx].c * 400.0f + 400.0f;
        y = pieces[pieceIdx].b;
        z = pieces[pieceIdx].d * 400.0f + 400.0f;
        if (pieces[pieceIdx].e == 0 || pieces[pieceIdx].e == 0x2E) {
            if (pieceIdx == trackInfo->count - 1) {
                if (trackInfo->unk1 == 0x5) {
                    if (pieces->a == 0x1) {
                        objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, wallSegmentModel, liftCopyFlags, 0, x + -196.0f, y + 0.0f, z + 116.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
                        objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, wallSegmentModel, liftCopyFlags, 0, x + -196.0f, y + 0.0f, z + -116.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
                        objCreate(0, pieceIdx, 0x1, 0, 0x52, 0xFF, postModel, liftCopyFlags, 0, x + -196.0f, y + 2.0f, z + 0.0f, 0.0f, 90.0f, 0.0f, 1.0f, 1.0f, 1.0f);
                        objCreate(0, pieceIdx, 0x2, 0, 0x51, 0xFF, waterObjTemplate, animateWaveVertices, drawWaveObject, x + -196.0f, y + 108.0f, z + 112.0f, 0.0f, 90.0f, 0.0f, 1.12f, 1.12f, 1.12f);
                    } else if (pieces->a == 0x3) {
                        objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, wallSegmentModel, liftCopyFlags, 0, x + 196.0f, y + 0.0f, z + 116.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
                        objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, wallSegmentModel, liftCopyFlags, 0, x + 196.0f, y + 0.0f, z + -116.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
                        objCreate(0, pieceIdx, 0x1, 0, 0x52, 0xFF, postModel, liftCopyFlags, 0, x + 196.0f, y + 2.0f, z + 0.0f, 0.0f, 90.0f, 0.0f, 1.0f, 1.0f, 1.0f);
                        objCreate(0, pieceIdx, 0x2, 0, 0x51, 0xFF, waterObjTemplate, animateWaveVertices, drawWaveObject, x + 196.0f, y + 108.0f, z + -112.0f, 0.0f, -90.0f, 0.0f, 1.12f, 1.12f, 1.12f);
                    }
                }
            }
        } else if (pieces[pieceIdx].e == 0x2 || pieces[pieceIdx].e == 0x30) {
            objCreate(0, pieceIdx, 0x1, 0, 0x52, 0xFF, singlePieceModelA, liftCopyFlags, appendCyanPrimColourCommand, x + 0.0f, y + 0.0f, z + 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
        } else if (pieces[pieceIdx].e == 0x3) {
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupA, liftCopyFlags, 0, x + 50.0f, y + 1.0f, z + -74.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupA, liftCopyFlags, 0, x + -50.0f, y + 1.0f, z + -10.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupA, liftCopyFlags, 0, x + 150.0f, y + 1.0f, z + -10.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupA, liftCopyFlags, 0, x + -150.0f, y + 1.0f, z + 26.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
        } else if (pieces[pieceIdx].e == 0x4 || pieces[pieceIdx].e == 0x32) {
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupB, liftCopyFlags, 0, x + 50.0f, y + 1.0f, z + 20.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupB, liftCopyFlags, 0, x + -50.0f, y + 1.0f, z + 73.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupB, liftCopyFlags, 0, x + 150.0f, y + 1.0f, z + 45.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupB, liftCopyFlags, 0, x + -150.0f, y + 1.0f, z + 20.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
        } else if (pieces[pieceIdx].e == 0x5 || pieces[pieceIdx].e == 0x33) {
            if (pieceIdx == trackInfo->count - 1) {
                if (trackInfo->unk1 == 0x5) {
                    if (pieces->a == 0) {
                        objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, wallSegmentModel, liftCopyFlags, 0, x + 116.0f, y + 0.0f, z + -196.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
                        objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, wallSegmentModel, liftCopyFlags, 0, x + -116.0f, y + 0.0f, z + -196.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
                        objCreate(0, pieceIdx, 0x1, 0, 0x52, 0xFF, postModel, liftCopyFlags, 0, x + 0.0f, y + 2.0f, z + -196.0f, 0.0f, 180.0f, 0.0f, 1.0f, 1.0f, 1.0f);
                        objCreate(0, pieceIdx, 0x2, 0, 0x51, 0xFF, waterObjTemplate, animateWaveVertices, drawWaveObject, x + -112.0f, y + 108.0f, z + -196.0f, 0.0f, 0.0f, 0.0f, 1.12f, 1.12f, 1.12f);
                    } else if (pieces->a == 0x2) {
                        objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, wallSegmentModel, liftCopyFlags, 0, x + 116.0f, y + 0.0f, z + 196.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
                        objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, wallSegmentModel, liftCopyFlags, 0, x + -116.0f, y + 0.0f, z + 196.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
                        objCreate(0, pieceIdx, 0x1, 0, 0x52, 0xFF, postModel, liftCopyFlags, 0, x + 0.0f, y + 2.0f, z + 196.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
                        objCreate(0, pieceIdx, 0x2, 0, 0x51, 0xFF, waterObjTemplate, animateWaveVertices, drawWaveObject, x + 112.0f, y + 108.0f, z + 196.0f, 0.0f, 180.0f, 0.0f, 1.12f, 1.12f, 1.12f);
                    }
                }
            }
        } else if (pieces[pieceIdx].e == 0x7 || pieces[pieceIdx].e == 0x35) {
            objCreate(0, pieceIdx, 0x1, 0, 0x52, 0xFF, D_803158D8, liftCopyFlags, appendCyanPrimColourCommand, x + 0.0f, y + 0.0f, z + 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
        } else if (pieces[pieceIdx].e == 0x8 || pieces[pieceIdx].e == 0x36) {
            objCreate(0, pieceIdx, 0x1, 0, 0x52, 0xFF, scatterPropModel, liftCopyFlags, 0, x + -10.0f, y + 0.0f, z + 50.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0, 0x52, 0xFF, scatterPropModel, liftCopyFlags, 0, x + -45.0f, y + 0.0f, z + -150.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0, 0x52, 0xFF, scatterPropModel, liftCopyFlags, 0, x + -70.0f, y + 0.0f, z + -50.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0, 0x52, 0xFF, scatterPropModel, liftCopyFlags, 0, x + -70.0f, y + 0.0f, z + 150.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
        } else if (pieces[pieceIdx].e == 0x9 || pieces[pieceIdx].e == 0x37) {
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupC, liftCopyFlags, 0, x + 20.0f, y + 1.0f, z + -50.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupC, liftCopyFlags, 0, x + 20.0f, y + 1.0f, z + 150.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupC, liftCopyFlags, 0, x + 47.0f, y + 1.0f, z + 50.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupC, liftCopyFlags, 0, x + 74.0f, y + 1.0f, z + -150.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
        } else if (pieces[pieceIdx].e == 0xB || pieces[pieceIdx].e == 0x39) {
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, cornerPropModel, liftCopyFlags, 0, x + -28.0f, y + 1.0f, z + 28.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
        } else if (pieces[pieceIdx].e == 0xE || pieces[pieceIdx].e == 0x3C) {
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, cornerPropModel, liftCopyFlags, 0, x + 28.0f, y + 1.0f, z + 28.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
        } else if (pieces[pieceIdx].e == 0x11 || pieces[pieceIdx].e == 0x3F) {
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, cornerPropModel, liftCopyFlags, 0, x + -28.0f, y + 1.0f, z + -28.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
        } else if (pieces[pieceIdx].e == 0x14 || pieces[pieceIdx].e == 0x42) {
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, cornerPropModel, liftCopyFlags, 0, x + 28.0f, y + 1.0f, z + -28.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
        } else if (pieces[pieceIdx].e == 0x18 || pieces[pieceIdx].e == 0x46) {
            objCreate(0, pieceIdx, 0x1, 0, 0x52, 0xFF, D_803159A8, liftCopyFlags, appendCyanPrimColourCommand, x + 0.0f, y + 0.0f, z + 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
        } else if (pieces[pieceIdx].e == 0x19) {
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupA, liftCopyFlags, 0, x + 50.0f, y + 22.5f, z + 10.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupA, liftCopyFlags, 0, x + -50.0f, y + 37.5f, z + 76.5f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupA, liftCopyFlags, 0, x + 150.0f, y + 7.5f, z + 48.5f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupA, liftCopyFlags, 0, x + -150.0f, y + 52.5f, z + 10.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
        } else if (pieces[pieceIdx].e == 0x1A || pieces[pieceIdx].e == 0x48) {
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupB, liftCopyFlags, 0, x + 50.0f, y + 22.5f, z + 20.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupB, liftCopyFlags, 0, x + -50.0f, y + 37.5f, z + 47.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupB, liftCopyFlags, 0, x + 150.0f, y + 7.5f, z + 74.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupB, liftCopyFlags, 0, x + -150.0f, y + 52.5f, z + 20.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
        } else if (pieces[pieceIdx].e == 0x1D || pieces[pieceIdx].e == 0x4B) {
            objCreate(0, pieceIdx, 0x1, 0, 0x52, 0xFF, D_80315940, liftCopyFlags, appendCyanPrimColourCommand, x + 0.0f, y + 0.0f, z + 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
        } else if (pieces[pieceIdx].e == 0x1E) {
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupA, liftCopyFlags, 0, x + 50.0f, y + 37.5f, z + -76.5f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupA, liftCopyFlags, 0, x + -50.0f, y + 22.5f, z + -10.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupA, liftCopyFlags, 0, x + 150.0f, y + 52.5f, z + -10.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupA, liftCopyFlags, 0, x + -150.0f, y + 7.5f, z + -48.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
        } else if (pieces[pieceIdx].e == 0x1F || pieces[pieceIdx].e == 0x4D) {
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupB, liftCopyFlags, 0, x + 50.0f, y + 37.5f, z + -76.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupB, liftCopyFlags, 0, x + -50.0f, y + 22.5f, z + -20.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupB, liftCopyFlags, 0, x + 150.0f, y + 52.5f, z + 14.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupB, liftCopyFlags, 0, x + -150.0f, y + 7.5f, z + 24.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
        } else if (pieces[pieceIdx].e == 0x22 || pieces[pieceIdx].e == 0x50) {
            objCreate(0, pieceIdx, 0x1, 0, 0x52, 0xFF, D_80315974, liftCopyFlags, appendCyanPrimColourCommand, x + 0.0f, y + 0.0f, z + 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
        } else if (pieces[pieceIdx].e == 0x23 || pieces[pieceIdx].e == 0x51) {
            objCreate(0, pieceIdx, 0x1, 0, 0x52, 0xFF, scatterPropModel, liftCopyFlags, 0, x + 24.0f, y + 7.5f, z + 150.0f, 8.53f, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0, 0x52, 0xFF, scatterPropModel, liftCopyFlags, 0, x + 24.0f, y + 52.5f, z + -150.0f, 8.53f, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0, 0x52, 0xFF, scatterPropModel, liftCopyFlags, 0, x + -10.0f, y + 22.5f, z + 50.0f, 8.53f, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0, 0x52, 0xFF, scatterPropModel, liftCopyFlags, 0, x + -71.0f, y + 37.5f, z + -50.0f, 8.53f, 0, 0, 1.0f, 1.0f, 1.0f);
        } else if (pieces[pieceIdx].e == 0x24 || pieces[pieceIdx].e == 0x52) {
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupC, liftCopyFlags, 0, x + -20.0f, y + 22.5f, z + 50.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupC, liftCopyFlags, 0, x + -20.0f, y + 52.5f, z + -150.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupC, liftCopyFlags, 0, x + -48.5f, y + 7.5f, z + 150.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupC, liftCopyFlags, 0, x + -76.5f, y + 37.5f, z + -50.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
        } else if (pieces[pieceIdx].e == 0x27 || pieces[pieceIdx].e == 0x55) {
            objCreate(0, pieceIdx, 0x1, 0, 0x52, 0xFF, D_8031590C, liftCopyFlags, appendCyanPrimColourCommand, x + 0.0f, y + 0.0f, z + 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
        } else if (pieces[pieceIdx].e == 0x28 || pieces[pieceIdx].e == 0x56) {
            objCreate(0, pieceIdx, 0x1, 0, 0x52, 0xFF, scatterPropModel, liftCopyFlags, 0, x + 10.0f, y + 22.5f, z + -50.0f, -8.53f, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0, 0x52, 0xFF, scatterPropModel, liftCopyFlags, 0, x + 10.0f, y + 52.5f, z + 150.0f, -8.53f, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0, 0x52, 0xFF, scatterPropModel, liftCopyFlags, 0, x + 47.0f, y + 37.5f, z + 50.0f, -8.53f, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0, 0x52, 0xFF, scatterPropModel, liftCopyFlags, 0, x + 69.0f, y + 7.5f, z + -150.0f, -8.53f, 0, 0, 1.0f, 1.0f, 1.0f);
        } else if (pieces[pieceIdx].e == 0x29 || pieces[pieceIdx].e == 0x57) {
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupC, liftCopyFlags, 0, x + 20.0f, y + 22.5f, z + -50.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupC, liftCopyFlags, 0, x + 20.0f, y + 52.5f, z + 150.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupC, liftCopyFlags, 0, x + 48.0f, y + 7.5f, z + -150.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupC, liftCopyFlags, 0, x + 76.0f, y + 37.5f, z + 50.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
        } else if (pieces[pieceIdx].e == 0x2A || pieces[pieceIdx].e == 0x58) {
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, wallSegmentModel, liftCopyFlags, 0, x + 116.0f, y + 0.0f, z + 196.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, wallSegmentModel, liftCopyFlags, 0, x + -116.0f, y + 0.0f, z + 196.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0, 0x52, 0xFF, postModel, liftCopyFlags, 0, x + 0.0f, y + 2.0f, z + 196.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
            if (pieceIdx == 0) {
                objCreate(0, 0, 0x2, 0, 0x51, 0xFF, waterObjTemplate, animateWaveVertices, drawWaveObject, x + 112.0f, y + 108.0f, z + 196.0f, 0.0f, 180.0f, 0.0f, 1.12f, 1.12f, 1.12f);
            } else {
                objCreate(0, pieceIdx, 0x2, 0, 0x51, 0xFF, waterObjTemplate, updateWaveVertices, drawWaveObjectB, x + -112.0f, y + 108.0f, z + 196.0f, 0, 0, 0, 1.12f, 1.12f, 1.12f);
            }
        } else if (pieces[pieceIdx].e == 0x2B || pieces[pieceIdx].e == 0x59) {
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, wallSegmentModel, liftCopyFlags, 0, x + 116.0f, y + 0.0f, z + -196.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, wallSegmentModel, liftCopyFlags, 0, x + -116.0f, y + 0.0f, z + -196.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0, 0x52, 0xFF, postModel, liftCopyFlags, 0, x + 0.0f, y + 2.0f, z + -196.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
            if (pieceIdx == 0) {
                objCreate(0, 0, 0x2, 0, 0x51, 0xFF, waterObjTemplate, animateWaveVertices, drawWaveObject, x + -112.0f, y + 108.0f, z + -196.0f, 0.0f, 0.0f, 0.0f, 1.12f, 1.12f, 1.12f);
            } else {
                objCreate(0, pieceIdx, 0x2, 0, 0x51, 0xFF, waterObjTemplate, updateWaveVertices, drawWaveObjectB, x + 112.0f, y + 108.0f, z + -196.0f, 0, 180.0f, 0, 1.12f, 1.12f, 1.12f);
            }
        } else if (pieces[pieceIdx].e == 0x2C || pieces[pieceIdx].e == 0x5A) {
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, wallSegmentModel, liftCopyFlags, 0, x + 196.0f, y + 0.0f, z + 116.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, wallSegmentModel, liftCopyFlags, 0, x + 196.0f, y + 0.0f, z + -116.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0, 0x52, 0xFF, postModel, liftCopyFlags, 0, x + 196.0f, y + 2.0f, z + 0.0f, 0.0f, 90.0f, 0.0f, 1.0f, 1.0f, 1.0f);
            if (pieceIdx == 0) {
                objCreate(0, 0, 0x2, 0, 0x51, 0xFF, waterObjTemplate, animateWaveVertices, drawWaveObject, x + 196.0f, y + 108.0f, z + -112.0f, 0.0f, 270.0f, 0.0f, 1.12f, 1.12f, 1.12f);
            } else {
                objCreate(0, pieceIdx, 0x2, 0, 0x51, 0xFF, waterObjTemplate, updateWaveVertices, drawWaveObjectB, x + 196.0f, y + 108.0f, z + 112.0f, 0, 90.0f, 0, 1.12f, 1.12f, 1.12f);
            }
        } else if (pieces[pieceIdx].e == 0x2D || pieces[pieceIdx].e == 0x5B) {
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, wallSegmentModel, liftCopyFlags, 0, x + -196.0f, y + 0.0f, z + 116.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, wallSegmentModel, liftCopyFlags, 0, x + -196.0f, y + 0.0f, z + -116.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0, 0x52, 0xFF, postModel, liftCopyFlags, 0, x + -196.0f, y + 2.0f, z + 0.0f, 0.0f, 90.0f, 0.0f, 1.0f, 1.0f, 1.0f);
            if (pieceIdx == 0) {
                objCreate(0, 0, 0x2, 0, 0x51, 0xFF, waterObjTemplate, animateWaveVertices, drawWaveObject, x + -196.0f, y + 108.0f, z + 112.0f, 0.0f, 90.0f, 0.0f, 1.12f, 1.12f, 1.12f);
            } else {
                objCreate(0, pieceIdx, 0x2, 0, 0x51, 0xFF, waterObjTemplate, updateWaveVertices, drawWaveObjectB, x + -196.0f, y + 108.0f, z + -112.0f, 0, 270.0f, 0, 1.12f, 1.12f, 1.12f);
            }
        } else if (pieces[pieceIdx].e == 0x31) {
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupAMirror, liftCopyFlags, 0, x + 50.0f, y + 1.0f, z + -74.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupAMirror, liftCopyFlags, 0, x + -50.0f, y + 1.0f, z + -10.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupAMirror, liftCopyFlags, 0, x + 150.0f, y + 1.0f, z + -10.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupAMirror, liftCopyFlags, 0, x + -150.0f, y + 1.0f, z + 26.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
        } else if (pieces[pieceIdx].e == 0x47) {
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupAMirror, liftCopyFlags, 0, x + 50.0f, y + 22.5f, z + 10.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupAMirror, liftCopyFlags, 0, x + -50.0f, y + 37.5f, z + 76.5f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupAMirror, liftCopyFlags, 0, x + 150.0f, y + 7.5f, z + 48.5f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupAMirror, liftCopyFlags, 0, x + -150.0f, y + 52.5f, z + 10.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
        } else if (pieces[pieceIdx].e == 0x4C) {
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupAMirror, liftCopyFlags, 0, x + 50.0f, y + 37.5f, z + -76.5f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupAMirror, liftCopyFlags, 0, x + -50.0f, y + 22.5f, z + -10.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupAMirror, liftCopyFlags, 0, x + 150.0f, y + 52.5f, z + -10.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
            objCreate(0, pieceIdx, 0x1, 0x80, 0x52, 0xFF, propGroupAMirror, liftCopyFlags, 0, x + -150.0f, y + 7.5f, z + -48.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f);
        }
    }
}

