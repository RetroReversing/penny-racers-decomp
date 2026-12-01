#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern f32 func_80127000(void *arg0, void *arg1);
/* Returns 1 if the dot product of the two vectors is positive, otherwise -1. */ s8 func_801270B0(volatile long long arg0, volatile int arg1, s32 arg2)
{
  f32 dot;
  s8 sign;
  do
  {
    dot = func_80127000(&arg0, &arg2);
    if (0.0f < dot)
    {
      sign = 1;
    }
    if (dot == 0.0f)
    {
      sign = -1;
    }
  }
  while (0);
  if (dot < 0.0f)
  {
    sign = -1;
  }
  return sign;
}


