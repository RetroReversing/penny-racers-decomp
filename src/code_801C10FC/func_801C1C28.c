#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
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

/* Appends four RDP display-list commands (pipe sync, geometry mode, other modes, primitive color) at the current display-list position. */ void func_801C1C28(void **dlPtr) {
    void *cmd;
    void *cmd2;
    void *cmd3;
    void *cmd4;

    cmd = *dlPtr;
    *dlPtr = cmd + 8;
    M2C_FIELD(cmd, s32 *, 0) = 0xE7000000;
    M2C_FIELD(cmd, s32 *, 4) = 0;
    cmd2 = *dlPtr;
    *dlPtr = cmd2 + 8;
    M2C_FIELD(cmd2, s32 *, 0) = 0xB6000000;
    M2C_FIELD(cmd2, s32 *, 4) = 1;
    cmd3 = *dlPtr;
    *dlPtr = cmd3 + 8;
    M2C_FIELD(cmd3, s32 *, 0) = 0xB900031D;
    M2C_FIELD(cmd3, s32 *, 4) = 0x504240;
    cmd4 = *dlPtr;
    *dlPtr = cmd4 + 8;
    M2C_FIELD(cmd4, s32 *, 0) = 0xFA000000;
    M2C_FIELD(cmd4, s32 *, 4) = 0xF5FF80;
}

