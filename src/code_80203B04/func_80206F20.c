#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern u8 D_3EACF0[];
extern u8 D_3ED8F0[];
extern u8 D_8030BD90[];
extern s8 menuLocked;
extern s16 menuCursorState;
extern s8 D_8021F260[];

void dmaRomToRam(void *, void *, s32);
void objCreate(s32, s32, s32, s32, s32, s32, s32, void *, void *, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void createSceneObjects(void);
void clearSelectionBytes(void);
void clearNameSlots(void);
void setScreenTransition(s32, s32, s32, s32, s32);
void updateCupUnlockTier(void);
extern char updateMenuSelection[];
extern char drawMainMenuScreen[];

/* Loads the menu scene: DMAs its assets, builds scene objects, resets menu state and registers the menu selection update object. */ /* Loads the menu scene: DMA's its assets, builds scene objects, resets menu state and registers the menu selection update object. */ void func_80206F20(void) {
    dmaRomToRam(D_3EACF0, D_8030BD90, D_3ED8F0 - D_3EACF0);
    createSceneObjects();
    clearSelectionBytes();
    clearNameSlots();
    menuLocked = 0;
    menuCursorState = 0;
    setScreenTransition(1, 6, 0, 0, 0);
    objCreate(0, 0, 3, 0, 0x40, 0, 0, updateMenuSelection, drawMainMenuScreen, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    D_8021F260[0] = 0;
    D_8021F260[1] = 0;
    D_8021F260[2] = 0;
    D_8021F260[4] = 0;
    updateCupUnlockTier();
}

