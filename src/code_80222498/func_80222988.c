#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern s16 slotObjIds;
extern s32 D_8022AD0C;

/* Per-frame update of one car's slot blend weights: non-matching slots decay, and the lead slot's weight moves toward 1 faster when ahead. */ void func_80222988(void *car)
{
    s32 slot;
    u16 slotObjId;
    u8 leadSlot;
    char *slotData;
    void *blendData;
    s32 slotOffset;

    if (*((u8 *) ((char *) car + 0x778)) == 0) {
        for (slot = 0; slot < 7; slot++) {
            slotOffset = slot * 0x8F0;
            slotObjId = *((s16 *) ((char *) &slotObjIds + slotOffset));
            if (slotObjId != 0xFFFF) {
                if (slotObjId != *((u16 *) ((char *) car + 2))) {
                    slotData = (char *) car + slot * 8;
                    *((f32 *) (slotData + 0x5B4)) = *((f32 *) (slotData + 0x5B4)) * *((f32 *) ((char *) car + 0x5A4));
                }
            }
        }
        leadSlot = *((u8 *) ((char *) car + 0x5F2));
        if (*((s32 *) ((char *) car + 0x59C)) > *((s32 *) ((char *) &D_8022AD0C + leadSlot * 0x8F0))) {
            blendData = (char *) car + leadSlot * 8;
            (*((f32 *) ((char *) blendData + 0x5B8))) += (1.0f - (*((f32 *) ((char *) blendData + 0x5B8)))) * *((f32 *) ((char *) car + 0x5A8)) * 0.5f;
        } else {
            blendData = (char *) car + *((u8 *) ((char *) car + 0x5F2)) * 8;
            (*((f32 *) ((char *) blendData + 0x5B8))) += (1.0f - (*((f32 *) ((char *) blendData + 0x5B8)))) * *((f32 *) ((char *) car + 0x5A8));
        }
    }
}

