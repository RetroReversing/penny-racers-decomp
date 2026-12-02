#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u16 pad0; u16 pad2[9]; u16 x14; u8 pad16[2]; f32 px; f32 py; f32 pz; f32 rx; f32 ry; f32 rz; u8 pad30[0x34]; } Obj;
typedef struct {
    u8 pad0[2]; u16 obj; u8 pad4[2]; u16 x6; u8 pad8[0x208]; u16 x210; u16 x212; u8 pad214[0x24]; f32 *x238; u8 pad23C[4]; u16 x240; u8 pad242[0x3BA];
    f32 x5FC; u8 pad600[0x148]; f32 x748; u8 x74C; u8 pad74D[0xB]; f32 x758; u8 pad75C[4]; f32 x760; f32 x764; f32 x768; f32 x76C; f32 x770; u8 pad774[4]; u8 x778; u8 pad779[7];
    f32 x780; u8 pad784[0x49]; u8 x7CD; u8 pad7CE[0xC6]; s32 x894; u8 pad898[4]; s32 x89C; u8 pad8A0; u8 mode; u8 pad8A2[2]; f32 x8A4; u8 pad8A8[4]; f32 x8AC; u8 pad8B0[4]; f32 x8B4; u8 pad8B8[4]; f32 x8BC; u8 pad8C0[0x11]; u8 x8D1; u8 pad8D2[2]; f32 x8D4;
} Car;
typedef struct { f32 *tbl; u8 pad[8]; } Tbl;
extern Obj D_8011F2F0[];
extern Tbl D_802CF134[];
extern char D_8011F308[];
extern char sPrimColorG[];
extern char slotOffsetZ[];
extern char D_8011F31C[];
void followTrackPath(Car *);
void updateCarSlotBlend(Car *);
void updateCarSkidState(Car *);
void clampCarSpeedVectors(Car *);
void updateCarTrackEdges(Car *);
void updateTrackTarget(Car *);
void updateCarTargetSpeed(Car *);
s32 getCarInputLevel(Car *);
void updateRacerBoostLevel(Car *);
void updateRacerBoostState(Car *);
void updateBoostRamp(Car *);
void updateRideHeight(Car *);
void smoothCarAccumulator(Car *, f32);
void updateCarDriftState(Car *, f32, f32, s32);
void carWallCollide(Car *);
void updateCarAnimation(Car *);
f32 shortestAngleDelta(f32, f32);
f32 __sinf(f32);
f32 __cosf(f32);
void updateCarSkidEffects(u16);

