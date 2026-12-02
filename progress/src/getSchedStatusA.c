s32 func_8003EAC0(void);
void osRestoreIntMask(s32);
extern s32 *viCurr;

/* Returns viCurr[1] read with interrupts disabled, then restores the previous interrupt mask. */ /* Reads the VI status word (viCurr[1]) with interrupts disabled, then restores the previous interrupt mask. */ s32 getSchedStatusA(void) {
    s32 status;
    s32 savedIntMask;

    savedIntMask = func_8003EAC0();
    status = viCurr[1];
    osRestoreIntMask(savedIntMask);
    return status;
}
