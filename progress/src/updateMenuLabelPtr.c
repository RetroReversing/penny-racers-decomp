extern s32 sMenuLabelPtrs[];
extern u8 sMenuLabelState[];

/* Stores the label pointer for the current menu state (sMenuLabelState), looked up by the s16 index 0x30 bytes before it in sMenuLabelPtrs. */ void updateMenuLabelPtr(void) {
    *(s32 *)sMenuLabelState = sMenuLabelPtrs[*(s16 *)(sMenuLabelState - 0x30)];
}
