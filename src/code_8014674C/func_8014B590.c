#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern void debugPrintf();
typedef struct {
    s32 sum;
    u8 a[14];
    u8 pad12[2];
    u8 b[8];
    u16 c[16][8];
    s32 d[8];
    u8 e[4];
} Src80189B38;
extern Src80189B38 D_80189B38;
extern u8 noticeSlotBytes[][14];
extern u16 carSlotRowBuf[][14][8];
extern s32 randomMasks[][8];
extern u8 randomSequenceTable[][8][0x22];
extern char D_80183750[];

/* Copies random sequence set setIndex (0-3) into D_80189B38, clears its last four bytes and stores a byte checksum over the state, printing it. Returns 0 on success, or 0xFF for an out-of-range index. */
u8 func_8014B590(u8 setIndex)
{
    u8 result = 0xFF;
    s32 i;
    s32 j;
    s32 sum;
    Src80189B38 *state;

    if (setIndex < 4) {
        result = 0;
        state = &D_80189B38;
        for (i = 0; i < 14; i++) {
            state->a[i] = noticeSlotBytes[setIndex][i];
            for (j = 0; j < 8; j++) {
                state->c[i][j] = carSlotRowBuf[setIndex][i][j];
            }
        }
        for (i = 0; i < 8; i++) {
            state->d[i] = randomMasks[setIndex][i];
            state->b[i] = randomSequenceTable[setIndex][i][0];
        }
        for (i = 0; i < 4; i++) {
            state->e[i] = 0;
        }
        sum = 0;
        for (i = 4; i < 0x140; i++) {
            sum += ((u8 *)state)[i];
        }
        state->sum = sum;
        debugPrintf(D_80183750, sum);
    }
    return result;
}

