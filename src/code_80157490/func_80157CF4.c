#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
f32 __sinf(f32);
s32 liftCopyFlags(s32);
extern u8 slotOffsetZ[];
extern u8 playerSlots[];
extern u8 slotBaseZ[];
extern f32 hoverPhaseDeg;
extern f64 D_80183850;
extern f64 D_80183858;
extern f64 D_80183860;

/* Advances the shared hover phase by 0.5 degrees per frame (wrapping at 360) and sets the player's slot Z to a 100-unit sine around its base Z. */ void func_80157CF4(s32 playerIndex) {
    f32 phase;
    s32 slot;
    s32 slotByteOffset;
    s32 slotOffset;

    slot = playerIndex & 0xFFFF;
    liftCopyFlags(slot);
    slotOffset = slot * 0x64;
    if (*(u16 *)(playerSlots + slotOffset) == 0) {
        *(f32 *)(slotBaseZ + slotOffset) = *(f32 *)(slotOffsetZ + slotOffset);
        *(u16 *)(playerSlots + slotOffset) = 1;
    }
    phase = (f32)(((f64)hoverPhaseDeg) + D_80183850);
    hoverPhaseDeg = phase;
    if (phase > 360.0f) {
        hoverPhaseDeg = phase - 360.0f;
    }
    slotByteOffset = (playerIndex & 0xFFFF) * 0x64;
    *(f32 *)(slotOffsetZ + slotByteOffset) = (__sinf((f32)((((f64)hoverPhaseDeg) * D_80183858) / D_80183860)) * 100.0f) + *(f32 *)(slotBaseZ + slotByteOffset);
}

