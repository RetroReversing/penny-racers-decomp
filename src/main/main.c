#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u32 idleThread[];
extern u8 D_8004CE10[];
void osInitialize(void);
void osCreateThread(void *t, s32 id, void (*entry)(void *), void *arg, void *sp, s32 p);
void osStartThread(void *t);
void mainEntry(void *arg);

/* Entry point: initialises the OS and starts the idle thread, which runs mainEntry. */ void main(void) {
    s32 n = 0;
    if (0) {
        u8 buf[n];
        buf[0] = 1;
    }
    osInitialize();
    osCreateThread(idleThread, 1, mainEntry, 0, D_8004CE10, 0xA);
    osStartThread(idleThread);
}

