#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern unsigned char lastMaterial;
void func_80140A0C(void **arg0)
{
  void *temp_v1;
  temp_v1 = *arg0;
  *arg0 = temp_v1 + 8;
  *((s32 *) (((char *) temp_v1) + 0)) = 0xFA000000;
  *((s32 *) (((char *) temp_v1) + 4)) = -1;
  lastMaterial = 0xFF;
}


