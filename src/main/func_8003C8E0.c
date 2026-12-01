#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern s32 D_80048120[];
extern u8 D_8006F9F0[];
extern u8 osPfsPifRam[];
extern u8 contNeedsRequest;
extern u8 stageState[];
void osRecvMesg(s32, s32, s32);
u8 __osContDataCrc(void *);
void __osSiGetAccess(void);
void __osSiRelAccess(void);
void __osSiRawStartDma(s32, void *);
void *memcpy(void *, const void *, u32);

/* Reads a 40-byte controller-pak entry over SI DMA for the given channel, checks its CRC, and returns a status code (5 if the channel is empty, 4 on a bad CRC). */ u32 func_8003C8E0(s32 *req)
{
  u8 block[0x28];
  u8 *src = osPfsPifRam;
  s32 i;
  u32 status;

  if (D_80048120[req[2]] == 0)
    return 5;
  __osSiGetAccess();
  contNeedsRequest = 3;
  __osSiRawStartDma(1, D_8006F9F0 + (req[2] << 6));
  osRecvMesg(req[1], 0, 1);
  __osSiRawStartDma(0, src);
  osRecvMesg(req[1], 0, 1);
  if (req[2] != 0)
  {
    for (i = 0; i < req[2]; i++)
      src++;
  }
  memcpy(block, src, 0x28);
  status = (block[2] & 0xC0) >> 4;
  if (status == 0 && __osContDataCrc(stageState) != block[0x26])
    status = 4;
  __osSiRelAccess();
  return status;
}

