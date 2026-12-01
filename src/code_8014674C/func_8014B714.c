#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern void buildRandomSequenceTable(s32, s32);
typedef struct {
    u8 pad0[4];
    u8 a[14];
    u8 pad12[2];
    u8 b[8];
    u16 c[16][8];
    s32 d[8];
} Src80189B38;
extern Src80189B38 D_80189B38;
extern u8 noticeSlotBytes[][14];
extern u16 carSlotRowBuf[][14][8];
extern s32 randomMasks[][8];
extern u8 randomSequenceTable[][8][0x22];

/* Copies the built-in random-sequence defaults into slot setIdx (0-3) and rebuilds its sequence table; returns 0xFF for an invalid slot. */ u8 func_8014B714(u8 setIdx)
{
    u8 result = 0xFF;
    s32 i;
    s32 j;
    Src80189B38 *defaults;

    if (setIdx < 4) {
        result = 0;
        defaults = &D_80189B38;
        for (i = 0; i < 14; i++) {
            noticeSlotBytes[setIdx][i] = defaults->a[i];
            for (j = 0; j < 8; j++) {
                carSlotRowBuf[setIdx][i][j] = defaults->c[i][j];
            }
        }
        for (i = 0; i < 8; i++) {
            randomMasks[setIdx][i] = defaults->d[i];
            randomSequenceTable[setIdx][i][0] = defaults->b[i];
        }
        buildRandomSequenceTable(setIdx, 1);
    }
    return result;
}

