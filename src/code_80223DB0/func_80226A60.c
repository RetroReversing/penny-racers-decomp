#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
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

s32 queueObjEvent();
s32 updateCarPhysics();
extern char stickY[];
extern char stickX[];
extern char btnPlayPressed[];
extern char btnStopPressed[];
extern char btnCycleNextPressed[];
extern char btnCyclePrevPressed[];

/* Copies a player's stick and button state into the car record, updates hold counters, queues a cycle event on first press, then runs car physics. */ void func_80226A60(s32 objId, void *car) {
    s32 cycleNextHeld;

    M2C_FIELD(car, u8 *, 0x87B) = (u8) *(stickY + (M2C_FIELD(car, u16 *, 4) * 0x70));
    M2C_FIELD(car, u8 *, 0x87C) = (u8) *(stickX + (M2C_FIELD(car, u16 *, 4) * 0x70));
    if (*(s32 *)(btnPlayPressed + (M2C_FIELD(car, u16 *, 4) * 0x70)) != 0) {
        M2C_FIELD(car, s32 *, 0x890) += 1;
    } else {
        M2C_FIELD(car, s32 *, 0x890) = 0;
    }
    if (*(s32 *)(btnStopPressed + (M2C_FIELD(car, u16 *, 4) * 0x70)) != 0) {
        M2C_FIELD(car, s32 *, 0x894) += 1;
    } else {
        M2C_FIELD(car, s32 *, 0x894) = 0;
    }
    cycleNextHeld = *(s32 *)(btnCycleNextPressed + (M2C_FIELD(car, u16 *, 4) * 0x70));
    if (cycleNextHeld != 0) {
        if (cycleNextHeld == 1) {
            queueObjEvent(objId & 0xFFFF, 0x37);
        }
        M2C_FIELD(car, s32 *, 0x89C) += 1;
    } else {
        M2C_FIELD(car, s32 *, 0x89C) = 0;
    }
    if (*(s32 *)(btnCyclePrevPressed + (M2C_FIELD(car, u16 *, 4) * 0x70)) != 0) {
        M2C_FIELD(car, s32 *, 0x898) += 1;
    } else {
        M2C_FIELD(car, s32 *, 0x898) = 0;
    }
    updateCarPhysics(car);
}

