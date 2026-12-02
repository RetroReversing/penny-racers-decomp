extern u32 randomMasksDefault[];
extern u32 randomMasks[];
extern s16 skipFirstRowFlag;

/* Restores random mask rows from the default table, starting after the row selected by skipFirstRowFlag. */ void restoreRandomMasks(void) {
    s32 row;
    s32 word;
    u32 *defaults;
    u32 *mask;

    row = skipFirstRowFlag + 1;
    if (row != 4) {
        if (row < 4) {
            do {
                word = 0;
                mask = (u32 *)((u8 *)randomMasks + (row << 5));
                defaults = (u32 *)((u8 *)randomMasksDefault + (row << 5));
                do {
                    mask[word] = defaults[word];
                    word++;
                } while (word < 8);
                row++;
            } while (row < 4);
        }
    }
}
