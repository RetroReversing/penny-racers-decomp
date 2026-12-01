#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 D_8011F2F0[];
extern u8 D_80168C60[];
extern u16 D_80190C98;
extern s16 carClassIndex;
extern u8 D_8021EEA6;
/* Sets the object's flag from the car class threshold, then ramps the shared selection fade level up or resets it. */ void func_8020FAFC(s32 objIndex)
{
  u8 *obj;
  volatile u16 *fadeLevel;
  u16 flag;
 do { obj = D_8011F2F0 + ((objIndex & 0xFFFF) * 100); } while (0);
  fadeLevel = &D_80190C98;
  *((u16 *) (obj + 0x3E)) = 0;
  if (D_80168C60[carClassIndex] < D_8021EEA6)
  {
    *((u16 *) (obj + 0x3E)) = 1;
  }
  flag = *((u16 *) (obj + 0x3E));
  switch (flag)
  {
    case 0:
      *fadeLevel = 0;
      break;

    case 1:
      *fadeLevel = (*fadeLevel) + 0x10;
      if ((*fadeLevel) >= 0x100)
    {
      *fadeLevel = 0xFF;
    }
      break;

  }

  obj[0] = ((u8 *) fadeLevel)[1];
}

