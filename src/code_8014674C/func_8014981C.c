#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 menuRowScores[];
extern u8 menuRowLast;
extern u8 menuRowFlags[];
extern u32 randomMasks[][8];

/* Scores each menu row into menuRowScores by how many random-mask bits it adds beyond the selected mask, with a one-bit correction. */ void func_8014981C(u8 selected)
{
    u8 i;
    u8 j;
    u8 k;
    u8 newBits;
    u32 mask;
    u32 rowBits;
    u32 maskIndex;

    for (i = 0; i < 3; i++) {
        menuRowScores[i] = 0;
    }
    {
        for (i = 0; i < menuRowLast; i++) {
            newBits = 0;
            maskIndex = menuRowFlags[i] & 0xF;
            for (j = 0; j < 8; j++) {
                mask = 1;
                rowBits = randomMasks[maskIndex][j];
                rowBits &= ~randomMasks[selected][j];
                for (k = 0; k < 32; k++) {
                    if (rowBits & mask) {
                        newBits++;
                    }
                    mask <<= 1;
                }
            }
            k = 0;
            mask = 1;
            rowBits = randomMasks[maskIndex][0];
            for (j = 0; j < 32; j++) {
                if (rowBits & mask) {
                    k++;
                }
                mask <<= 1;
            }
            if (k == 1) {
                if (!(rowBits & randomMasks[selected][0]) && newBits != 0) {
                    newBits--;
                }
            }
            menuRowScores[i] = newBits;
        }
    }
}

