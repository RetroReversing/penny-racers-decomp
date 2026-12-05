#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x18];
    f32 x, y, z;
    u8 pad24[0x64 - 0x24];
} Obj;

typedef struct {
    /* 0x000 */ u16 pad0;
    /* 0x002 */ u16 id;
    /* 0x004 */ u8 pad4[0x560 - 0x4];
    /* 0x560 */ u16 state;
    /* 0x562 */ u8 pad562[0x5A0 - 0x562];
    /* 0x5A0 */ f32 blendRate;
    /* 0x5A4 */ u8 pad5A4[0x5B4 - 0x5A4];
    /* 0x5B4 */ f32 blend[6][2];
    /* 0x5E4 */ u8 pad5E4[0x5EC - 0x5E4];
    /* 0x5EC */ f32 radius;
    /* 0x5F0 */ u8 pad5F0[0x760 - 0x5F0];
    /* 0x760 */ f32 weight;
    /* 0x764 */ u8 pad764[0x7B4 - 0x764];
    /* 0x7B4 */ f32 prevVelX;
    /* 0x7B8 */ f32 pad7B8;
    /* 0x7BC */ f32 prevVelZ;
    /* 0x7C0 */ f32 velX;
    /* 0x7C4 */ f32 velY;
    /* 0x7C8 */ f32 velZ;
    /* 0x7CC */ u8 pad7CC[0x854 - 0x7CC];
    /* 0x854 */ f32 pushX;
    /* 0x858 */ f32 pad858;
    /* 0x85C */ f32 pushZ;
    /* 0x860 */ u8 pad860[0x8A1 - 0x860];
    /* 0x8A1 */ u8 type;
    /* 0x8A2 */ u8 pad8A2[0x8C8 - 0x8A2];
    /* 0x8C8 */ u8 spinTimer;
    /* 0x8C9 */ s8 spinDir;
    /* 0x8CA */ u8 pad8CA[2];
    /* 0x8CC */ f32 spinAngle;
    /* 0x8D0 */ u8 hitTimer;
    /* 0x8D1 */ u8 pad8D1[0x8F0 - 0x8D1];
} Car;

extern Obj D_8011F2F0[];
extern Car sCars[];
extern u8 D_8022E618[6];
extern u8 D_8022A748[6][6];
extern u8 sGroupSortValues[][6];
extern f32 sGroupSortKeys[][6];
extern f32 D_8022E600[6];

void queueObjEvent(s32 objIndex, s16 eventFlags);
f32 shortestAngleDelta(f32 fromAngle, f32 toAngle);
u16 angleFromDelta(s32 dx, s32 dz);
void quickSortGroupKeys(u16 group, u16 lo, u16 hi);
extern f32 sqrtf(f32);

