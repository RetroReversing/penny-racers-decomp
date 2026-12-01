#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
f32 sqrtf(f32);
typedef struct { u8 pad[0x7B4]; f32 x1, y1, z1, x2, y2, z2; } Obj;
/* Scales each of the car's two vectors down to length 15 when it is longer. */ void func_80222368(Obj *car)
{
  f32 length;
  length = sqrtf(car->x1 * car->x1 + car->y1 * car->y1 + car->z1 * car->z1);
  if (length > 15.0f)
  {
    length = 15.0f / length;
    car->x1 = length * car->x1;
    car->y1 = length * car->y1;
    car->z1 = length * car->z1;
  }
  length = sqrtf(car->x2 * car->x2 + car->y2 * car->y2 + car->z2 * car->z2);
  if (length > 15.0f)
  {
    length = 15.0f / length;
    car->x2 = length * car->x2;
    car->y2 = length * car->y2;
    car->z2 = length * car->z2;
  }
}



