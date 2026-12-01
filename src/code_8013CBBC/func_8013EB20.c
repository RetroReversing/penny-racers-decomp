#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern f32 D_8011F2F0[];

/* Moves an emitter position by a delta, then adds the new position into the effect slot's offset fields (slot size 0x64). */ void func_8013EB20(u16 slotIndex, f32 *emitterPos, f32 deltaX, f32 deltaY, f32 deltaZ) {
    f32 *slot;

    slot = (f32 *)((u8 *)D_8011F2F0 + slotIndex * 0x64);
    emitterPos[2] = emitterPos[2] + deltaX;
    emitterPos[3] = emitterPos[3] + deltaY;
    emitterPos[4] = emitterPos[4] + deltaZ;
    slot[6] = slot[6] + emitterPos[2];
    slot[7] = slot[7] + emitterPos[3];
    slot[8] = slot[8] + emitterPos[4];
}