/* Resolves contacts between the six race cars: pushes overlapping cars apart, exchanges velocities, starts spins on heavy hits, then sorts each car's group by distance. */ void func_802282F0(void)
{
    f32 rAx, rAz, rBx, rBz;
    Car *carA;
    Car *carB;
    Obj *objA;
    Obj *objB;
    u16 i;
    u16 j;
    u8 valid;
    f32 dx, dy, dz;
    f32 ri, rj;
    f32 d;
    f32 sum;
    f32 ax, az;
    f32 bx, bz;
    f32 nx, nz;
    f32 speedA, speedB;
    f32 projA, projB;
    f32 dist;
    f32 dot;
    f32 c;
    f32 s;
    f32 ratio;
    f32 speed;
    s32 type;

    objA = NULL;
    for (i = 0; i < 6; i++) {
        D_8022E618[i] = 0;
        carA = &sCars[i];
        if (carA->id != 0xFFFF) {
            valid = 1;
            objA = &D_8011F2F0[carA->id];
        } else {
            valid = 0;
        }
        for (j = 0; j < 6; j++) {
            carB = &sCars[j];
            if (carB->id != 0xFFFF) {
                objB = &D_8011F2F0[carB->id];
                D_8022A748[i][j] = 0;
                sGroupSortValues[i][j] = j;
                if (valid && i != j) {
                    f32 ex, ey, ez;

                    ex = objA->x - objB->x;
                    ey = objA->y - objB->y;
                    ez = objA->z - objB->z;
                    sGroupSortKeys[i][j] = sqrtf(ex * ex + ey * ey + ez * ez);
                } else {
                    sGroupSortKeys[i][j] = 1e9f;
                }
            } else {
                D_8022A748[i][j] = 0;
                sGroupSortKeys[i][j] = 1e9f;
                sGroupSortValues[i][j] = j;
            }
        }
    }

    for (i = 0; i < 5; i++) {
        carA = &sCars[i];
        objA = &D_8011F2F0[carA->id];
        if (carA->id != 0xFFFF && 0.0f < carA->radius) {
            j = i + 1;
            type = carA->type;
            if (type == 7) {
                ri = 3.0f;
            } else {
                ri = 1.0f;
                if (type == 6) {
                    ri = 2.0f;
                }
            }
            for (; j < 6; j++) {
                carB = &sCars[j];
                objB = &D_8011F2F0[carB->id];
                if (carB->id != 0xFFFF && i != j) {
                    if (0.0f < carB->radius) {
                        d = sGroupSortKeys[i][j];
                        if (carB->type == 7) {
                            rj = 3.0f;
                        } else {
                            rj = 1.0f;
                            if (carB->type == 6) {
                                rj = 2.0f;
                            }
                        }
                        if (d < ri * 10.0f + rj * 10.0f) {
                            D_8022A748[i][j] = 1;
                            D_8022A748[j][i] = 1;
                            D_8022E618[i] = 1;
                            D_8022E618[j] = 1;
                            queueObjEvent(carA->id, 0x27);
                            if (objA->x > objB->x) {
                                carA->pushX += ri * 10.0f + rj * 10.0f - d;
                            } else {
                                carA->pushX -= ri * 10.0f + rj * 10.0f - d;
                            }
                            if (objA->z > objB->z) {
                                carA->pushZ += ri * 10.0f + rj * 10.0f - d;
                            } else {
                                carA->pushZ -= ri * 10.0f + rj * 10.0f - d;
                            }
                        }
                    }
                }
            }
        }
    }

    for (i = 0; i < 6; i++) {
        carA = &sCars[i];
        if (carA->id != 0xFFFF) {
            speed = sqrtf(carA->velX * carA->velX + carA->velY * carA->velY + carA->velZ * carA->velZ);
            D_8022E600[i] = speed * 150.0f + carA->weight;
            switch (carA->type) {
                case 1:
                    D_8022E600[i] *= 1.5f;
                    break;
                case 4:
                    D_8022E600[i] *= 1.2f;
                    break;
                case 3:
                    D_8022E600[i] *= 2.0f;
                    break;
                case 6:
                    D_8022E600[i] *= 5.0f;
                    break;
                case 7:
                    D_8022E600[i] *= 10.0f;
                    break;
            }
            if (carA->state & 0x20) {
                D_8022E600[i] = 1e9f;
            }
        }
    }

    for (i = 0; i < 6; i++) {
        carA = &sCars[i];
        objA = &D_8011F2F0[carA->id];
        for (j = 0; j < 6; j++) {
            carB = &sCars[j];
            objB = &D_8011F2F0[carB->id];
            if (i != j && D_8022A748[i][j] != 0) {
            ax = carA->velX;
            az = carA->velZ;
            speedA = sqrtf(ax * ax + az * az);
            dx = (objB->x + carB->pushX) - (objA->x + carA->pushX);
            dz = (objB->z + carB->pushZ) - (objA->z + carA->pushZ);
            dist = sqrtf(dx * dx + dz * dz);
            if (dist == 0.0f) {
                dist = 1.0f;
            }
            dist = 1.0f / dist;
            dx *= dist;
            dz *= dist;
            nz = -dz;
            nx = -dx;
            if (speedA == 0.0f) {
                projA = 0.0f;
            } else {
                projA = (ax * dx + az * dz) / speedA;
                dx *= speedA * projA;
                dz *= speedA * projA;
            }
            bx = carB->velX;
            bz = carB->velZ;
            speed = sqrtf(bx * bx + bz * bz);
            dot = ax * bx + az * bz;
            if (speed != 0.0f) {
                projB = (bx * nx + bz * nz) / speed;
                nx *= speed * projB;
                nz *= speed * projB;
            }
            if (0.0f < dot) {
                if (projA < 0.0f) {
                    dx = -dx;
                    dz = -dz;
                } else {
                    nx = -nx;
                    nz = -nz;
                }
            }
            rAx = ax - dx;
            rAz = az - dz;
            rBx = bx - nx;
            rBz = bz - nz;
            if (D_8022E600[i] > D_8022E600[j]) {
                s = sqrtf(rAx * rAx + rAz * rAz);
                if (s == 0.0f) {
                    c = 0.0f;
                } else {
                    c = (rAx * dx + rAz * dz) / s;
                }
                if (D_8022E600[i] != 0.0f) {
                    ratio = D_8022E600[j] / D_8022E600[i];
                } else {
                    ratio = 1.0f;
                }
                if (carA->type == 6 || carA->type == 7 || (carA->state & 0x20)) {
                    carB->type = 3;
                    carB->spinTimer = 0;
                    carB->spinAngle = 360.0f;
                    if (shortestAngleDelta(angleFromDelta(bz, bx), angleFromDelta(nz, nx)) < 0.0f) {
                        carB->spinDir = 1;
                    } else {
                        carB->spinDir = -1;
                    }
                    carB->blend[i][0] += (1.0f - carB->blend[i][0]) * carB->blendRate;
                } else if (c < 0.4f && -0.4f < c) {
                    if (ratio < 0.7f) {
                        carB->type = 3;
                        carB->spinTimer = 0;
                        carB->spinAngle = 360.0f;
                        if (shortestAngleDelta(angleFromDelta(bz, bx), angleFromDelta(nz, nx)) < 0.0f) {
                            carB->spinDir = 1;
                        } else {
                            carB->spinDir = -1;
                        }
                    }
                    carB->blend[i][0] += (1.0f - carB->blend[i][0]) * carB->blendRate * 0.5f;
                } else {
                    carB->blend[i][0] += (1.0f - carB->blend[i][0]) * carB->blendRate * 0.1f;
                }
                if (!(carA->state & 0x20)) {
                    carA->velX = carA->prevVelX = rAx - dx * ratio * 0.3f;
                    carA->velZ = carA->prevVelZ = rAz - dz * ratio * 0.3f;
                }
                carB->velX = carB->prevVelX = rBx + dx * 0.3f * 0.1f;
                carB->velZ = carB->prevVelZ = rBz + dz * 0.3f * 0.1f;
            } else {
                s = sqrtf(rBx * rBx + rBz * rBz);
                if (s == 0.0f) {
                    c = 0.0f;
                } else {
                    c = (rBx * nx + rBz * nz) / s;
                }
                if (D_8022E600[j] != 0.0f) {
                    ratio = D_8022E600[i] / D_8022E600[j];
                } else {
                    ratio = 1.0f;
                }
                if (carB->type == 6 || carB->type == 7 || (carB->state & 0x20)) {
                    carA->type = 3;
                    carA->spinTimer = 0;
                    carA->spinAngle = 360.0f;
                    carA->spinDir = 1;
                    if (shortestAngleDelta(angleFromDelta(az, ax), angleFromDelta(dz, dx)) < 0.0f) {
                        carA->spinDir = 1;
                    } else {
                        carA->spinDir = -1;
                    }
                    carA->blend[j][0] += (1.0f - carA->blend[j][0]) * carA->blendRate;
                } else if (c < 0.4f && -0.4f < c) {
                    if (ratio < 0.7f) {
                        carA->type = 3;
                        carA->spinTimer = 0;
                        carA->spinDir = 1;
                        carA->spinAngle = 360.0f;
                        if (shortestAngleDelta(angleFromDelta(az, ax), angleFromDelta(dz, dx)) < 0.0f) {
                            carA->spinDir = 1;
                        } else {
                            carA->spinDir = -1;
                        }
                    }
                    carA->blend[j][0] += (1.0f - carA->blend[j][0]) * carA->blendRate * 0.5f;
                } else {
                    carA->blend[j][0] += (1.0f - carA->blend[j][0]) * carA->blendRate * 0.1f;
                }
                carA->velX = carA->prevVelX = rAx + nx * 0.3f * 0.1f;
                carA->velZ = carA->prevVelZ = rAz + nz * 0.3f * 0.1f;
                if (!(carB->state & 0x20)) {
                    carB->velX = carB->prevVelX = rBx - nx * ratio * 0.3f;
                    carB->velZ = carB->prevVelZ = rBz - nz * ratio * 0.3f;
                }
            }
            D_8022A748[i][j] = 0;
            D_8022A748[j][i] = 0;
            carA->hitTimer = 0x78;
            carB->hitTimer = 0x78;
            }
        }
    }

    for (i = 0; i < 6; i++) {
        quickSortGroupKeys(i, 0, 5);
    }
}

