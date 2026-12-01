#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
f32 approxAtan(f32);
extern f64 D_801FB2E8;
/* Approximates atan2(y, x) in radians using approxAtan, with quadrant corrections. */ f32 func_801F9C8C(f32 y, f32 x)
{
 do { if (x == 0.0f) { if (y > 0.0f) { return 1.5707964f; } if (y < 0.0f) { return 4.712389f; } goto block_6; } block_6: if (x < 0.0f) { return approxAtan(y / x) + 3.1415927f; } if (x > 0.0f) { if (y >= 0.0f) { return approxAtan(y / x); } do { return (f32) (((f64) approxAtan(y / x)) + D_801FB2E8); } while (0); } } while (0);
  return 0.0f;
}

