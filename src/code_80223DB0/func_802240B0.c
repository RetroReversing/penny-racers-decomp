#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
struct Racer {
    char pad0[0x748];
    f32 dist;
    u8 boostLevel;
    u8 levelCooldown;
    char pad1[0x87A - 0x74E];
    u8 levelMode;
    char pad2[0x890 - 0x87B];
    s32 boostReady;
    char pad3[0x8A0 - 0x894];
    u8 levelRequest;
};

/* Steps the racer's boost level up or down: from distance to the leader in
 * mode 0, or from the requested level in mode 1. Each step starts a 60-tick cooldown. */
void func_802240B0(struct Racer *racer)
{
    switch (racer->levelMode) {
    case 0:
        if (racer->boostLevel != 5) {
            if (racer->dist > 5000.0f && racer->levelCooldown == 0 && racer->boostReady != 0) {
                if (racer->boostLevel < 4) {
                    racer->boostLevel = racer->boostLevel + 1;
                    racer->levelCooldown = racer->levelCooldown + 0x3C;
                }
                return;
            }
            if (racer->dist < 3000.0f && racer->levelCooldown == 0 && racer->boostLevel != 0) {
                racer->boostLevel = racer->boostLevel - 1;
                racer->levelCooldown = racer->levelCooldown + 0x3C;
            }
        }
        break;
    case 1:
        switch (racer->levelRequest) {
        case 1:
            if (racer->boostLevel < 4) {
                racer->boostLevel = racer->boostLevel + 1;
                racer->levelCooldown = racer->levelCooldown + 0x3C;
            }
            break;
        case 2:
            if (racer->boostLevel != 0) {
                racer->boostLevel = racer->boostLevel - 1;
                racer->levelCooldown = racer->levelCooldown + 0x3C;
            }
            break;
        }
        racer->levelRequest = 0;
        break;
    }
}

