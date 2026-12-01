#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
f32 __sinf(f32);
s32 liftCopyFlags(s32);
extern u8 sPrimColorG[];
typedef struct { u16 f0; u8 pad[98]; } Slot_8011F32E;
extern Slot_8011F32E playerSlots[];
extern u8 racerAngles[];
extern u8 racerBaseHeights[];
extern f64 D_80183810;
extern f64 D_80183818;

#define F32(base, off) (*(f32 *)((u8 *)(base) + (off)))

/* Advances one racer's angle by 2 degrees and sets its bobbing height from the sine of that angle. */ void func_80153D40(s32 racerIdx) {
    u16 slot;
    s32 off;
s32 __repair_phase_off;
    f32 angle;

    slot = racerIdx;
    liftCopyFlags(slot);
    if (playerSlots[slot].f0 == 0) {
        F32(racerBaseHeights, slot * 0x64) = F32(sPrimColorG, slot * 0x64);
        playerSlots[slot].f0 = 1;
    }
    off = ((u16) racerIdx) * 0x64;
    angle = F32(racerAngles, off) + 2.0f;
    F32(racerAngles, off) = angle;
    if (angle > 360.0f) {
        F32(racerAngles, off) = angle - 360.0f;
    }
    __repair_phase_off = ((u16) racerIdx) * 0x64;
    F32(sPrimColorG, __repair_phase_off) = __sinf((f32) (((f64) F32(racerAngles, __repair_phase_off) * D_80183810) / D_80183818)) * 8.0f + F32(racerBaseHeights, __repair_phase_off);
}

