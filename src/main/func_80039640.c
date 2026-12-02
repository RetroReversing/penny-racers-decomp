#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
/* Returns the AI status register (0xA450000C); bit 31 is set while the DMA FIFO is full. */ s32 func_80039640(void) {
    return *(volatile s32 *) 0xA450000C;
}

