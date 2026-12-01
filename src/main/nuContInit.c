#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern s32 nuSiMgrInit(void);
extern void nuContMgrInit(void);
extern void pfsRegisterSiCallback(void);

/* Starts the SI manager and controller manager, registers the PFS callback, and returns the connected pad mask. */ s32 nuContInit(void)
{
  s32 padMask;

  padMask = nuSiMgrInit();
  nuContMgrInit();
  pfsRegisterSiCallback();
  return padMask & 0xFF;
}

