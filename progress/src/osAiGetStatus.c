/* Returns the AI status register (0xA450000C); bit 31 is set while the DMA FIFO is full. */ s32 osAiGetStatus(void) {
    return *(volatile s32 *) 0xA450000C;
}
