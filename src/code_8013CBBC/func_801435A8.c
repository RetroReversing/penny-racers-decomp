#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 racerTimerFlags[];
extern volatile unsigned char lastMaterial;
/* Display-list callback for ring particles: appends a G_SETPRIMCOLOR (0xFA) built from the racer's timer flag, then resets lastMaterial to 0xFF. */ void func_801435A8(void **dlPtr, s32 racerIndex)
{
  void *cmd;
  cmd = *dlPtr;
  *dlPtr = cmd + 8;
  *((s32 *) (((char *) cmd) + 0)) = 0xFA000000;
  *((s32 *) (((char *) cmd) + 4)) = (s32) ((*(racerTimerFlags + ((racerIndex & 0xFFFF) * 0x64))) | 0xC8C8E600);
  lastMaterial = 0xFF;
}


