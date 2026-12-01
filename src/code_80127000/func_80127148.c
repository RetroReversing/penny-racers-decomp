#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec3;
/* Stores lhs - rhs component-wise in dst and returns dst; the result is built in a temporary so dst may alias an input. */ Vec3 *func_80127148(Vec3 *dst, Vec3 *lhs, Vec3 *rhs)
{
  Vec3 diff;
 do { diff.x = lhs->x - rhs->x; diff.y = lhs->y - rhs->y; diff.z = lhs->z - rhs->z; *dst = diff; return dst; } while (0);
}

