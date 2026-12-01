#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern volatile char func_801153C8;
/* Runs an object's update callback unless it is hidden or paused, then recurses into its linked children. */ void func_800E1688(u16 objId)
{
  s32 id;
  u16 flags;
  void *obj;
  void *shape;
  id = objId & 0xFFFF;
  obj = (20 * (5 * id)) + ((&func_801153C8) + 0x9F28);
  shape = *((void **) (((char *) obj) + 0x50));
  flags = *((u16 *) (((char *) obj) + 2));
  if (!(flags & 0x10))
  {
    if (!(flags & 2))
    {
      (*((s32 (**)(s32)) (((char *) obj) + 0x54)))(id);
    }
    if ((*((u16 *) (((char *) shape) + 0xC))) != 0xFFFF)
    {
      func_800E1688(*((u16 *) (((char *) obj) + 0x14)));
    }
    if ((*((u16 *) (((char *) shape) + 0xA))) != 0xFFFF)
    {
      func_800E1688(*((u16 *) (((char *) obj) + 0x14)));
    }
  }
}


