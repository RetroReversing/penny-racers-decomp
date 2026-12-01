#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 racerTimerFlags[];
extern unsigned char lastMaterial;
/* Variant of appendRacerFlagRdpState: appends an 0xB6 command and a primitive colour from racerTimerFlags (different colour packing) to the display list at *gfxp, then marks lastMaterial as unset. */ void func_8014CF50(void **gfxp, s32 racerId)
{
  void *primCmd;
  void *modeCmd;
  modeCmd = *gfxp;
  *gfxp = modeCmd + 8;
  *((s32 *) (((char *) modeCmd) + 0)) = 0xB6000000;
  *((s32 *) (((char *) modeCmd) + 4)) = 0x2000;
  primCmd = *gfxp;
  *gfxp = primCmd + 8;
  *((s32 *) (((char *) primCmd) + 0)) = 0xFA000000;
  *((s32 *) (((char *) primCmd) + 4)) = (s32) ((*(racerTimerFlags + ((racerId & 0xFFFF) * 0x64))) | 0xE6640000);
  lastMaterial = 0xFF;
}


