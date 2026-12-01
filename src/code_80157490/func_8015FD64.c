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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern char D_8011F2F0[];
extern u8 racerTimerFlags[];
extern u8 viewIndex;
extern char D_8018A264[];

/* Appends display-list commands that draw a racer's timer when it is active and visible in the current view. */ void func_8015FD64(void **dlPtr, s32 racerIndex) {
    s32 timerOffset;
    u8 viewDrawMode;
    u8 viewId;
    void *dl;
    void *dl0;
    void *dl1;
    void *dl2;

    timerOffset = (racerIndex & 0xFFFF) * 0x64;
    if (*(racerTimerFlags + timerOffset) != 0) {
        viewId = *(D_8011F2F0 + timerOffset);
        if (viewId == viewIndex) {
            viewDrawMode = *(D_8018A264 + viewId);
            if (viewDrawMode == 1) {
                dl0 = *dlPtr;
                *dlPtr = dl0 + 8;
                M2C_FIELD(dl0, s32 *, 0) = 0xE7000000;
                M2C_FIELD(dl0, s32 *, 4) = 0;
                dl1 = *dlPtr;
                *dlPtr = dl1 + 8;
                M2C_FIELD(dl1, s32 *, 0) = 0xB6000000;
                M2C_FIELD(dl1, s32 *, 4) = (s32) viewDrawMode;
                dl2 = *dlPtr;
                *dlPtr = dl2 + 8;
                M2C_FIELD(dl2, s32 *, 0) = 0xB900031D;
                M2C_FIELD(dl2, s32 *, 4) = 0x504340;
            }
        }
        dl = *dlPtr;
        *dlPtr = dl + 8;
        M2C_FIELD(dl, s32 *, 0) = 0xFA000000;
        M2C_FIELD(dl, s32 *, 4) = (s32) (*(racerTimerFlags + ((racerIndex & 0xFFFF) * 0x64)) | 0xFF000000);
    }
}

