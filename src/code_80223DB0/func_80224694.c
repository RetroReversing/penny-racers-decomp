#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern unsigned char D_8006FB14[];

typedef struct {
    char pad0[0x238];
    f32 *table;
    char pad23C[0x748 - 0x23C];
    f32 unk748;
    u8 index;
    u8 unk74D;
    char pad74E[0x754 - 0x74E];
    f32 unk754;
    char pad758[0x770 - 0x758];
    f32 unk770;
} Obj;

/* Moves the car's smoothed value toward target while speed is above 1200, otherwise halves it and clears the state once it falls below 5; clears everything when the flag at D_8006FB14[4] is off. */ void func_80224694(Obj *obj, f32 target)
{
    f32 current;
    f32 delta;
    f32 blend;

    if (D_8006FB14[4] != 0) {
        if (obj->unk748 > 1200.0f) {
            current = obj->unk770;
            if (current < target) {
                blend = 0.4f;
                delta = target - current;
            } else {
                blend = obj->unk770;
                blend -= target;
                blend *= obj->table[obj->index];
                obj->unk754 = blend;
                current = obj->unk770;
                delta = target - current;
                blend = 0.5f;
            }
            obj->unk770 = delta * blend + current;
        } else {
            obj->unk770 *= 0.5f;
            if (obj->unk770 < 5.0f) {
                obj->unk74D = 0;
                obj->unk754 = 0.0f;
                obj->unk770 = 0.0f;
            }
        }
    } else {
        obj->unk770 = 0.0f;
    }
}

