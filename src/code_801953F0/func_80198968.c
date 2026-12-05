#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern s8 blockPos[];
extern s8 blockPosY;
extern s8 trackCursorY;
extern s8 trackCursorX;
extern u8 blockDirection;

/* Returns 1 when the cursor is not on the block's cells for its direction, else 0. */
u8 func_80198968(void)
{
    s32 offBlock = 0;
    s8 *b0;
    s8 *b1;
    s8 *b2;

    if (trackCursorX != 0) {
        if (blockDirection == 0) {
            b0 = blockPos;
            do {
                if (b0[0] != trackCursorX - 1) {
                    offBlock = 1;
                } else if ((b0[1] != trackCursorY && trackCursorY != b0[1] - 1)) {
                    offBlock = 1;
                }
            } while (0);
        } else if (blockDirection == 1) {
            b1 = blockPos;
            if (b1[0] != trackCursorX - 1) {
                offBlock = 1;
            } else if (b1[1] != trackCursorY) {
                offBlock = 1;
            }
        } else if (blockDirection == 2) {
            b2 = blockPos;
            if (b2[0] != trackCursorX - 1) {
                offBlock = 1;
            } else if ((b2[1] != trackCursorY && trackCursorY != b2[1] + 1)) {
                offBlock = 1;
            }
        } else if (blockDirection == 3) {
            if ((blockPos[0] != trackCursorX - 1 && blockPos[0] + 1 != trackCursorX - 1)) {
                offBlock = 1;
            } else if (blockPosY != trackCursorY) {
                offBlock = 1;
            }
        }
    }
    return offBlock;
}
