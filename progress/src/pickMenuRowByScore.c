s32 nextRandom(void);
extern u8 menuRowScores[];
extern u8 menuRowLast;
extern u8 menuRowFlags[];

/* Picks an unflagged menu row at random: the lowest-scoring one or the highest-scoring one, depending on a coin flip. */ s32 pickMenuRowByScore(void)
{
    s32 bestRow;
    s32 row;
    s32 rowIdx;
    u32 scoreMask;
    u8 bestScore;
    u8 lastRow;

    bestRow = 0;
    if (!(nextRandom() & 1))
    {
        bestScore = 0xFF;
        row = 0;
        lastRow = menuRowLast;
        do
        {
            rowIdx = row & 0xFF;
            if (bestScore >= menuRowScores[rowIdx] && !(menuRowFlags[rowIdx] & 0x10))
            {
                bestScore = menuRowScores[rowIdx];
                bestRow = row;
            }
            row += 1;
        } while ((u32) lastRow >= (u32) (row & 0xFF));
        return bestRow & 0xFF;
    }
    bestScore = 0;
    row = 0;
    lastRow = menuRowLast;
    do
    {
        rowIdx = row & 0xFF;
        scoreMask = bestScore & 0xFF;
        if (menuRowScores[rowIdx] >= scoreMask && !(menuRowFlags[rowIdx] & 0x10))
        {
            bestScore = menuRowScores[rowIdx];
            bestRow = row;
        }
        row += 1;
    } while ((u32) lastRow >= (u32) (row & 0xFF));
    return bestRow & 0xFF;
}
