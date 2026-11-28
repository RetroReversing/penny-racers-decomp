extern s8 blockPos[];
extern s8 D_801C6BB1;
extern s8 cursorY;
extern s8 cursorX;
extern u8 blockDirection;

/* Returns 1 when the cursor is not on the block's cells for its direction, else 0. */
u8 isCursorOffBlock(void)
{
    s32 offBlock = 0;
    s8 *b0;
    s8 *b1;
    s8 *b2;

    if (cursorX != 0) {
        if (blockDirection == 0) {
            b0 = blockPos;
            do {
                if (b0[0] != cursorX - 1) {
                    offBlock = 1;
                } else if ((b0[1] != cursorY && cursorY != b0[1] - 1)) {
                    offBlock = 1;
                }
            } while (0);
        } else if (blockDirection == 1) {
            b1 = blockPos;
            if (b1[0] != cursorX - 1) {
                offBlock = 1;
            } else if (b1[1] != cursorY) {
                offBlock = 1;
            }
        } else if (blockDirection == 2) {
            b2 = blockPos;
            if (b2[0] != cursorX - 1) {
                offBlock = 1;
            } else if ((b2[1] != cursorY && cursorY != b2[1] + 1)) {
                offBlock = 1;
            }
        } else if (blockDirection == 3) {
            if ((blockPos[0] != cursorX - 1 && blockPos[0] + 1 != cursorX - 1)) {
                offBlock = 1;
            } else if (D_801C6BB1 != cursorY) {
                offBlock = 1;
            }
        }
    }
    return offBlock;
}
