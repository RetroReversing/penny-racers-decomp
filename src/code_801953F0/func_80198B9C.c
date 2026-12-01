#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern s8 blockPos[];
extern s8 blockPosY;
extern s8 cursorY;
extern s8 cursorX;
extern u8 blockDirection;

/* Returns 1 when the cell one column ahead of the cursor is not part of the block, else 0. */
u8 func_80198B9C(void)
{
    s32 offBlock = 0;
    s8 *b0;
    s8 *b2;
    s8 *b3;

    if (cursorX < 0x17) {
        if (blockDirection == 0) {
            b0 = blockPos;
            do {
                if (b0[0] != cursorX + 1) {
                    offBlock = 1;
                } else if (b0[1] != cursorY && cursorY != b0[1] - 1) {
                    offBlock = 1;
                }
            } while (0);
        } else if (blockDirection == 1) {
            if (blockPos[0] != cursorX + 1 && blockPos[0] - 1 != cursorX + 1) {
                offBlock = 1;
            } else if (blockPosY != cursorY) {
                offBlock = 1;
            }
        } else if (blockDirection == 2) {
            b2 = blockPos;
            if (b2[0] != cursorX + 1) {
                offBlock = 1;
            } else if (b2[1] != cursorY && cursorY != b2[1] + 1) {
                offBlock = 1;
            }
        } else if (blockDirection == 3) {
            b3 = blockPos;
            if (b3[0] != cursorX + 1) {
                offBlock = 1;
            } else if (b3[1] != cursorY) {
                offBlock = 1;
            }
        }
    }
    return offBlock;
}
