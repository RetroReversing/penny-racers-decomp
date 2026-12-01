#include "decompdecomp_sync_461454c3d42fc01f8e99.h"
#line 1 "func.c"
extern u8 trackPointHeader[];
extern u8 trackPointTable[];
extern u8 saveTrackHeader[];
extern u8 saveTrackPoints[];
extern u8 D_801F18F9[];
extern u8 D_801F18FA[];
extern u8 D_801F18FB[];
extern u8 D_801F18FC[];

/* Copies the track point header and the 200 five-byte track points from the save buffer into the live tables. */
void func_801E2D18(void) {
    u32 srcBase0, srcBase1, srcBase2, srcBase3, srcBase4;
    u32 pointIdx;
    u32 recordOffset;

    trackPointHeader[0] = saveTrackHeader[0];
    trackPointHeader[1] = saveTrackHeader[1];
    trackPointHeader[2] = saveTrackHeader[2];
    trackPointHeader[3] = saveTrackHeader[3];
    pointIdx = 0;
    srcBase0 = (u32)saveTrackPoints;
    srcBase1 = (u32)D_801F18F9;
    srcBase2 = (u32)D_801F18FA;
    srcBase3 = (u32)D_801F18FB;
    srcBase4 = (u32)D_801F18FC;
    for (; pointIdx < 200; pointIdx++) {
        recordOffset = pointIdx * 5;
        trackPointTable[recordOffset + 0] = *(u8 *)(recordOffset + srcBase0);
        trackPointTable[recordOffset + 1] = *(u8 *)(recordOffset + srcBase1);
        trackPointTable[recordOffset + 2] = *(u8 *)(recordOffset + srcBase2);
        trackPointTable[recordOffset + 3] = *(u8 *)(recordOffset + srcBase3);
        trackPointTable[recordOffset + 4] = *(u8 *)(recordOffset + srcBase4);
    }
}
