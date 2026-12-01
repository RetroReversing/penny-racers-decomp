#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
f32 __sinf(f32);
s32 liftCopyFlags(s32);
extern f32 D_8011F320;
extern f32 D_8011F324;
extern f32 racerAngles;
extern const f64 D_801837C0;
extern const f64 D_801837C8;
extern const f64 D_801837D0;
extern const f64 D_801837D8;

/* Advances the racer's angle for one slot, wraps it at pi, then sets the two wobble outputs from its sine. */ void func_8015248C(u16 slot) {
    s32 slotOffset;
s32 __repair_phase_off;
    f32 angle;
    liftCopyFlags(slot & 0xFFFF);
    slotOffset = ((u16)slot) * 0x64;
    angle = (f32)((f64)*(f32 *)((u8 *)&racerAngles + slotOffset) + D_801837C0);
    *(f32 *)((u8 *)&racerAngles + slotOffset) = angle;
    if (D_801837C8 <= (f64)angle) {
        *(f32 *)((u8 *)&racerAngles + slotOffset) = (f32)(D_801837C8 - (f64)angle);
    } else {
    }
    __repair_phase_off = (slot & 0xFFFF) * 0x64;
    *(f32 *)((u8 *)&D_8011F320 + __repair_phase_off) = (f32)(((f64)__sinf(*(f32 *)((u8 *)&racerAngles + __repair_phase_off)) * D_801837D0) + D_801837D8);
    *(f32 *)((u8 *)&D_8011F324 + __repair_phase_off) = (f32)(((f64)__sinf(*(f32 *)((u8 *)&racerAngles + __repair_phase_off)) * D_801837D0) + D_801837D8);
}

