#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern char D_3ED8F0[];
extern char D_400E00[];
extern char D_8030BD90[];
extern char carouselSelected[];
extern s32 D_8021AFDC;
extern s8 menuLocked;
extern s8 menuArrowStarted;
extern s32 menuScrollDir;
extern s32 menuScrollPos;
extern s16 D_8021E110;
extern s8 D_8021F260[];
void dmaRomToRam();
s16 objCreate();
void createSceneObjects();
void setScreenTransition();
void updateMenuLabelPtr();
void initMenuLabelState();
void updateTrackSelectMenu();
void drawMenuScene();
void updateMenuArrowOffset();
void drawCenteredLabel();

/* Loads the menu code from ROM, builds the scene objects and resets the menu state, then spawns the menu and its overlay objects. */ void func_8020C7A0(void)
{
    s32 slot;

    dmaRomToRam(D_3ED8F0, D_8030BD90, D_400E00 - D_3ED8F0);
    createSceneObjects();
    menuScrollPos = 0;
    menuScrollDir = 0;
    initMenuLabelState();
    updateMenuLabelPtr();
    slot = 0;
    do {
        *(s32 *)(carouselSelected + (slot & 0xFF) * 4) = 0;
        slot++;
    } while (((u32)(slot & 0xFF)) < 4U);
    if (D_8021AFDC == 0x18) {
        menuLocked = 0;
    }
    setScreenTransition(1, 6, 0, 0, 0);
    objCreate(0, 0, 3, 0, 0x40, 0, 0, updateTrackSelectMenu, drawMenuScene, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    D_8021E110 = objCreate(0, 0, 3, 0, 0x41, 0, 0, updateMenuArrowOffset, drawCenteredLabel, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    D_8021F260[0] = 0;
    D_8021F260[1] = 0;
    D_8021F260[2] = 0;
    D_8021F260[4] = 0;
    menuArrowStarted = 0;
}

