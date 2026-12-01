#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern u8 slotBaseZ;
extern u8 D_8021CA6C[];
/* Appends a set-primitive-colour command for a racer, taking RGB from the colour table at the racer's float index. */ void func_8021A050(u32 **gfxPtr, s32 racerIndex)
{
  u32 *cmd = *gfxPtr;
  u32 *cmdWords;
  *gfxPtr = cmd + 2;
  cmdWords = cmd;
  cmdWords[0] = 0xFA000000;
  cmdWords[1] = (D_8021CA6C[(u8)(u32) *(f32 *)(&slotBaseZ + (racerIndex & 0xFFFF) * 0x64) * 3] << 24)
       | (D_8021CA6C[(u8)(u32) *(f32 *)(&slotBaseZ + (racerIndex & 0xFFFF) * 0x64) * 3 + 1] << 16)
       | (D_8021CA6C[(u8)(u32) *(f32 *)(&slotBaseZ + (racerIndex & 0xFFFF) * 0x64) * 3 + 2] << 8) | 0xFF;
}

