extern u16 *sCarSlotRowSrc[];
extern u16 carSlotRowBuf[][14][8];
/* Copies the 14 eight-word rows of a car slot's source into carSlotRowBuf[slot]. */ void copyCarSlotRows(s32 slot) {
    s32 row;
    s32 word;
    u16 *rowSrc;
    for (row = 0; row < 14; row++) {
        rowSrc = sCarSlotRowSrc[row];
        for (word = 0; word < 8; word++) {
            carSlotRowBuf[slot][row][word] = rowSrc[word];
        }
    }
}
