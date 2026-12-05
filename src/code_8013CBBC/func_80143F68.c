#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK initBackgroundScene();                            /* extern */
M2C_UNK setupSceneObjects();                            /* extern */
M2C_UNK initTitleScreen();                            /* extern */
M2C_UNK updateMenuArrowAlpha();                            /* extern */
M2C_UNK enterMenuSceneState();                            /* extern */
M2C_UNK dimMenuArrow();                            /* extern */
M2C_UNK loadMenuScene();                            /* extern */
M2C_UNK fadeMenuArrow();                            /* extern */
M2C_UNK initResultsScreen();                            /* extern */
M2C_UNK updateMenuArrow();                            /* extern */
M2C_UNK initMenuScene();                            /* extern */
M2C_UNK updateMenuArrowBounce();                            /* extern */
M2C_UNK setupSelectionMenu();                            /* extern */
M2C_UNK idleSceneStep();                            /* extern */
M2C_UNK initCourseSelectScene();                            /* extern */
M2C_UNK idleCourseSelectStep();                            /* extern */
M2C_UNK commitRacerPicks();                            /* extern */
M2C_UNK idleRacerPicksStep();                            /* extern */
M2C_UNK initMenuScreen();                            /* extern */
M2C_UNK pulseMenuArrow();                            /* extern */
M2C_UNK initNoticeScreen();                            /* extern */
M2C_UNK brightenMenuArrow();                            /* extern */
M2C_UNK func_80214860();                            /* extern */
M2C_UNK enterSoundOptionsScene();                            /* extern */
M2C_UNK idleSoundOptionsStep();                            /* extern */
M2C_UNK initSoundOptionsScene();                            /* extern */
M2C_UNK stepMenuArrowFade();                            /* extern */
M2C_UNK setupTrackScene();                            /* extern */
M2C_UNK idleTrackSceneStep();                            /* extern */
M2C_UNK initRacerPreviewScene();                            /* extern */
M2C_UNK initStageSpawns();                            /* extern */
extern s16 gameState;
extern u32 D_80168BB0;

/* Runs the per-frame update for the current scene step, moving to the next step as each screen finishes. */ void func_80143F68(void) {
    func_80214860();
    switch (D_80168BB0) {
    case 0x22:
        initNoticeScreen();
        D_80168BB0 = 0x23;
    case 0x23:
        brightenMenuArrow();
        break;
    case 0x32:
        setupSceneObjects();
        D_80168BB0 = 0x33;
        break;
    case 0x28:
        initBackgroundScene();
        D_80168BB0 = 0x29;
        break;
    case 0x0:
        initTitleScreen();
        D_80168BB0 = 0x1;
    case 0x1:
        updateMenuArrowAlpha();
        break;
    case 0x2:
        enterMenuSceneState();
        D_80168BB0 = 0x3;
    case 0x3:
        dimMenuArrow();
        break;
    case 0x4:
        loadMenuScene();
        D_80168BB0 = 0x5;
    case 0x5:
        fadeMenuArrow();
        break;
    case 0x6:
        initResultsScreen();
        D_80168BB0 = 0x7;
    case 0x7:
        updateMenuArrow();
        break;
    case 0xC:
        initMenuScene();
        D_80168BB0 = 0xD;
    case 0xD:
        updateMenuArrowBounce();
        break;
    case 0xE:
        D_80168BB0 = 0xF;
        break;
    case 0x10:
        setupSelectionMenu();
        D_80168BB0 = 0x11;
    case 0x11:
        idleSceneStep();
        break;
    case 0x16:
        commitRacerPicks();
        gameState = 0x14;
        break;
    case 0x17:
        idleRacerPicksStep();
        break;
    case 0x12:
        initCourseSelectScene();
        D_80168BB0 = 0x13;
    case 0x13:
        idleCourseSelectStep();
        break;
    case 0x14:
        D_80168BB0 = 0x15;
        break;
    case 0xA:
        D_80168BB0 = 0xB;
        break;
    case 0x1C:
        initMenuScreen();
        D_80168BB0 = 0x1D;
    case 0x1D:
        pulseMenuArrow();
        break;
    case 0x26:
        enterSoundOptionsScene();
        D_80168BB0 = 0x27;
    case 0x27:
        idleSoundOptionsStep();
        break;
    case 0x2A:
        initSoundOptionsScene();
        D_80168BB0 = 0x2B;
    case 0x2B:
        stepMenuArrowFade();
        break;
    case 0x2C:
        setupTrackScene();
        D_80168BB0 = 0x2B;
    case 0x2D:
        idleTrackSceneStep();
        break;
    case 0x2E:
        initRacerPreviewScene();
        D_80168BB0 = 0x2F;
        break;
    case 0x30:
        initStageSpawns();
        D_80168BB0 = 0x31;
        break;
    case 0x33:
        break;
    }
}

