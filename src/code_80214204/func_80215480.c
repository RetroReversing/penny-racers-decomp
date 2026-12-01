#include "decompdecomp_sync_8e97415cd29f22d6593e.h"
#line 1 "func.c"
extern u8 D_8011F308[];
extern u8 sPrimColorG[];
extern u8 D_8011F320[];
extern u8 D_8011F324[];
extern f64 D_8021DE90;
extern f64 D_8021DE98;
extern f64 D_8021DEA0;
extern f64 D_8021DEA8;

/* Advances one racer's two offset accumulators by their step and resets each to zero once it passes its limit. */ void func_80215480(s32 racerIndex) {
    s32 slot;
    s32 slotOffset;
    f32 accum;
    f32 step;
    f64 temp_fv1;
    f64 temp_fv1_2;

    slot = racerIndex & 0xFFFF;
    slotOffset = slot * 0x64;
    accum = *(f32 *)(D_8011F320 + slotOffset);
    step = *(f32 *)(D_8011F308 + slotOffset);
    *(f32 *)(D_8011F320 + slotOffset) = accum + step;
    accum = *(f32 *)(D_8011F324 + slotOffset);
    step = *(f32 *)(sPrimColorG + slotOffset);
    *(f32 *)(D_8011F324 + slotOffset) = accum + step;
    temp_fv1 = (f64) *(f32 *)(D_8011F320 + slotOffset);
    if ((D_8021DE90 <= temp_fv1) || (temp_fv1 <= D_8021DE98)) {
        *(f32 *)(D_8011F320 + slot * 0x64) = 0.0f;
        slot = racerIndex & 0xFFFF;
    }
    temp_fv1_2 = (f64) *(f32 *)(D_8011F324 + ((((slot * 2) + slot) * 8 + slot) * 4));
    if ((D_8021DEA0 <= temp_fv1_2) || (temp_fv1_2 <= D_8021DEA8)) {
        *(f32 *)(D_8011F324 + slot * 0x64) = 0.0f;
    }
}

