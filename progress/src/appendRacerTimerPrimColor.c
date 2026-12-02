extern u8 racerTimerFlags[];

/* Appends a G_SETPRIMCOLOR (0xFA) command for one racer, carrying its raw timer flag byte; skipped when the flag is already 0xFA. */ void appendRacerTimerPrimColor(void **dlPtr, s32 racerIndex) {
    u32 flagOffset = (racerIndex & 0xFFFF) * 100;
    void *cmd;

    if (racerTimerFlags[flagOffset] != 0xFA) {
        cmd = *dlPtr;
        *dlPtr = (u8 *)cmd + 8;
        *(s32 *)cmd = 0xFA000000;
        *((s32 *)cmd + 1) = (s32)racerTimerFlags[flagOffset];
    }
}
