#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 D_8016B880[];
extern u8 D_8016B8E0[];
extern u8 D_8016BA30[];
extern u8 D_80239714[];
void liftCopyFlags();
void appendRacerFlagRdpStateAlt();
void appendRacerRdpState();
void appendRacerRdpStateAlt();
void appendRacerFlagRdpState();
void advanceRacerCounter();
void appendPlayerTileDl();
void updateLiftPlatformBob();
void updateLiftPlatformHeight();
void updateLiftPlatformHeightInverted();
void updateBlinkLights();
s32 objCreate(u8, u8, u8, u16, u8, u8, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32);

/* Spawns the stage 2 racer and pickup objects, the lift platforms and their sub-parts, and the moving platform and blinking light objects. */ void func_8014D830(void) {
    s32 idx;
    for (idx = 0; idx < 6; idx++) {
        objCreate(0, 0, 2, 0, 0x53, 0x96, (void *)(D_8016B880 + idx * 16), (s32)advanceRacerCounter, (s32)appendPlayerTileDl, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    }
    objCreate(0, 0, 2, 0, 0x51, 0xff, (void *)D_8016B8E0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0, 2, 0, 0x51, 0xff, (void *)(D_8016B8E0 + 0x10), 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0, 2, 0, 0x51, 0xff, (void *)(D_8016B8E0 + 0x20), 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0, 2, 0, 0x51, 0xff, (void *)(D_8016B8E0 + 0x30), 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0xf, 2, 0, 0x51, 0xff, (void *)(D_8016B8E0 + 0x40), (s32)liftCopyFlags, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x19, 2, 0x80, 0x51, 0xff, (void *)(D_8016B8E0 + 0x90), (s32)liftCopyFlags, 0, -2950.0f, 98.0f, 705.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x1b, 2, 0x80, 0x51, 0xff, (void *)(D_8016B8E0 + 0x90), (s32)liftCopyFlags, 0, -2995.0f, 100.0f, -400.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0, 2, 0x80, 0x51, 0xff, (void *)(D_8016B8E0 + 0x50), (s32)liftCopyFlags, 0, -4.0f, 58.0f, -1446.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0, 2, 0x80, 0x51, 0xff, (void *)(D_8016B8E0 + 0x50), (s32)liftCopyFlags, 0, -4.0f, 58.0f, -1654.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 5, 2, 0x80, 0x51, 0xff, (void *)(D_8016B8E0 + 0x60), (s32)liftCopyFlags, 0, 1918.0f, -55.0f, -1039.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 5, 2, 0x80, 0x51, 0xff, (void *)(D_8016B8E0 + 0x60), (s32)liftCopyFlags, 0, 2068.0f, -69.0f, -1039.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 5, 2, 0x80, 0x51, 0xff, (void *)(D_8016B8E0 + 0x60), (s32)liftCopyFlags, 0, 2217.0f, -77.0f, -1029.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0xd, 2, 0x80, 0x51, 0xff, (void *)(D_8016B8E0 + 0x60), (s32)liftCopyFlags, 0, 492.0f, -35.0f, 1300.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0xd, 2, 0x80, 0x51, 0xff, (void *)(D_8016B8E0 + 0x60), (s32)liftCopyFlags, 0, 492.0f, -35.0f, 1180.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0xd, 2, 0x80, 0x51, 0xff, (void *)(D_8016B8E0 + 0x60), (s32)liftCopyFlags, 0, 492.0f, -35.0f, 1050.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x17, 2, 0x80, 0x51, 0xff, (void *)(D_8016B8E0 + 0x60), (s32)liftCopyFlags, 0, -1353.0f, 23.0f, 699.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x17, 2, 0x80, 0x51, 0xff, (void *)(D_8016B8E0 + 0x60), (s32)liftCopyFlags, 0, -1386.0f, 20.0f, 824.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x17, 2, 0x80, 0x51, 0xff, (void *)(D_8016B8E0 + 0x60), (s32)liftCopyFlags, 0, -1452.0f, 18.0f, 935.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x1e, 2, 0x80, 0x51, 0xff, (void *)(D_8016B8E0 + 0x60), (s32)liftCopyFlags, 0, -936.0f, 15.0f, -887.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x1e, 2, 0x80, 0x51, 0xff, (void *)(D_8016B8E0 + 0x60), (s32)liftCopyFlags, 0, -850.0f, 15.0f, -984.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x1e, 2, 0x80, 0x51, 0xff, (void *)(D_8016B8E0 + 0x60), (s32)liftCopyFlags, 0, -817.0f, 15.0f, -1110.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 5, 2, 0, 0x51, 0xff, (void *)(D_8016B8E0 + 0x70), (s32)liftCopyFlags, 0, 1920.0f, -25.0f, -1040.0f, 0.0f, -45.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 5, 2, 0, 0x51, 0xff, (void *)(D_8016B8E0 + 0x70), (s32)liftCopyFlags, 0, 2070.0f, -39.0f, -1040.0f, 0.0f, -45.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 5, 2, 0, 0x51, 0xff, (void *)(D_8016B8E0 + 0x70), (s32)liftCopyFlags, 0, 2219.0f, -46.0f, -1030.0f, 0.0f, -45.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0xd, 2, 0, 0x51, 0xff, (void *)(D_8016B8E0 + 0x70), (s32)liftCopyFlags, 0, 492.0f, -5.0f, 1050.0f, 0.0f, 180.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0xd, 2, 0, 0x51, 0xff, (void *)(D_8016B8E0 + 0x70), (s32)liftCopyFlags, 0, 492.0f, -5.0f, 1170.0f, 0.0f, 180.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0xd, 2, 0, 0x51, 0xff, (void *)(D_8016B8E0 + 0x70), (s32)liftCopyFlags, 0, 492.0f, -5.0f, 1300.0f, 0.0f, 180.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x17, 2, 0, 0x51, 0xff, (void *)(D_8016B8E0 + 0x70), (s32)liftCopyFlags, 0, -1353.0f, 53.0f, 699.0f, 0.0f, 180.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x17, 2, 0, 0x51, 0xff, (void *)(D_8016B8E0 + 0x70), (s32)liftCopyFlags, 0, -1386.0f, 50.0f, 824.0f, 0.0f, 180.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x17, 2, 0, 0x51, 0xff, (void *)(D_8016B8E0 + 0x70), (s32)liftCopyFlags, 0, -1452.0f, 48.0f, 935.0f, 0.0f, 180.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x1e, 2, 0, 0x51, 0xff, (void *)(D_8016B8E0 + 0x70), (s32)liftCopyFlags, 0, -936.0f, 45.0f, -887.0f, 0.0f, 90.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x1e, 2, 0, 0x51, 0xff, (void *)(D_8016B8E0 + 0x70), (s32)liftCopyFlags, 0, -850.0f, 45.0f, -984.0f, 0.0f, 90.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x1e, 2, 0, 0x51, 0xff, (void *)(D_8016B8E0 + 0x70), (s32)liftCopyFlags, 0, -817.0f, 45.0f, -1110.0f, 0.0f, 90.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x13, 2, 0, 0x51, 0xff, (void *)(D_8016B8E0 + 0x100), (s32)liftCopyFlags, 0, -458.0f, 95.0f, -380.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x15, 2, 0, 0x51, 0xff, (void *)(D_8016B8E0 + 0x110), (s32)liftCopyFlags, 0, -1345.0f, 95.0f, -399.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0xd, 1, 0x8000, 0x53, 0x9b, (void *)D_80239714, (s32)updateLiftPlatformBob, (s32)appendRacerFlagRdpState, 174.0f, -46.0f, 1376.0f, 10.0f, 45.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0xf, 1, 0x8000, 0x53, 0x9b, (void *)D_80239714, (s32)updateLiftPlatformBob, (s32)appendRacerFlagRdpState, -770.0f, -16.0f, 1363.0f, 10.0f, -45.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 1, 1, 0x8000, 0x53, 0x9b, (void *)D_80239714, (s32)updateLiftPlatformHeight, (s32)appendRacerFlagRdpStateAlt, 50.0f, 4.0f, -1727.0f, 10.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 1, 1, 0x8000, 0x53, 0x9b, (void *)D_80239714, (s32)updateLiftPlatformHeightInverted, (s32)appendRacerRdpState, 250.0f, 4.0f, -1727.0f, 10.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 1, 1, 0x8000, 0x53, 0x9b, (void *)D_80239714, (s32)updateLiftPlatformHeight, (s32)appendRacerFlagRdpState, 150.0f, 4.0f, -1423.0f, 10.0f, 180.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 1, 1, 0x8000, 0x53, 0x9b, (void *)D_80239714, (s32)updateLiftPlatformHeightInverted, (s32)appendRacerRdpStateAlt, 350.0f, 4.0f, -1423.0f, 10.0f, 180.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x13, 2, 0, 0x51, 0xff, (void *)(D_8016B8E0 + 0x120), (s32)liftCopyFlags, (s32)appendRacerFlagRdpState, -444.0f, 120.0f, -156.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x14, 2, 0, 0x51, 0xff, (void *)(D_8016B8E0 + 0x130), (s32)liftCopyFlags, (s32)appendRacerFlagRdpState, -900.0f, 120.0f, -330.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x15, 2, 0, 0x51, 0xff, (void *)(D_8016B8E0 + 0x140), (s32)liftCopyFlags, (s32)appendRacerFlagRdpState, -1357.0f, 120.0f, -187.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 6, 2, 0, 0x51, 0xff, (void *)(D_8016B8E0 + 0x80), (s32)liftCopyFlags, 0, 2400.0f, -10.0f, -602.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x1d, 2, 0, 0x51, 0xff, (void *)(D_8016B8E0 + 0xA0), (s32)liftCopyFlags, 0, -1500.0f, 75.0f, -1104.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x1d, 2, 0, 0x51, 0xff, (void *)(D_8016B8E0 + 0xB0), (s32)liftCopyFlags, 0, -1781.0f, 75.0f, -1230.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x1d, 2, 0, 0x51, 0xff, (void *)(D_8016B8E0 + 0xC0), (s32)liftCopyFlags, 0, -1219.0f, 75.0f, -1280.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x1d, 2, 0, 0x51, 0xff, (void *)(D_8016B8E0 + 0xD0), (s32)liftCopyFlags, 0, -1496.0f, 191.0f, -1188.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x1a, 2, 0, 0x51, 0xff, (void *)(D_8016B8E0 + 0xE0), (s32)liftCopyFlags, 0, -2929.0f, 44.0f, 485.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x1c, 2, 0x80, 0x51, 0xff, (void *)(D_8016B8E0 + 0xF0), (s32)liftCopyFlags, 0, -2075.0f, 79.0f, -1180.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0xa, 2, 0x80, 0x51, 0xff, (void *)(D_8016B8E0 + 0xF0), (s32)liftCopyFlags, 0, 877.0f, -6.0f, -111.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 9, 2, 0x80, 0x51, 0xff, (void *)(D_8016B8E0 + 0xF0), (s32)liftCopyFlags, 0, 1477.0f, -6.0f, -311.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x12, 2, 0x80, 0x51, 0xff, (void *)(D_8016B8E0 + 0xF0), (s32)liftCopyFlags, 0, -105.0f, 97.0f, 297.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x18, 2, 0x80, 0x51, 0xff, (void *)(D_8016B8E0 + 0xF0), (s32)liftCopyFlags, 0, -2076.0f, 78.0f, 1290.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x1b, 2, 0x80, 0x51, 0xff, (void *)(D_8016B8E0 + 0xF0), (s32)liftCopyFlags, 0, -2940.0f, 77.0f, -100.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x19, 2, 0x80, 0x51, 0xff, (void *)(D_8016B8E0 + 0xF0), (s32)liftCopyFlags, 0, -2776.0f, 78.0f, 1040.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0, 3, 0, 0x40, 0xff, 0, (s32)updateBlinkLights, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0xf, 2, 0, 0x51, 0xff, (void *)(D_8016B8E0 + 0x150), (s32)liftCopyFlags, 0, -1057.0f, -19.0f, 1269.0f, 0.0f, -8.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0x1a, 2, 0, 0x51, 0xff, (void *)(D_8016B8E0 + 0x150), (s32)liftCopyFlags, 0, -2475.0f, 1.0f, 364.0f, 0.0f, 0.0f, 0.0f, 0.8f, 1.0f, 1.0f);
}

