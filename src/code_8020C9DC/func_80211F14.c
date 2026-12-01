#include "decompdecomp_sync_461454c3d42fc01f8e99.h"
#line 1 "func.c"
typedef struct {u8 pad[0x64]; u16 grid[14][9]; u8 tail[0x18];} GridEnt;
extern GridEnt D_800DA26A[];
extern u16 carSlotRowBuf[][14][8];
/* Copies the 14x8 grid template for one racer and marks the end column with 0xFFFF. */
void func_80211F14(s32 racer) {
    s32 row, col;
    for (row = 0; row < 14; row++) {
        for (col = 0; col < 8; col++) {
            D_800DA26A[racer].grid[row][col] = carSlotRowBuf[racer][row][col];
        }
        D_800DA26A[racer].grid[row][8] = 0xFFFF;
    }
}
