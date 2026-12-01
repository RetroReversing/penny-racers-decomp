#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern volatile int gfxPendingTasks;

void func_80028B50(void) {
    while (gfxPendingTasks) {}
}

