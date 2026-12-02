#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 D_8016D588[];
extern u8 D_8023991C[];
void liftCopyFlags();
void pulseRacerTimerFlag();
void gfxSetRacerPrimColorDimCopy();
void appendGoldPrimColourCommand();
void advancePlayerSlotPhaseSlowDup3();
void appendTimerDisplayList();
void advanceRdpSlotPhase();
void appendSlotRdpSetup();
void animateWaveHeights();
s32 objCreate(u8, u8, u8, u16, u8, u8, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32);

/* Spawns the water-stage decoration objects (lifts, signs, wave animation and timer objects) that spawnStageWater adds on top of the base stage set. */ void func_8015657C(void) {
    objCreate(0, 0, 2, 0x80, 0x51, 0xff, (void *)D_8016D588, (s32)liftCopyFlags, 0, 1396.0f, 58.0f, -1196.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0, 2, 0x80, 0x51, 0xff, (void *)D_8016D588, (s32)liftCopyFlags, 0, 1604.0f, 58.0f, -1196.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 1, 2, 0x80, 0x51, 0xff, (void *)(D_8016D588 + 0x20), (s32)liftCopyFlags, 0, 1867.0f, 100.0f, -1264.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0, 2, 0x80, 0x51, 0xff, (void *)(D_8016D588 + 0x20), (s32)liftCopyFlags, 0, 2167.0f, 100.0f, 1006.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x20, 2, 0x80, 0x51, 0xff, (void *)(D_8016D588 + 0x20), (s32)liftCopyFlags, 0, 782.0f, 279.0f, 1203.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x20, 2, 0x80, 0x51, 0xff, (void *)(D_8016D588 + 0x20), (s32)liftCopyFlags, 0, 1105.0f, 316.0f, 775.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 2, 2, 0x80, 0x51, 0xff, (void *)(D_8016D588 + 0x20), (s32)liftCopyFlags, 0, 1330.0f, 166.0f, -2495.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 3, 2, 0x80, 0x51, 0xff, (void *)(D_8016D588 + 0x20), (s32)liftCopyFlags, 0, 781.0f, 187.0f, -2641.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x11, 2, 0, 0x54, 0xc8, (void *)(D_8016D588 + 0x30), (s32)advanceRdpSlotPhase, (s32)appendSlotRdpSetup, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x12, 2, 0, 0x54, 0xc8, (void *)(D_8016D588 + 0x40), (s32)advanceRdpSlotPhase, (s32)appendSlotRdpSetup, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x13, 2, 0, 0x54, 0xc8, (void *)(D_8016D588 + 0x50), (s32)advanceRdpSlotPhase, (s32)appendSlotRdpSetup, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x14, 2, 0, 0x54, 0xc8, (void *)(D_8016D588 + 0x60), (s32)advanceRdpSlotPhase, (s32)appendSlotRdpSetup, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x15, 2, 0, 0x54, 0xc8, (void *)(D_8016D588 + 0x70), (s32)advanceRdpSlotPhase, (s32)appendSlotRdpSetup, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x16, 2, 0, 0x54, 0xc8, (void *)(D_8016D588 + 0x80), (s32)advanceRdpSlotPhase, (s32)appendSlotRdpSetup, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x17, 2, 0, 0x54, 0xc8, (void *)(D_8016D588 + 0x90), (s32)advanceRdpSlotPhase, (s32)appendSlotRdpSetup, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x18, 2, 0, 0x54, 0xc8, (void *)(D_8016D588 + 0xA0), (s32)advanceRdpSlotPhase, (s32)appendSlotRdpSetup, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x13, 2, 0, 0x51, 0xff, (void *)(D_8016D588 + 0xB0), (s32)advancePlayerSlotPhaseSlowDup3, (s32)appendTimerDisplayList, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x15, 2, 0, 0x51, 0xff, (void *)(D_8016D588 + 0xC0), (s32)advancePlayerSlotPhaseSlowDup3, (s32)appendTimerDisplayList, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0, 2, 0, 0x51, 0x96, (void *)(D_8016D588 + 0xE0), (s32)liftCopyFlags, (s32)gfxSetRacerPrimColorDimCopy, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0, 2, 0, 0x51, 0xff, (void *)(D_8016D588 + 0xF0), (s32)liftCopyFlags, 0, 1353.15f, 2.0f, -758.68f, 0.0f, 180.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x12, 2, 0, 0x51, 0xff, (void *)(D_8016D588 + 0xF0), (s32)liftCopyFlags, 0, -3118.37f, -167.73f, -836.35f, 9.46f, -90.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x17, 2, 0, 0x51, 0xff, (void *)(D_8016D588 + 0xF0), (s32)liftCopyFlags, 0, -3314.49f, -236.1f, 711.05f, -2.38f, 90.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0, 3, 0, 0x40, 0xff, 0, (s32)animateWaveHeights, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 7, 2, 0, 0x51, 0x96, (void *)(D_8016D588 + 0x100), (s32)liftCopyFlags, (s32)appendGoldPrimColourCommand, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 6, 2, 0, 0x51, 0xff, (void *)D_8023991C, (s32)liftCopyFlags, 0, -1135.52f, 20.82f, -1971.45f, -11.21f, 97.66f, 180.0f, 1.5f, 1.5f, 1.0f);
    objCreate(0, 9, 2, 0, 0x51, 0xff, (void *)D_8023991C, (s32)liftCopyFlags, 0, -119.8f, 66.38f, -758.67f, -10.57f, -69.97f, 2.67f, 1.5f, 1.5f, 1.0f);
    objCreate(0, 0xf, 2, 0, 0x51, 0xff, (void *)D_8023991C, (s32)liftCopyFlags, 0, -2848.69f, -102.19f, 252.08f, -8.48f, 96.21f, 0.0f, 1.5f, 1.5f, 1.0f);
    objCreate(0, 0x11, 2, 0, 0x51, 0xff, (void *)D_8023991C, (s32)liftCopyFlags, 0, -2786.02f, -30.0f, -1116.31f, -4.14f, -22.34f, 180.0f, 1.5f, 1.5f, 1.0f);
    objCreate(0, 0x16, 2, 0, 0x51, 0xff, (void *)D_8023991C, (s32)liftCopyFlags, 0, -3836.65f, -178.67f, 1306.6f, -5.28f, 157.48f, 180.0f, 1.5f, 1.5f, 1.0f);
    objCreate(0, 0x1b, 2, 0, 0x51, 0xff, (void *)D_8023991C, (s32)liftCopyFlags, 0, -1714.25f, -49.92f, 1746.89f, -6.85f, -143.61f, 174.98f, 1.5f, 1.5f, 1.0f);
    objCreate(0, 0x22, 2, 0, 0x51, 0xff, (void *)D_8023991C, (s32)liftCopyFlags, 0, 913.26f, 155.19f, -394.83f, -5.7f, 3.12f, 0.0f, 2.0f, 2.0f, 1.0f);
    objCreate(0, 0, 3, 0, 0x40, 0xff, 0, (s32)pulseRacerTimerFlag, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
}

