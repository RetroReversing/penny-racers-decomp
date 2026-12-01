#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern s8 D_41CF00;
extern s8 soundOptionsRomStart;
extern s8 D_80190CB2;
extern s32 trackPointHeader;
extern u8 cursorExtendFlag;
extern s8 D_801CA13C;
extern s8 menuArrowAlpha;
extern s32 D_8030BD90;
extern s32 updateSceneTransition;
extern s32 drawMenuBackdrop;
extern void dmaRomToRam(void *, void *, s32);
extern void createSceneObjects(void);
extern void setScreenTransition(s32, s32, s32, s32, s32);
extern void objCreate(s32, s32, s32, s32, s32, s32, s32, void *, void *, s32, s32, s32, s32, s32, s32, s32, s32, s32);

/* Sets up the sound options screen: loads its overlay from ROM, builds the scene objects and transition, then resets the cursor and arrow state. */ void func_80215700(void) {
    dmaRomToRam(&D_41CF00, &D_8030BD90, &soundOptionsRomStart - &D_41CF00);
    createSceneObjects();
    setScreenTransition(1, 0x14, 0, 0, 0);
    D_801CA13C = 1;
    if (cursorExtendFlag == 0) {
        *(s8 *)&trackPointHeader = 3;
        *((s8 *)&trackPointHeader + 1) = 5;
        *((s8 *)&trackPointHeader + 2) = 0;
        *((s8 *)&trackPointHeader + 3) = 0;
    }
    menuArrowAlpha = 0;
    D_80190CB2 = 0;
    objCreate(0, 0, 3, 0, 0x40, 0, 0, &updateSceneTransition, &drawMenuBackdrop, 0, 0, 0, 0, 0, 0, 0, 0, 0);
}

