#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* adapted from similar verified C in aiDmaStart in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Audio DMA registers (AI) and the "buffer flip" flag shared with the audio code. */
#define AI_DRAM_ADDR (*(vs32 *)0xA4500000)
#define AI_LEN       (*(vs32 *)0xA4500004)

extern u8 aiBufferHalf;
extern s32 osVirtualToPhysical(s32);
extern s32 func_8003F080(void);

/* Starts an audio DMA from virtual address vaddr for len bytes. Alternates between two
 * halves of the buffer (0x2000 apart) so the DMA does not overlap the previous one.
 * Returns 0 if the transfer started, -1 if the AI FIFO is full. */
/* Starts an audio DMA from a virtual address for the given length, alternating between buffer halves; returns -1 if the AI FIFO is full. */ s32 ai_dma_start(s32 virtAddr, s32 length)
{
  s32 dmaAddr = virtAddr;
  s32 status;
  if (aiBufferHalf != 0)
  {
    dmaAddr -= 0x2000;
  }
  if (((virtAddr + length) & 0x1FFF) == 0)
  {
    aiBufferHalf = 1; }
  else
  {
    aiBufferHalf = 0;
  }
  if (func_8003F080() == 0)
  {
    status = osVirtualToPhysical(dmaAddr);
    AI_DRAM_ADDR = status;
    status = 0;
    AI_LEN = length;
    return status;
  }
  return -1;
}

