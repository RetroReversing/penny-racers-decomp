#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 D_8016D428[][16];
extern u8 D_8023991C[];
s32 objCreate(u8 arg0, u8 arg1, u8 arg2, u16 arg3, u8 arg4, u8 arg5, void *arg6, void *arg7, void *arg8, f32 arg9, f32 arg10, f32 arg11, f32 arg12, f32 arg13, f32 arg14, f32 arg15, f32 arg16, f32 arg17);
void liftCopyFlags();
void appendClearGeometryModeCommand();
void bumpPlayerSlotCounterA();
void appendPlayerSlotAltGfx();
void pulseRacerTimerFlag();

/* Creates the second fixed set of stage objects for the water stage, after spawnWaterStageObjects. */ void func_801552C4(void)
{
    objCreate(0, 0, 2, 128, 0x51, 0xff, D_8016D428[0], liftCopyFlags, 0, 4.0f, 58.0f, 396.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0, 2, 128, 0x51, 0xff, D_8016D428[0], liftCopyFlags, 0, 4.0f, 58.0f, 204.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 12, 2, 128, 0x51, 0xff, D_8016D428[0x2], liftCopyFlags, 0, 254.3800048828125f, 100.0f, -1663.43994140625f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 19, 2, 128, 0x51, 0xff, D_8016D428[0x2], liftCopyFlags, 0, 925.0f, 156.0f, 1362.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 17, 2, 128, 0x51, 0xff, D_8016D428[0x3], liftCopyFlags, 0, 2523.820068359375f, 212.92999267578125f, 421.80999755859375f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 18, 2, 128, 0x51, 0xff, D_8016D428[0x3], liftCopyFlags, 0, 2274.360107421875f, 148.75999450683594f, 1056.7099609375f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 2, 2, 128, 0x51, 0xff, D_8016D428[0x4], liftCopyFlags, 0, -696.6699829101562f, 363.0f, 10.380000114440918f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 15, 2, 128, 0x51, 0xff, D_8016D428[0x4], liftCopyFlags, 0, 1817.5f, 343.0f, -560.5599975585938f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 18, 2, 128, 0x51, 0xff, D_8016D428[0x4], liftCopyFlags, 0, 1863.260009765625f, 325.0f, 664.3800048828125f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 2, 2, 128, 0x51, 0xff, D_8016D428[0x4], liftCopyFlags, 0, -1211.0f, 363.0f, 542.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 6, 2, 128, 0x51, 0xff, D_8016D428[0x5], liftCopyFlags, 0, -2476.7099609375f, 88.0f, 19.729999542236328f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 6, 2, 0, 0x51, 0x9b, D_8016D428[0x6], liftCopyFlags, appendClearGeometryModeCommand, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 8, 2, 0, 0x51, 0x9b, D_8016D428[0x7], liftCopyFlags, appendClearGeometryModeCommand, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 11, 2, 0, 0x51, 0x9b, D_8016D428[0x8], liftCopyFlags, appendClearGeometryModeCommand, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 13, 2, 0, 0x51, 0x9b, D_8016D428[0x9], liftCopyFlags, appendClearGeometryModeCommand, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 19, 2, 0, 0x51, 0xff, D_8016D428[0xA], bumpPlayerSlotCounterA, appendPlayerSlotAltGfx, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 6, 2, 0, 0x51, 0xff, D_8016D428[0xB], liftCopyFlags, 0, -2464.0f, 139.0f, 194.0f, 0.0f, 153.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 13, 2, 0, 0x51, 0xff, D_8016D428[0xB], liftCopyFlags, 0, 678.0f, 1.0f, -1267.0f, 0.0f, 90.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 17, 2, 0, 0x51, 0xff, D_8016D428[0xB], liftCopyFlags, 0, 2699.0f, 151.0f, 462.0f, 4.0f, -27.0f, 8.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 17, 2, 0, 0x51, 0xff, D_8016D428[0xB], liftCopyFlags, 0, 2166.0f, 69.0f, 194.0f, 9.0f, -18.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 4, 2, 0, 0x51, 0xff, D_8016D428[0xC], liftCopyFlags, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 2, 2, 0, 0x51, 0xff, D_8023991C, liftCopyFlags, 0, -1062.0400390625f, 143.97000122070312f, 415.2300109863281f, 0.0f, 65.41000366210938f, 180.0f, 2.0f, 2.0f, 1.0f);
    objCreate(0, 8, 2, 0, 0x51, 0xff, D_8023991C, liftCopyFlags, 0, -2032.7900390625f, 129.64999389648438f, -995.8699951171875f, -7.170000076293945f, 4.039999961853027f, 0.0f, 2.0f, 2.0f, 1.0f);
    objCreate(0, 14, 2, 0, 0x51, 0xff, D_8023991C, liftCopyFlags, 0, 1655.56005859375f, 133.8300018310547f, -428.239990234375f, 0.0f, -117.62999725341797f, 180.0f, 2.0f, 2.0f, 1.0f);
    objCreate(0, 20, 2, 0, 0x51, 0xff, D_8023991C, liftCopyFlags, 0, 728.030029296875f, 151.0500030517578f, 902.5700073242188f, -8.180000305175781f, 106.69999694824219f, 0.0f, 2.0f, 2.0f, 1.0f);
    objCreate(0, 0, 3, 0, 0x40, 0xff, 0, pulseRacerTimerFlag, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
}

