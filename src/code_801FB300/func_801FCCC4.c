#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
s32 freeObject();
extern u8 racerTimerFlags[];

/* Steps an object's fade timer down by 2 and emits a G_SETPRIMCOLOR command for it while it is still visible; otherwise frees the object. */ void func_801FCCC4(void **dlPtr, s32 objId)
{
  s32 offset;
  void *dl;

  offset = (objId & 0xFFFF) * 0x64;
  if (((u8)(*(racerTimerFlags + offset))) >= 3U)
  {
    *(racerTimerFlags + offset) = (*(racerTimerFlags + offset)) - 2;
    dl = *dlPtr;
    *dlPtr = dl + 8;
    *((s32 *)(((char *)dl) + 0)) = 0xFA000000;
    *((s32 *)(((char *)dl) + 4)) = (s32)((*(racerTimerFlags + offset)) | 0xC8C8C800);
    return;
  }
  freeObject(objId & 0xFFFF);
}

