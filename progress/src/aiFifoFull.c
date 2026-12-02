/* Returns nonzero when the AI DMA FIFO is full: bit 31 of AI_STATUS (0xA450000C) is set. */
s32 aiFifoFull(void) {
int __repair_literal;

__repair_literal = 0;

    return *(volatile s32 *)0xA450000C < __repair_literal;
}
