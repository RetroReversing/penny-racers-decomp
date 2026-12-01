#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
f32 __sinf(f32);
void liftCopyFlags(s32);
typedef struct {
    f32 y;
    char pad4[0x16];
    u16 flag;
    char pad1C[4];
    f32 phase;
    f32 baseY;
    char pad28[0x3C];
} Obj;
extern Obj liftPlatforms[];
extern f64 kPiDouble2;
extern f32 racerAngles;
extern f64 kHalfTurnDegrees2;

/* Same bob as updateLiftPlatformHeight, with the height swing inverted (-20 instead of 20). */
void func_8014D5CC(u16 index)
{
    f32 racerTime;

    liftCopyFlags(index);
    if (liftPlatforms[index].flag == 0) {
        liftPlatforms[index].baseY = liftPlatforms[index].y;
        liftPlatforms[index].flag = 1;
    }
    liftPlatforms[index].phase += 1.0f;
    racerTime = *(f32 *)((u8 *)&racerAngles + index * 0x64);
    if (racerTime > 360.0f) {
        liftPlatforms[index].phase = racerTime - 360.0f;
    }
    liftPlatforms[index].y = __sinf((f32) ((f64) liftPlatforms[index].phase * kPiDouble2 / kHalfTurnDegrees2)) * -20.0f - liftPlatforms[index].baseY;
}
