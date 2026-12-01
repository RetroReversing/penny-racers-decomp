#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 blockDirection;
extern void *trackInfo;
extern u8 trackPointIndexByCell[];

/* Returns the track point index of the cell beside (cellX, cellY) in direction dir, stepping two cells when the block direction differs; if that cell has no point, it marks the cell 0x7F and returns the track's default count. */ /* Returns the track point index for the cell next to (cellX, cellY) in direction dir, stepping two cells when the block direction differs; writes the adjusted cell back. */ u8 func_801C5528(u8 *cellX, u8 *cellY, s32 dir)
{
    s8 nextY = 0;
    s8 nextX = 0;
    u8 tmp;
    if (blockDirection == (dir & 0xFF)) {
        if (blockDirection == 0) {
            tmp = *cellX;
            nextX = tmp;
            tmp = *cellY;
            nextY = tmp - 1;
        } else if ((dir & 0xFF) == 1) {
            tmp = *cellX;
            nextX = tmp - 1;
            nextY = *cellY;
        } else if ((dir & 0xFF) == 2) {
            tmp = *cellX;
            nextX = tmp;
            tmp = *cellY;
            nextY = tmp + 1;
        } else if ((dir & 0xFF) == 3) {
            tmp = *cellX;
            nextX = tmp + 1;
            nextY = *cellY;
        }
    } else {
        if ((dir & 0xFF) == 0) {
            tmp = *cellX;
            nextX = tmp;
            tmp = *cellY;
            nextY = tmp - 2;
        } else if ((dir & 0xFF) == 1) {
            tmp = *cellX;
            nextX = tmp - 2;
            nextY = *cellY;
        } else if ((dir & 0xFF) == 2) {
            tmp = *cellX;
            nextX = tmp;
            tmp = *cellY;
            nextY = tmp + 2;
        } else if ((dir & 0xFF) == 3) {
            tmp = *cellX;
            nextX = tmp + 2;
            nextY = *cellY;
        }
    }
    if (trackPointIndexByCell[nextX + 24 * nextY] == 0xFF) {
        *cellX = 0x7F;
        *cellY = 0x7F;
        return *((u8 *)trackInfo + 2);
    }
    return trackPointIndexByCell[nextX + 24 * nextY];
}

