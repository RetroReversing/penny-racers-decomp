#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* Per-frame update for a path-driven object: after its first frame it waits until its path node's first byte is 0, then turns its angle down by 0.5 per frame, wrapping back into the 0..360 range. */
typedef struct PathObject {
    u8 pad00[0x28];
    f32 angle;
    u8 pad2C[0x12];
    u16 state;
} PathObject;

typedef struct PathNode {
    u8 *p;
    u8 pad04[0x60];
} PathNode;

extern u8 D_8011F2F0[];
extern PathNode sPathNodes[];

void func_8021999C(s32 arg0) {
    PathObject *obj;
    f32 newAngle;

    obj = (PathObject *)(D_8011F2F0 + (arg0 & 0xFFFF) * 100);
    switch (obj->state) {
    case 0:
        obj->state = 1;
        return;
    case 1:
        if (sPathNodes[(u16)arg0].p[0] == 0) {
            newAngle = obj->angle - 0.5f;
            obj->angle = newAngle;
            if (newAngle < 0.0f) {
                obj->angle = newAngle + 360.0f;
            }
        }
        return;
    }
}
