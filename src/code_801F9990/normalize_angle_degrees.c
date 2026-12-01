#include "decompdecomp_sync_613a5d072f7f5b33adee.h"
#line 1 "func.c"
/* Wraps an angle in degrees into the range [0, 360). */ f32 normalize_angle_degrees(f32 degrees) {
 f32 angle=degrees;
 if(angle<0.0f) { while(angle<0.0f) angle+=360.0f; }
 else if(angle>=360.0f) { while(angle>=360.0f) angle-=360.0f; }
 return angle;
}

