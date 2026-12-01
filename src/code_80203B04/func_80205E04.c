#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern f32 dropVelocity;
extern u8 dropState;
extern f64 dropGravity;

/* Bounce animation: sets the value to target, dips it with velocity -2, then accelerates it by gravity each frame until it passes back above target, and restarts when reset is set. */ /* Drops a value onto its target with a bounce: starts it above the target with upward-pushing velocity, then applies gravity each frame until it passes the target, and restarts on reset. */ void func_80205E04(f32 *value, f32 target, u8 reset) {
    if (!(reset & 0xFF)) {
        dropState = 0;
    }
    switch (dropState) {                           /* irregular */
    case 0:
        *value = target;
        dropVelocity = -2.0f;
        dropState = 1;
        return;
    case 1:
        *value += dropVelocity;
        dropVelocity = (f32) ((f64) dropVelocity + dropGravity);
        if (target < *value) {
            dropState = 0;
        }
        return;
    }
}

