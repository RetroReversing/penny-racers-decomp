#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 D_8016D150[];
extern u8 D_802398E8[];
extern u8 D_8023991C[];
void liftCopyFlags();
void stepRacerTimer();
void appendRacerTextureCmds();
void appendTranslucentBlackPrimColourCommand();
void bumpPlayerSlotCounterAlt();
void appendRacerSlotAltGfx();
void advancePlayerSlotPhaseSlow();
void appendTimerDisplayListAlt();
void advancePlayerSlotPhaseSlowDup();
void appendPlayerSlotGfx();
void pulseRacerTimerFlag();
s32 objCreate(u8, u8, u8, u16, u8, u8, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32);

/* Spawns the lift platforms, racer and pickup objects, and the timer flag for stage 5 (the water stage with the lift block). */ void func_801528B4(void) {
    objCreate(0, 7, 2, 0, 0x53, 0x96, (void *)D_8016D150, (s32)bumpPlayerSlotCounterAlt, (s32)appendRacerSlotAltGfx, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 7, 2, 0, 0x54, 0x96, (void *)(D_8016D150 + 0x10), (s32)advancePlayerSlotPhaseSlow, (s32)appendTimerDisplayListAlt, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 8, 2, 0, 0x54, 0x96, (void *)(D_8016D150 + 0x20), (s32)advancePlayerSlotPhaseSlow, (s32)appendTimerDisplayListAlt, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 9, 2, 0, 0x54, 0x96, (void *)(D_8016D150 + 0x40), (s32)advancePlayerSlotPhaseSlowDup, (s32)appendPlayerSlotGfx, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 9, 2, 0, 0x53, 0x96, (void *)(D_8016D150 + 0x50), (s32)bumpPlayerSlotCounterAlt, (s32)appendRacerSlotAltGfx, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0xc, 2, 0, 0x53, 0x96, (void *)(D_8016D150 + 0x70), (s32)bumpPlayerSlotCounterAlt, (s32)appendRacerSlotAltGfx, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0xc, 2, 0, 0x54, 0x96, (void *)(D_8016D150 + 0x80), (s32)advancePlayerSlotPhaseSlow, (s32)appendTimerDisplayListAlt, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0xc, 2, 0, 0x54, 0x96, (void *)(D_8016D150 + 0x90), (s32)advancePlayerSlotPhaseSlow, (s32)appendTimerDisplayListAlt, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x1a, 2, 0, 0x53, 0x96, (void *)(D_8016D150 + 0xA0), (s32)bumpPlayerSlotCounterAlt, (s32)appendRacerSlotAltGfx, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x1a, 2, 0, 0x54, 0x96, (void *)(D_8016D150 + 0xB0), (s32)advancePlayerSlotPhaseSlowDup, (s32)appendPlayerSlotGfx, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 4, 2, 0x80, 0x51, 0xff, (void *)(D_8016D150 + 0xC0), (s32)liftCopyFlags, 0, -2113.15f, 275.0f, -2160.08f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 8, 2, 0x80, 0x51, 0xff, (void *)(D_8016D150 + 0xC0), (s32)liftCopyFlags, 0, -308.71f, 275.0f, -2578.89f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0xe, 2, 0x80, 0x51, 0xff, (void *)(D_8016D150 + 0xD0), (s32)liftCopyFlags, 0, 2031.24f, 140.0f, -1785.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0xe, 2, 0x80, 0x51, 0xff, (void *)(D_8016D150 + 0xD0), (s32)liftCopyFlags, 0, 2031.24f, 164.91f, -1501.04f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0xe, 2, 0x80, 0x51, 0xff, (void *)(D_8016D150 + 0xD0), (s32)liftCopyFlags, 0, 2168.76f, 140.0f, -1785.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0xe, 2, 0x80, 0x51, 0xff, (void *)(D_8016D150 + 0xD0), (s32)liftCopyFlags, 0, 2168.76f, 164.91f, -1501.04f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x15, 2, 0x80, 0x51, 0xff, (void *)(D_8016D150 + 0xD0), (s32)liftCopyFlags, 0, 3300.0f, 90.0f, 811.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x15, 2, 0x80, 0x51, 0xff, (void *)(D_8016D150 + 0xD0), (s32)liftCopyFlags, 0, 3300.0f, 90.0f, 989.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x15, 2, 0x80, 0x51, 0xff, (void *)(D_8016D150 + 0xD0), (s32)liftCopyFlags, 0, 3011.0f, 90.0f, 989.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x16, 2, 0x80, 0x51, 0xff, (void *)(D_8016D150 + 0xD0), (s32)liftCopyFlags, 0, 2700.0f, 90.0f, 811.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x16, 2, 0x80, 0x51, 0xff, (void *)(D_8016D150 + 0xD0), (s32)liftCopyFlags, 0, 2500.0f, 90.0f, 811.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x16, 2, 0x80, 0x51, 0xff, (void *)(D_8016D150 + 0xD0), (s32)liftCopyFlags, 0, 2700.0f, 90.0f, 989.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x16, 2, 0x80, 0x51, 0xff, (void *)(D_8016D150 + 0xD0), (s32)liftCopyFlags, 0, 2500.0f, 90.0f, 989.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0xf, 2, 0, 0x51, 0x96, (void *)(D_8016D150 + 0xE0), (s32)liftCopyFlags, (s32)appendTranslucentBlackPrimColourCommand, 1825.1f, 151.0f, -636.43f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0xf, 2, 0, 0x51, 0x96, (void *)(D_8016D150 + 0xE0), (s32)liftCopyFlags, (s32)appendTranslucentBlackPrimColourCommand, 1925.1f, 151.0f, -636.43f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0xf, 2, 0, 0x51, 0x96, (void *)(D_8016D150 + 0xE0), (s32)liftCopyFlags, (s32)appendTranslucentBlackPrimColourCommand, 2274.59f, 151.0f, -636.43f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0xf, 2, 0, 0x51, 0x96, (void *)(D_8016D150 + 0xE0), (s32)liftCopyFlags, (s32)appendTranslucentBlackPrimColourCommand, 2374.89f, 151.0f, -636.43f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0xd, 2, 0, 0x51, 0xff, (void *)(D_8016D150 + 0xF0), (s32)liftCopyFlags, 0, 2173.0f, 101.0f, -2368.6f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x14, 2, 0, 0x51, 0xff, (void *)(D_8016D150 + 0xF0), (s32)liftCopyFlags, 0, 3641.27f, 51.0f, 742.51f, 0.0f, -67.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x21, 2, 0, 0x51, 0xff, (void *)(D_8016D150 + 0xF0), (s32)liftCopyFlags, 0, -1924.19f, 1.0f, 1191.89f, 0.0f, -113.13f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 2, 2, 0x80, 0x53, 0xc8, (void *)D_802398E8, (s32)stepRacerTimer, (s32)appendRacerTextureCmds, -2001.99f, 172.5f, -1080.0f, 0.0f, 0.0f, 0.0f, 3.0f, 3.0f, 3.0f);
    objCreate(0, 2, 2, 0x80, 0x53, 0xc8, (void *)D_802398E8, (s32)stepRacerTimer, (s32)appendRacerTextureCmds, -2195.58f, 172.5f, -1080.0f, 0.0f, 0.0f, 0.0f, 3.0f, 3.0f, 3.0f);
    objCreate(0, 3, 2, 0x80, 0x53, 0xc8, (void *)D_802398E8, (s32)stepRacerTimer, (s32)appendRacerTextureCmds, -1994.96f, 272.5f, -1682.0f, 0.0f, 0.0f, 0.0f, 3.0f, 3.0f, 3.0f);
    objCreate(0, 3, 2, 0x80, 0x53, 0xc8, (void *)D_802398E8, (s32)stepRacerTimer, (s32)appendRacerTextureCmds, -2202.52f, 272.5f, -1682.0f, 0.0f, 0.0f, 0.0f, 3.0f, 3.0f, 3.0f);
    objCreate(0, 9, 2, 0x80, 0x53, 0xc8, (void *)D_802398E8, (s32)stepRacerTimer, (s32)appendRacerTextureCmds, 157.5f, 182.5f, -2782.5f, 0.0f, 0.0f, 0.0f, 3.0f, 3.0f, 3.0f);
    objCreate(0, 9, 2, 0x80, 0x53, 0xc8, (void *)D_802398E8, (s32)stepRacerTimer, (s32)appendRacerTextureCmds, 452.5f, 182.5f, -2782.5f, 0.0f, 0.0f, 0.0f, 3.0f, 3.0f, 3.0f);
    objCreate(0, 0xa, 2, 0x80, 0x53, 0xc8, (void *)D_802398E8, (s32)stepRacerTimer, (s32)appendRacerTextureCmds, 750.0f, 182.5f, -2782.5f, 0.0f, 0.0f, 0.0f, 3.0f, 3.0f, 3.0f);
    objCreate(0, 0xa, 2, 0x80, 0x53, 0xc8, (void *)D_802398E8, (s32)stepRacerTimer, (s32)appendRacerTextureCmds, 1050.0f, 182.5f, -2782.5f, 0.0f, 0.0f, 0.0f, 3.0f, 3.0f, 3.0f);
    objCreate(0, 0x17, 2, 0x80, 0x53, 0xc8, (void *)D_802398E8, (s32)stepRacerTimer, (s32)appendRacerTextureCmds, 2128.71f, 114.68f, 928.72f, 0.0f, 0.0f, 0.0f, 3.0f, 3.0f, 3.0f);
    objCreate(0, 0x17, 2, 0x80, 0x53, 0xc8, (void *)D_802398E8, (s32)stepRacerTimer, (s32)appendRacerTextureCmds, 2247.64f, 114.68f, 1047.64f, 0.0f, 0.0f, 0.0f, 3.0f, 3.0f, 3.0f);
    objCreate(0, 0x18, 2, 0x80, 0x53, 0xc8, (void *)D_802398E8, (s32)stepRacerTimer, (s32)appendRacerTextureCmds, 1950.75f, 114.68f, 1350.75f, 0.0f, 0.0f, 0.0f, 3.0f, 3.0f, 3.0f);
    objCreate(0, 0x18, 2, 0x80, 0x53, 0xc8, (void *)D_802398E8, (s32)stepRacerTimer, (s32)appendRacerTextureCmds, 2072.3f, 114.68f, 1472.3f, 0.0f, 0.0f, 0.0f, 3.0f, 3.0f, 3.0f);
    objCreate(0, 4, 2, 0, 0x51, 0xff, (void *)D_8023991C, (s32)liftCopyFlags, 0, -2057.34f, 301.25f, -2239.16f, 0.0f, 22.48f, 0.0f, 2.0f, 2.0f, 1.0f);
    objCreate(0, 0xf, 2, 0, 0x51, 0xff, (void *)D_8023991C, (s32)liftCopyFlags, 0, 1816.39f, 237.5f, -96.03f, 0.0f, 150.62f, -180.0f, 2.0f, 2.0f, 1.0f);
    objCreate(0, 0xf, 2, 0, 0x51, 0xff, (void *)D_8023991C, (s32)liftCopyFlags, 0, 2381.26f, 237.5f, -100.44f, 0.0f, -151.87f, 0.0f, 2.0f, 2.0f, 1.0f);
    objCreate(0, 0x13, 2, 0, 0x51, 0xff, (void *)D_8023991C, (s32)liftCopyFlags, 0, 4072.6f, 126.7f, 303.8f, 0.0f, -67.33f, 0.0f, 2.0f, 2.0f, 1.0f);
    objCreate(0, 0x1b, 2, 0, 0x51, 0xff, (void *)D_8023991C, (s32)liftCopyFlags, 0, -596.0f, 137.5f, 1500.0f, 0.0f, 90.0f, 0.0f, 2.0f, 2.0f, 1.0f);
    objCreate(0, 0, 3, 0, 0x40, 0xff, 0, (s32)pulseRacerTimerFlag, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
}

