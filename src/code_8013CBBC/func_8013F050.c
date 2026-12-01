#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
f32 sqrtf(f32);
typedef struct {
    f32 x;
    f32 y;
    f32 z;
    char padC[0x58];
} Obj;
typedef struct {
    u16 id;
    char pad2[0x8EE];
} Slot;
typedef struct {
    char pad0[0x60];
    s8 owner[7];
    u8 hit[7];
    char pad6E[2];
    f32 range;
} Zone;
extern Obj D_8011F308[];
extern Slot slotObjIds[];

/* Returns 1 the first time a slot's object comes within the zone's range of objIndex, marking that slot as hit; otherwise returns 0. */ s32 func_8013F050(u16 objIndex, Zone *zone)
{
    f32 x;
    f32 y;
    f32 z;
    f32 dx;
    f32 dy;
    f32 dz;
    s32 slot;
    s32 otherIndex;

    x = D_8011F308[objIndex].x;
    y = D_8011F308[objIndex].y;
    z = D_8011F308[objIndex].z;
    for (slot = 0; slot < 7; slot++) {
        if (zone->owner[slot] != -1) {
            otherIndex = slotObjIds[slot].id;
            dx = x - D_8011F308[otherIndex].x;
            dy = y - D_8011F308[otherIndex].y;
            dz = z - D_8011F308[otherIndex].z;
            if (sqrtf(dx * dx + dy * dy + dz * dz) < zone->range) {
                if (zone->hit[slot] == 0) {
                    zone->hit[slot] = 1;
                    return 1;
                }
            }
        }
    }
    return 0;
}

