#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x536];
    u16 tableIdx;
    u8 pad538[0x748 - 0x538];
    f32 speed;
    u8 pad74C[0xC];
    f32 boostLevel;
    f32 boostRate;
    u8 pad760[0x894 - 0x760];
    s32 boostMode;
} RacerCar;

typedef struct {
    f32 *tbl;
    u8 pad[8];
} Tbl;

extern Tbl D_802D2C74[];

/* Ramps car->boostLevel while boost is on: mode 1 sets the rate from the table, other modes add to it (floored at zero), and the level grows by the rate until it reaches the table cap. With boost off the level resets to zero. */
void func_80224334(RacerCar *car) {
    f32 rate;
    f32 level;

    if (car->boostMode != 0) {
        if (car->boostMode == 1) {
            car->boostRate = D_802D2C74[car->tableIdx].tbl[1];
        } else {
            rate = car->boostRate + D_802D2C74[car->tableIdx].tbl[2];
            car->boostRate = rate;
            if (rate < 0.0f) {
                car->boostRate = 0.0f;
            }
        }
        level = car->boostLevel;
        if (level < *D_802D2C74[car->tableIdx].tbl) {
            car->boostLevel = level + car->boostRate;
        }
        car->speed = car->speed;
    } else {
        car->boostLevel = 0.0f;
    }
}
