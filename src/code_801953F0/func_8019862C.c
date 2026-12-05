#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern s8 trackCursorY;
extern u16 D_801C6BE2[];
extern s8 finishPos[];
extern s8 trackCursorX;
extern u8 blockDirection;
extern u8 *trackInfo;

/* Returns 1 if the cursor cell cannot take a block: occupied, or rejected by the finish-line rule. */
s32 func_8019862C(void)
{
    s32 blocked = 0;
    s8 *finish;

    if (trackCursorX < 0x17 && D_801C6BE2[trackCursorY * 24 + trackCursorX] == 0xFFFF) {
        if (trackInfo[1] == 5) {
            do {
                if (finishPos[0] == trackCursorX && (finishPos[1] == trackCursorY + 1 || finishPos[1] == trackCursorY - 1)) {
                    if ((blockDirection == 1) | (blockDirection == 3)) blocked = 1;
                } else {
                    do {
                        finish = finishPos;
                    } while (0);
                    if (finish[0] == trackCursorX + 1 && finish[1] == trackCursorY) {
                        if (blockDirection == 3) blocked = 1;
                    } else if (finish[0] != trackCursorX - 1) blocked = 1;
                    else if (finish[1] != trackCursorY) blocked = 1;
                    else if ((blockDirection == 0) | (blockDirection == 2)) blocked = 1;
                }
            } while (0);
        } else {
            blocked = 1;
        }
    }
    return blocked & 0xFF;
}
