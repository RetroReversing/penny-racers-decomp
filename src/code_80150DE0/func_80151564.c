#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 D_8016BC18[];
extern u8 D_802398E8[];
void liftCopyFlags(void);
void stepLiftDescent(void);
void bumpPlayerSlotCounter(void);
void appendPlayerTileDlAlt(void);
void appendPrimColourCommandAlt(void);
void stepRacerTimer(void);
void appendRacerTextureCmds(void);
void objCreate(s32, s32, s32, s32, s32, s32, void *, void *, void *, f32, f32, f32, f32, f32, f32, f32, f32, f32);

/* Spawns the lift objects and the racer timer objects for the stage: the lift shafts with their descent and flag copy, and the eight racer slots around the start. */
void func_80151564(void) {
    objCreate(0, 2, 2, 0, 81, 255, D_8016BC18, stepLiftDescent, 0, 1580.0f, 169.0f, -1112.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 4, 2, 0, 81, 255, D_8016BC18, stepLiftDescent, 0, 72.0f, 149.0f, -1202.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 19, 2, 0, 83, 150, &D_8016BC18[0x10], bumpPlayerSlotCounter, appendPlayerTileDlAlt, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0, 2, 128, 81, 255, &D_8016BC18[0x20], liftCopyFlags, 0, 1396.0f, 58.0f, 4.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0, 2, 128, 81, 255, &D_8016BC18[0x20], liftCopyFlags, 0, 1596.0f, 58.0f, 4.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 3, 2, 128, 81, 255, &D_8016BC18[0x30], liftCopyFlags, 0, 800.0f, 160.0f, -1325.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 4, 2, 128, 81, 255, &D_8016BC18[0x30], liftCopyFlags, 0, -343.0f, 100.0f, -911.409973f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 20, 2, 128, 81, 255, &D_8016BC18[0x30], liftCopyFlags, 0, 1376.0f, 167.0f, 2350.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 23, 2, 0, 81, 255, &D_8016BC18[0x40], liftCopyFlags, 0, 1459.40002f, 1.0f, 809.75f, 0.0f, 134.869995f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 13, 2, 0, 81, 255, &D_8016BC18[0x40], liftCopyFlags, 0, -642.609985f, 1.0f, 185.720001f, 0.0f, -48.25f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 0, 2, 0, 81, 150, &D_8016BC18[0x50], liftCopyFlags, appendPrimColourCommandAlt, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 3, 2, 0, 81, 150, &D_8016BC18[0x60], liftCopyFlags, appendPrimColourCommandAlt, 848.0f, 1.0f, -842.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 4, 2, 0, 81, 150, &D_8016BC18[0x60], liftCopyFlags, appendPrimColourCommandAlt, 498.0f, 1.0f, -967.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    objCreate(0, 19, 2, 0, 81, 150, &D_8016BC18[0x60], liftCopyFlags, appendPrimColourCommandAlt, 225.990005f, 50.2999992f, 2020.0f, 0.0f, 0.0f, -5.69999981f, 0.5f, 1.0f, 0.625f);
    objCreate(0, 6, 2, 128, 81, 255, D_802398E8, stepRacerTimer, appendRacerTextureCmds, -900.0f, 65.0f, -1580.0f, 0.0f, 0.0f, 0.0f, 2.0f, 2.0f, 2.0f);
    objCreate(0, 6, 2, 128, 81, 255, D_802398E8, stepRacerTimer, appendRacerTextureCmds, -900.0f, 65.0f, -1420.0f, 0.0f, 0.0f, 0.0f, 2.0f, 2.0f, 2.0f);
    objCreate(0, 7, 2, 128, 81, 255, D_802398E8, stepRacerTimer, appendRacerTextureCmds, -1468.85999f, 65.0f, -1468.85999f, 0.0f, 0.0f, 0.0f, 2.0f, 2.0f, 2.0f);
    objCreate(0, 7, 2, 128, 81, 255, D_802398E8, stepRacerTimer, appendRacerTextureCmds, -1355.14001f, 65.0f, -1355.14001f, 0.0f, 0.0f, 0.0f, 2.0f, 2.0f, 2.0f);
    objCreate(0, 8, 2, 128, 81, 255, D_802398E8, stepRacerTimer, appendRacerTextureCmds, -1580.0f, 65.0f, -900.0f, 0.0f, 0.0f, 0.0f, 2.0f, 2.0f, 2.0f);
    objCreate(0, 8, 2, 128, 81, 255, D_802398E8, stepRacerTimer, appendRacerTextureCmds, -1420.0f, 65.0f, -900.0f, 0.0f, 0.0f, 0.0f, 2.0f, 2.0f, 2.0f);
    objCreate(0, 9, 2, 128, 81, 255, D_802398E8, stepRacerTimer, appendRacerTextureCmds, -1468.85999f, 65.0f, -331.140015f, 0.0f, 0.0f, 0.0f, 2.0f, 2.0f, 2.0f);
    objCreate(0, 9, 2, 128, 81, 255, D_802398E8, stepRacerTimer, appendRacerTextureCmds, -1355.14001f, 65.0f, -444.859985f, 0.0f, 0.0f, 0.0f, 2.0f, 2.0f, 2.0f);
}
