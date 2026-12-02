#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s16 findPathNodeContaining(u16, s32, s32, s32);
extern u8 D_8011F2F0[];
extern u8 D_8011F350[];
extern u8 hitSlotPool[];
extern u8 slotObjIds[];
extern u8 D_8022AD5C[];
extern u16 menuFirstObjId;

/* Sets up hit slot slotIdx for object objIdx: copies the object's path node, zeroes the
   hit state, and marks each of the seven lanes with its lane index or -1 when the lane has no object. */
void func_8013E818(u16 slotIdx, s32 objIdx, s16 initValue, s32 hitParam, f32 hitRadius, f32 hitHeight, u16 hitMask)
{
    u8 *obj;
    u8 *slot;
    s32 lane;
    s32 slotObjOff;

    obj = D_8011F2F0 + (objIdx & 0xFFFF) * 100;
    slot = hitSlotPool + (slotIdx & 0xFFFF) * 124;
    *(u8 **)(D_8011F350 + (objIdx & 0xFFFF) * 100) = slot;
    *(s16 *)(obj + 0x8) = initValue;
    *(s16 *)(obj + 0x6) = initValue;
    *(s16 *)(obj + 0x4) = initValue;
    *(s16 *)(obj + 0x2) = initValue;
    *(s32 *)(slot + 0x8) = hitParam;
    *(f32 *)(slot + 0xC) = hitRadius;
    *(f32 *)(slot + 0x10) = hitHeight;
    *(u16 *)(slot + 0x14) = hitMask;
    *(u8 *)(slot + 0x16) = 0;
    *(s16 *)(slot + 0x20) = findPathNodeContaining(menuFirstObjId, *(s32 *)(obj + 0x18), *(s32 *)(obj + 0x1C), *(s32 *)(obj + 0x20));
    *(u16 *)(slot + 0x22) = 0;
    *(u8 *)(slot + 0x1D) = 0;
    *(u8 *)(slot + 0x1E) = 0;
    *(s32 *)(slot + 0x70) = 0;
    for (lane = 0; lane < 7; lane++) {
        *(u8 *)(slot + lane + 0x67) = 0;
        slotObjOff = ((((lane << 3) + lane) << 4) - lane) << 4;
        if (*(u16 *)(slotObjIds + slotObjOff) != 0xFFFF) {
            if (0.0f < *(f32 *)(D_8022AD5C + slotObjOff)) {
                *(s8 *)(slot + lane + 0x60) = lane;
            } else {
                *(s8 *)(slot + lane + 0x60) = -1;
            }
        } else {
            *(s8 *)(slot + lane + 0x60) = -1;
        }
    }
}