/* Per-frame car update: follows the track path, steers and drives from the input level, applies boost and ride height, then updates collision and the model's tilt and animation. */
void func_80221AD0(Car *car) {
    Obj *obj;
    s32 inputLevel;
    f32 speed;
    f32 heading;
    f32 boostRatio;
    f32 tiltAngle;

    obj = &D_8011F2F0[car->obj];
    car->x6 &= 0xFFFC;
    if (car->x8D1 != 0) {
        car->x8D1--;
    }
    followTrackPath(car);
    updateCarSlotBlend(car);
    updateCarSkidState(car);
    if (car->x894 != 0) {
        car->x212 = 0xF801;
    } else {
        car->x212 = 0x7801;
    }
    if (car->x89C != 0 && !(car->x778 & 0x20)) {
        car->x210 = 0xFFC1;
    } else {
        car->x210 = 0x7BC1;
    }
    clampCarSpeedVectors(car);
    updateCarTrackEdges(car);
    updateTrackTarget(car);
    updateCarTargetSpeed(car);
    inputLevel = getCarInputLevel(car);
    if (car->x74C == 5) {
        speed = -D_802CF134[car->x240].tbl[inputLevel];
    } else {
        speed = D_802CF134[car->x240].tbl[inputLevel];
    }
    heading = obj->ry;
    updateRacerBoostLevel(car);
    boostRatio = car->x748 / car->x238[car->x74C];
    updateRacerBoostState(car);
    updateBoostRamp(car);
    car->x780 = car->x760 * 0.03f + car->x758 + car->x764 + car->x768 + car->x76C;
    updateRideHeight(car);
    smoothCarAccumulator(car, boostRatio);
    car->x778++;
    updateCarDriftState(car, speed, heading, inputLevel);
    carWallCollide(car);
    updateCarAnimation(car);
    if (car->x7CD != 0 && car->x770 != 0.0f) {
        switch (car->mode) {
        case 0:
                if (inputLevel < 15) {
                    heading += speed * 0.125f;
                    if (heading >= 360.0f) {
                        heading -= 360.0f;
                    }
                } else {
                    heading -= speed * 0.125f;
                    if (heading < 0.0f) {
                        heading += 360.0f;
                    }
                }
                break;
        case 1:
                if (inputLevel < 15) {
                    heading += speed * ((1.0f - car->x8A4) * 0.1f + 0.125f);
                    if (heading >= 360.0f) {
                        heading -= 360.0f;
                    }
                } else {
                    heading -= speed * ((1.0f - car->x8A4) * 0.1f + 0.125f);
                    if (heading < 0.0f) {
                        heading += 360.0f;
                    }
                }
                break;
        case 4:
            heading += shortestAngleDelta(heading, car->x8AC) * 0.1f;
            break;
        case 2:
                if (inputLevel < 15) {
                    heading += speed * (car->x8D4 * 0.1f + 0.125f);
                    if (heading >= 360.0f) {
                        heading -= 360.0f;
                    }
                } else {
                    heading -= speed * (car->x8D4 * 0.1f + 0.125f);
                    if (heading < 0.0f) {
                        heading += 360.0f;
                    }
                }
                break;
        }
        obj->ry = heading;
    }
    switch (car->mode) {
    case 0:
        if (inputLevel < 15) {
            car->x8BC = car->x770 * speed * 0.014f;
        } else {
            car->x8BC = -car->x770 * speed * 0.014f;
        }
        tiltAngle = D_8011F2F0[obj->x14].rz;
        if (0.0f < tiltAngle) {
            if (car->x8BC < tiltAngle) {
                D_8011F2F0[obj->x14].rz += shortestAngleDelta(tiltAngle, car->x8BC) * 0.1f;
            } else {
                D_8011F2F0[obj->x14].rz += shortestAngleDelta(D_8011F2F0[obj->x14].rz, car->x8BC) * 0.01f;
            }
        } else if (D_8011F2F0[obj->x14].rz < car->x8BC) {
            D_8011F2F0[obj->x14].rz += shortestAngleDelta(D_8011F2F0[obj->x14].rz, car->x8BC) * 0.1f;
        } else {
            D_8011F2F0[obj->x14].rz += shortestAngleDelta(D_8011F2F0[obj->x14].rz, car->x8BC) * 0.01f;
        }
        D_8011F2F0[obj->x14].rx = 0.0f;
        break;
    case 3:
    case 4:
        D_8011F2F0[obj->x14].rx = 0.0f;
        D_8011F2F0[obj->x14].rz = car->x8BC;
        break;
    case 2:
    case 6:
    case 7:
        D_8011F2F0[obj->x14].rx = car->x8B4;
        D_8011F2F0[obj->x14].rz = 0.0f;
        break;
    }
    if (car->mode == 2 || car->mode == 6 || car->mode == 7) {
        if (car->mode == 2) {
            { s32 slot = obj->x14; inputLevel = slot << 1; inputLevel += slot; inputLevel <<= 3; inputLevel += slot; inputLevel <<= 2; }
            *(f32 *) (slotOffsetZ + inputLevel) = __sinf(car->x8B4 * 3.14f / 180.0f) * 40.0f;
        }
        { s32 slot = obj->x14; inputLevel = slot << 1; inputLevel += slot; inputLevel <<= 3; inputLevel += slot; inputLevel <<= 2; }
        *(f32 *) (sPrimColorG + inputLevel) = 40.0f - __cosf((f32) (car->x8B4 * 3.14 / 180.0)) * 40.0f;
    } else {
        { s32 slot = obj->x14; inputLevel = slot << 1; inputLevel += slot; inputLevel <<= 3; inputLevel += slot; inputLevel <<= 2; }
        *(f32 *) (D_8011F308 + inputLevel) = __sinf(*(f32 *) (D_8011F31C + inputLevel) * 3.14f / 180.0f) * 20.0f;
        { s32 slot = obj->x14; inputLevel = slot << 1; inputLevel += slot; inputLevel <<= 3; inputLevel += slot; inputLevel <<= 2; }
        *(f32 *) (sPrimColorG + inputLevel) = 28.0f - __cosf(*(f32 *) (D_8011F31C + inputLevel) * 3.14f / 180.0f) * 25.0f;
        D_8011F2F0[obj->x14].pz = 0.0f;
    }
    updateCarSkidEffects(car->obj);
    car->x5FC = (car->x748 * 5.7142e-05f + 0.6f) * 2.0f;
}
