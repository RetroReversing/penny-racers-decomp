#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct {f32 x,y,z;} Vec3f;
/* Returns the cross product lhs x rhs of two 3D vectors. */ Vec3f func_80127030(Vec3f lhs, Vec3f rhs) {
Vec3f cross;
cross.x=lhs.y*rhs.z-rhs.y*lhs.z;
cross.y=lhs.z*rhs.x-rhs.z*lhs.x;
cross.z=lhs.x*rhs.y-rhs.x*lhs.y;
return cross;
}

