#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 objCreate(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 hideObjectList();
s32 func_801DD938(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 spawnSceneFadeObjects();
extern u8 pendingScreenId;
extern s32 updatePakMenuState;
extern s32 func_801E3640;
extern s32 updateSaveCheckState;

/* Requests a menu screen: records its id, resets the fade state, and spawns the
 * object that runs that screen. Screen 8 has its own layout and returns early. */
void func_801E1EEC(u8 screenId, u8 param)
{
    pendingScreenId = screenId;
    hideObjectList();
    spawnSceneFadeObjects();
    if (screenId == 8) {
        func_801DD938(0x10, 0x4C, 0xA, 2, 0xC8, 0xB4, 0x12, 0x1F, 0, 0x21);
        return;
    }
    if (screenId == 6) {
        objCreate(0, param, 3, 0, 0, 0xFF, 0, (s32) &func_801E3640, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else if (screenId == 9) {
        objCreate(0, param, 3, 0, 0, 0xFF, 0, (s32) &updateSaveCheckState, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        objCreate(0, param, 3, 0, 0, 0xFF, 0, (s32) &updatePakMenuState, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    }
}

