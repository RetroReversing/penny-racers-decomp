#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 pad0[2]; u16 obj; u8 pad4; u8 b5; u8 pad6[0x55A]; u16 flags; u8 pad562[0x1EA]; u8 b74C; u8 pad74D[0x183]; u8 b8D0; } Car;
typedef struct Hit { u8 pad0[4]; Car *car; f32 scale; u8 pad0C[8]; u16 time; u8 pad16[0x66]; } Hit;
typedef struct { u8 pad0[0x18]; f32 x, y, z; u8 pad24[0xC]; f32 sx, sy, sz; u8 pad3C[8]; f32 f44; s32 f48; u8 pad4C[0x14]; Hit *hit; } Slot;
extern Slot D_8011F2F0[];
extern Hit hitSlotPool[];
extern u8 D_80239610[];
u16 raceAllocSlot(void);
s32 objCreate(s32, s32, s32, s32, s32, s32, u8 *, void (*)(void), void (*)(void), f32, f32, f32, f32, f32, f32, f32, f32, f32);
void initHitSlot(u16, s32, s32, s32, s32, s32, s32);
void queueObjEvent(u16, s32);
void updateCarBoostEffect(void);
void updateCarExhaust(void);
void addRacerTimerDisplayList(void);

/* Spawns a boost effect for the car, plus an exhaust object when car->b74C is below 5. */ void func_8015E8E4(Car *car) {
    u16 slot;
    s32 objIndex;

    if (!(car->flags & 0x18)) {
        slot = raceAllocSlot();
        if (slot != 0xFFFF) {
            objIndex = objCreate(0, 0, 3, 0, 0x20, 1, 0, updateCarBoostEffect, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
            if ((u16)(objIndex + 2) < 2) {
                func_8013E49C(slot);
            } else {
                hitSlotPool[slot].time = 0x23;
                hitSlotPool[slot].scale = 1.0f;
                hitSlotPool[slot].car = car;
                car->b8D0 = 0xF0;
                car->flags |= 0x10;
                D_8011F2F0[(u16)objIndex].hit = &hitSlotPool[slot];
                queueObjEvent(car->obj, 0x2C);
                if (car->b74C < 5) {
                    slot = raceAllocSlot();
                    if (slot != 0xFFFF) {
                        objIndex = objCreate(0, car->b5, 1, 0, 0x5B, 0, D_80239610, updateCarExhaust, addRacerTimerDisplayList,
                                          D_8011F2F0[car->obj].x, D_8011F2F0[car->obj].y + 15.0f, D_8011F2F0[car->obj].z,
                                          0.0f, 0.0f, 0.0f,
                                          D_8011F2F0[car->obj].sx * 2.0f, D_8011F2F0[car->obj].sy * 2.0f, D_8011F2F0[car->obj].sz * 2.0f);
                        if ((u16)(objIndex + 2) < 2) {
                            func_8013E49C(slot);
                        } else {
                            D_8011F2F0[(u16)objIndex].f44 = 16.0f;
                            D_8011F2F0[(u16)objIndex].f48 = 0;
                            initHitSlot(slot, (u16)objIndex, 0x40, 0, 0, 0, 0x3C);
                            hitSlotPool[slot].car = car;
                        }
                    }
                }
            }
        }
    }
}

