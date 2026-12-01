#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
typedef struct Racer {
    u8 pad0[0x18];
    f32 flagTop;
    f32 flagBottom;
    u8 pad1[4];
    f32 restHeight;
    u8 pad2[8];
    f32 bounceVel;
    u8 pad3[0xA];
    u16 state;
} Racer;

extern u8 D_8011F2F0[];
extern f64 sFlagBounceAccel;

/* Animates a racer's car flag: it drops from rest height, then bounces back up with gravity-like acceleration until it passes rest height again. */
void func_8014ACD0(s32 racerIndex) {
    Racer *r = (Racer *)(D_8011F2F0 + (racerIndex & 0xFFFF) * 100);

    switch (r->state) {
    case 0:
        r->restHeight = 142.0f;
        r->flagTop = 142.0f;
        r->flagBottom = r->restHeight;
        r->bounceVel = -2.0f;
        r->state = 1;
        /* fallthrough */
    case 1:
        r->flagTop = r->flagTop + r->bounceVel;
        r->flagBottom = r->flagBottom - r->bounceVel;
        r->bounceVel = (f32)((f64)r->bounceVel + sFlagBounceAccel);
        if (r->flagTop > r->restHeight) {
            r->state = 0;
        }
        break;
    }
}

