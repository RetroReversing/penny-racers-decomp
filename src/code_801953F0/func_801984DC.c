#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern s8 trackCursorY;
extern u16 D_801C6C10[];
extern s8 finishPos[];
extern s8 D_801C7063;
extern s8 trackCursorX;
extern u8 blockDirection;
extern u8 *trackInfo;

/* Track editor: returns 1 when the cursor cell cannot take a block. Empty cells are checked against the finish-line layout (finishPos, blockDirection) for track type 5; any other occupied or invalid placement also returns 1. */
s32 func_801984DC(void)
{
    u8 a1;
    s32 b;
    s32 a2;

    b = trackCursorY;
    a1 = 0;
    if (b < 0x17)
    {
        a2 = trackCursorX;
        if (D_801C6C10[(b * 24) + a2] == 0xFFFF)
        {
            if (trackInfo[1] == 5)
            {
                if (finishPos[0] == a2)
                {
                    if (finishPos[1] == b + 1)
                    {
                        s32 a2_a1;
                        a2_a1 = blockDirection == 2;
                        a1 = a2_a1;
                        goto end;
                    }
                    if (finishPos[0] == trackCursorX && finishPos[1] == trackCursorY - 1)
                    {
                        if ((blockDirection == 1) | (blockDirection == 3))
                        {
                            a1 = 1;
                        }
                        goto end;
                    }
                }
                if (finishPos[0] == trackCursorX + 1 || finishPos[0] == trackCursorX - 1)
                {
                    if (D_801C7063 != trackCursorY)
                    {
                        a1 = 1;
                    }
                    else if ((blockDirection == 0) | (blockDirection == 2))
                    {
                        a1 = 1;
                    }
                }
                else
                {
                    a1 = 1;
                }
            }
            else
            {
                a1 = 1;
            }
        }
    }
end:
    return a1 & 0xFF;
}
