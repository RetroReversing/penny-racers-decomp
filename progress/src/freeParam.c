extern void *alOpenFlag;

/* Returns a control Param node to the free list whose head is stored at synth+0x2C. */ void freeParam(void **param) {
    char *synth = alOpenFlag;
    *param = *(void **)(synth + 0x2C);
    *(void ***)(synth + 0x2C) = param;
}
