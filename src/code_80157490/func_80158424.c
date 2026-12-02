#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 D_8016D748[][16];
extern u8 D_80239880[];
extern u8 D_802398B4[];
extern u8 D_8023991C[];
s32 objCreate(u8 arg0, u8 arg1, u8 arg2, u16 arg3, u8 arg4, u8 arg5, void *arg6, void *arg7, void *arg8, f32 arg9, f32 arg10, f32 arg11, f32 arg12, f32 arg13, f32 arg14, f32 arg15, f32 arg16, f32 arg17);
void liftCopyFlags();
void pulseRacerTimerFlag();
void gfxAppendRacerDimPrimColor();
void bumpSlotTileCounter();
void appendSlotTileLoadGfx();
void bumpSlotTextureCounter();
void appendSlotTextureGfx();
void bumpRacerViewCounter();
void appendRacerViewGfxO1();
void updateSwayOffsets();
void updateWobblePhases();
void updateSlotHoverZ();
void func_80157E30();
void spawnPeriodicObjects();
/* Spawns the fixed set of stage objects (tile and texture slots, lift and hover objects, and the periodic timers) for the stage. */ void func_80158424(void)
{
    objCreate(0, 2, 2, 0, 0x54, 0x96, D_8016D748[0], bumpSlotTileCounter, appendSlotTileLoadGfx, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 5, 2, 0, 0x54, 0x96, D_8016D748[0x1], bumpSlotTileCounter, appendSlotTileLoadGfx, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 19, 2, 0, 0x54, 0x96, D_8016D748[0x2], bumpSlotTileCounter, appendSlotTileLoadGfx, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 20, 2, 0, 0x54, 0x96, D_8016D748[0x3], bumpSlotTileCounter, appendSlotTileLoadGfx, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 21, 2, 0, 0x54, 0x96, D_8016D748[0x4], bumpSlotTileCounter, appendSlotTileLoadGfx, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 25, 2, 0, 0x54, 0x96, D_8016D748[0x5], bumpSlotTileCounter, appendSlotTileLoadGfx, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 16, 2, 0, 0x54, 0x96, D_8016D748[0x6], bumpSlotTileCounter, appendSlotTileLoadGfx, 0.0f, -15.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 31, 2, 0, 0x54, 0x96, D_8016D748[0x7], bumpSlotTextureCounter, appendSlotTextureGfx, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 34, 2, 0, 0x54, 0x96, D_8016D748[0x8], bumpSlotTileCounter, appendSlotTileLoadGfx, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 35, 2, 0, 0x54, 0x96, D_8016D748[0x9], bumpSlotTileCounter, appendSlotTileLoadGfx, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 36, 2, 0, 0x54, 0x96, D_8016D748[0xA], bumpSlotTileCounter, appendSlotTileLoadGfx, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 37, 2, 0, 0x54, 0x96, D_8016D748[0xB], bumpSlotTileCounter, appendSlotTileLoadGfx, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0, 2, 128, 0x51, 0xff, D_8016D748[0xC], liftCopyFlags, 0, 604.0f, 58.0f, 3992.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0, 2, 128, 0x51, 0xff, D_8016D748[0xC], liftCopyFlags, 0, 604.0f, 58.0f, 3784.5f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 2, 2, 0, 0x51, 0xff, D_8016D748[0xD], updateSlotHoverZ, 0, -818.0f, -50.0f, 4201.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 5, 2, 0, 0x51, 0xff, D_8016D748[0xE], func_80157E30, 0, -1580.0f, -62.0f, 2240.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 34, 2, 0, 0x51, 0xff, D_8016D748[0xF], func_80157E30, 0, 1885.0f, -50.0f, 2484.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0, 2, 128, 0x51, 0xff, D_8016D748[0x10], liftCopyFlags, 0, 712.0f, -50.0f, 4346.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 3, 2, 128, 0x51, 0xff, D_8016D748[0x10], liftCopyFlags, 0, -1017.0f, -50.0f, 3333.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 20, 2, 128, 0x51, 0xff, D_8016D748[0x10], liftCopyFlags, 0, 300.0f, -150.0f, -4302.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 1, 2, 128, 0x51, 0xff, D_8016D748[0x11], liftCopyFlags, 0, -300.0f, -50.0f, 4725.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 30, 2, 0, 0x53, 0xff, D_8016D748[0x12], bumpRacerViewCounter, appendRacerViewGfxO1, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0, 2, 0, 0x53, 0x96, D_8016D748[0x13], liftCopyFlags, gfxAppendRacerDimPrimColor, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 20, 2, 0, 0x51, 0xff, D_8016D748[0x14], liftCopyFlags, 0, -380.0f, -99.0f, -3180.0f, 0.0f, 90.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 5, 2, 0, 0x51, 0xff, D_8016D748[0x14], liftCopyFlags, 0, -557.0f, 2.0f, 2150.0f, 0.0f, 134.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 37, 2, 0, 0x51, 0xff, D_8016D748[0x14], liftCopyFlags, 0, 1200.0f, 2.0f, 3795.0f, 0.0f, -90.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 12, 1, 0, 0x51, 0xff, D_80239880, updateWobblePhases, 0, -2943.5f, 325.0f, -250.5f, 0.0f, -45.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 20, 1, 0, 0x51, 0xff, D_802398B4, updateSwayOffsets, 0, 0.0f, 30.0f, -3500.0f, 0.0f, -90.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 6, 2, 0, 0x51, 0xff, D_8023991C, liftCopyFlags, 0, -154.0f, 121.77999877929688f, 1321.22998046875f, 0.0f, -90.0f, 180.0f, 2.0f, 2.0f, 1.0f);
    objCreate(0, 14, 2, 0, 0x51, 0xff, D_8023991C, liftCopyFlags, 0, -2685.2900390625f, -103.16000366210938f, -2083.050048828125f, 0.0f, 45.0f, 0.0f, 2.0f, 2.0f, 1.0f);
    objCreate(0, 23, 2, 0, 0x51, 0xff, D_8023991C, liftCopyFlags, 0, 232.1199951171875f, 200.0f, -1947.0f, 0.0f, 178.27000427246094f, 0.0f, 2.0f, 2.0f, 1.0f);
    objCreate(0, 0, 3, 0, 0x40, 0xff, 0, pulseRacerTimerFlag, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0, 3, 0, 0x40, 0xff, 0, spawnPeriodicObjects, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
}

