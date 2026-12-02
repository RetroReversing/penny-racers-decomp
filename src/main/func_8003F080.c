#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* Returns nonzero when the AI DMA FIFO is full: bit 31 of AI_STATUS (0xA450000C) is set. */
s32 func_8003F080(void) {
int __repair_literal;

__repair_literal = 0;

    return *(volatile s32 *)0xA450000C < __repair_literal;
}
