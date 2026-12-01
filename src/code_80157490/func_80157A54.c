#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
f32 __sinf(f32);
void liftCopyFlags(s32);
extern u16 sSwayPhases[];
extern u16 sSwayAmplitudes[];
extern u8 sSwaySlotsA[];
extern u8 sSwaySlotsB[];
extern f64 D_80183830;
extern f64 D_80183838;
extern u8 D_802B27C4[];

/* Advances five sway phases by 12 degrees, wrapping at 360, and writes each sway offset to its slot. */ /* Advances five sway phases by 12 degrees, wrapping at 360, and writes each sway offset to its slot. */ void func_80157A54(s32 racerIdx)
{
    s32 i;
    u16 oldPhase;
    f64 piApprox;
    f64 halfTurnDegrees;
    u16 *phases;

    liftCopyFlags(racerIdx & 0xFFFF);
    for (i = 0; i < 5; i++) {
        oldPhase = sSwayPhases[i];
        sSwayPhases[i] = oldPhase + 0xC;
        if (sSwayPhases[i] >= 0x169) {
            sSwayPhases[i] = oldPhase - 0x15C;
        }
    }
    i = 0;
    phases = sSwayPhases;
    piApprox = D_80183830;
    halfTurnDegrees = D_80183838;
    for (i = 0; i < 5; i++) {
        s32 slotOffset;
        f32 swayValue;

        slotOffset = sSwaySlotsA[i] << 4;
        swayValue = __sinf((f32)((((f64)phases[i]) * piApprox) / halfTurnDegrees));
        *(s16 *)(D_802B27C4 + slotOffset) = (s16)((s32)(swayValue * (f32)sSwayAmplitudes[i]));
        *(s16 *)(D_802B27C4 + (sSwaySlotsB[i] << 4)) = *(s16 *)(D_802B27C4 + (sSwaySlotsA[i] << 4));
    }
}

