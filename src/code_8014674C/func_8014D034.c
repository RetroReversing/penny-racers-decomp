#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 racerTimerFlags[];
extern unsigned char lastMaterial;
/* Appends a geometry-mode clear and a primitive colour command to the display list at *gfxp for the given racer, using the alternate colour mask, then marks lastMaterial as unset. */ void func_8014D034(void **gfxp, s32 racerId)
{
  void *cmd1;
  void *cmd0;
  cmd0 = *gfxp;
  *gfxp = cmd0 + 8;
  *((s32 *) (((char *) cmd0) + 0)) = 0xB6000000;
  *((s32 *) (((char *) cmd0) + 4)) = 0x2000;
  cmd1 = *gfxp;
  *gfxp = cmd1 + 8;
  *((s32 *) (((char *) cmd1) + 0)) = 0xFA000000;
  *((s32 *) (((char *) cmd1) + 4)) = (s32) ((*(racerTimerFlags + ((racerId & 0xFFFF) * 0x64))) | 0xB4FA00);
  lastMaterial = 0xFF;
}


