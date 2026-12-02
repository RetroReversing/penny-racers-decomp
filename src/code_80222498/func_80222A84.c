#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct {
    u8 p0[2];
    u16 id;
    u8 p4[0x59C - 4];
    s32 f59C;
    u8 p5A0[0x748 - 0x5A0];
    f32 f748;
    u8 f74C;
    u8 p74D[0x770 - 0x74D];
    f32 f770;
    u8 p774[0x86C - 0x774];
    f32 f86C;
    u8 f870;
    u8 p871[0x87B - 0x871];
    s8 f87B;
    s8 f87C;
    u8 hist[16];
    u8 f88D;
    u8 p88E[2];
    u32 f890;
    u8 p894[4];
    s32 f898;
    s32 f89C;
    u8 p8A0;
    u8 f8A1;
    u8 p8A2[2];
    f32 f8A4;
    u8 p8A8[4];
    f32 f8AC;
    u8 p8B0[4];
    f32 f8B4;
    u8 p8B8[8];
    u8 f8C0;
    s8 f8C1;
    u8 p8C2[2];
    f32 f8C4;
    u8 p8C8[8];
    u8 f8D0;
    u8 p8D1[3];
    f32 f8D4;
    f32 f8D8;
} Car;
typedef struct { u8 p0[0x28]; f32 f28; u8 p2C[0x64 - 0x2C]; } Obj;
extern Obj D_8011F2F0[];
extern u8 D_8006FB14[];
int abs(int);
void func_8013EC80();
s32 randomTableByte();
void addCarEffectObjects(Car *);

/* Records steering history for the car and updates its skid, spin-out and slide timers. */ void func_80222A84(Car *car)
{
    u8 histIdx;
    u8 prevIdx;
    u16 step;
    s16 steerSwing;

    if (D_8006FB14[4] != 0) {
        if (car->f898 != 0 && car->f870 == 0) {
            func_8013EC80();
        }
        car->hist[car->f88D] = car->f87B;
    } else {
        car->hist[car->f88D] = 0;
    }
    histIdx = car->f88D;
    prevIdx = (histIdx + 0xF) & 0xF;
    car->f88D = (histIdx + 1) & 0xF;
    if (car->f770 == 0.0f) {
        if (car->f89C != 0 && car->f890 != 0) {
            car->f8D0 = 0x78;
            car->f74C = 5;
        }
    }
    if (car->f89C == 0 && car->f74C == 5) {
        if (D_8006FB14[4] != 0) {
            car->f74C = 0;
            car->f8D0 = 0x78;
            if ((randomTableByte() & 0xFF) != 2) {
                if (car->f59C < 100) {
                    if (car->f748 > 2800.0f && car->f748 < 3200.0f) {
                        car->f74C = 4;
                        if (car->f748 > 2900.0f && car->f748 < 3100.0f) {
                            addCarEffectObjects(car);
                        }
                        car->f748 = 5000.0f;
                    } else {
                        car->f748 = 1000.0f;
                    }
                } else {
                    if (car->f748 > 2800.0f && car->f748 < 3200.0f) {
                        car->f74C = 4;
                        if (car->f748 > 2900.0f && car->f748 < 3100.0f) {
                            addCarEffectObjects(car);
                        }
                        car->f748 = 7000.0f;
                    } else {
                        car->f748 = 1000.0f;
                    }
                }
            } else {
                if (car->f59C < 100) {
                    if (car->f748 > 2800.0f && car->f748 < 3200.0f) {
                        car->f74C = 1;
                        car->f748 = 4000.0f;
                    } else {
                        car->f748 = 1000.0f;
                    }
                } else {
                    if (car->f748 > 2800.0f && car->f748 < 3200.0f) {
                        car->f74C = 4;
                        if (car->f748 > 2900.0f && car->f748 < 3100.0f) {
                            addCarEffectObjects(car);
                        }
                        car->f748 = 7000.0f;
                    } else {
                        car->f748 = 1000.0f;
                    }
                }
            }
        } else {
            car->f748 = 1000.0f;
        }
    }
    steerSwing = 0;
    for (step = 0; step < 15; step++) {
        steerSwing += (s8) car->hist[histIdx] - (s8) car->hist[prevIdx];
        histIdx = (histIdx + 0xF) & 0xF;
        prevIdx = (prevIdx + 0xF) & 0xF;
        if (abs(steerSwing) > 60 && car->f8A1 == 0 && car->f86C > 102.0f) {
            if (car->f890 < 10 && car->f890 != 0) {
                car->f8A4 = 0.1f;
                car->f8A1 = 1;
                car->f8D0 = 0x78;
            }
        }
        if (abs(car->f87B) > 50 && car->f8A1 == 0 && car->f89C != 0 && car->f74C != 5) {
            car->f8A1 = 4;
            car->f8C0 = 0;
            car->f8C1 = car->f87B > 0 ? 1 : -1;
            car->f8C4 = 360.0f;
            car->f8AC = D_8011F2F0[car->id].f28 + (car->f87B > 0 ? -90.0f : 90.0f);
            car->f8D0 = 0x78;
        }
    }
    if (car->f8A4 < 1.0f) {
        car->f8A4 += 0.01f;
        if (car->f8A4 > 1.0f) {
            car->f8A4 = 1.0f;
            car->f8A1 = 0;
        }
    }
    if (car->f87C < -32 && car->f890 != 0 && car->f74C == 0 && (car->f8A1 == 0 || car->f8A1 == 2)) {
        car->f8A1 = 2;
        car->f8D4 = car->f770 * 0.0005f + car->f8D4;
        if (car->f8D4 > 1.0f) {
            car->f8D4 = 1.0f;
            car->f8D8 = 0.0f;
        }
        car->f8D0 = 0x78;
    } else if (car->f8A1 == 2 || car->f8A1 == 6 || car->f8A1 == 7) {
        car->f8D8 += 0.0025f;
        car->f8D4 -= car->f8D8;
        if (car->f8D4 < 0.1f) {
            car->f8D4 = 0.0f;
            car->f8A1 = 0;
        }
    }
    car->f8B4 = car->f8D4 * -60.0f;
}

