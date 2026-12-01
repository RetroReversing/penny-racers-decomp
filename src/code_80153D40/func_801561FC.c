#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

extern char playerSlots[];
extern char D_802E60F0[];

/* Appends the fixed RDP setup words to the display list at *dlPtr, ending with a command whose field comes from the slot's playerSlots entry. */ void func_801561FC(void **dlPtr, s32 slot) {
    void *cmd;
    void *cmd2;
    void *cmd3;
    void *cmd4;
    void *cmd5;
    void *cmd6;
    void *cmd7;
    void *cmd8;
    void *cmd9;

    cmd = *dlPtr;
    *dlPtr = cmd + 8;
    M2C_FIELD(cmd, s32 *, 0) = 0xB6000000;
    M2C_FIELD(cmd, s32 **, 4) = (s32 *)0x2000;
    cmd2 = *dlPtr;
    *dlPtr = cmd2 + 8;
    M2C_FIELD(cmd2, s32 *, 0) = 0xFD48000F;
    M2C_FIELD(cmd2, s32 **, 4) = &D_802E60F0;
    cmd3 = *dlPtr;
    *dlPtr = cmd3 + 8;
    M2C_FIELD(cmd3, s32 *, 0) = 0xF5480400;
    M2C_FIELD(cmd3, s32 **, 4) = (s32 *)0x07014050;
    cmd4 = *dlPtr;
    *dlPtr = cmd4 + 8;
    M2C_FIELD(cmd4, s32 *, 0) = 0xE6000000;
    M2C_FIELD(cmd4, s32 **, 4) = NULL;
    cmd5 = *dlPtr;
    *dlPtr = cmd5 + 8;
    M2C_FIELD(cmd5, s32 *, 0) = 0xF4000000;
    M2C_FIELD(cmd5, s32 **, 4) = (s32 *)0x0703E07C;
    cmd6 = *dlPtr;
    *dlPtr = cmd6 + 8;
    M2C_FIELD(cmd6, s32 *, 0) = 0xE7000000;
    M2C_FIELD(cmd6, s32 **, 4) = NULL;
    cmd7 = *dlPtr;
    *dlPtr = cmd7 + 8;
    M2C_FIELD(cmd7, s32 *, 0) = 0xF5400400;
    M2C_FIELD(cmd7, s32 **, 4) = (s32 *)0x14050;
    cmd8 = *dlPtr;
    *dlPtr = cmd8 + 8;
    M2C_FIELD(cmd8, s32 *, 0) = 0xF2000000;
    M2C_FIELD(cmd8, s32 **, 4) = (s32 *)0x7C07C;
    cmd9 = *dlPtr;
    *dlPtr = cmd9 + 8;
    M2C_FIELD(cmd9, s32 *, 0) = (s32) ((*(u16 *)(playerSlots + ((slot & 0xFFFF) * 0x64)) & 0xFFF) | 0xF2000000);
    M2C_FIELD(cmd9, s32 **, 4) = (s32 *)0x7C07C;
}

