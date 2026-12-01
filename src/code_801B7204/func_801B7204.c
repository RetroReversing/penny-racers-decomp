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

/* Appends four RDP state commands to the display list at *gfxp and advances it by four words each. */ void func_801B7204(void **gfxp) {
    void *cmd0;
    void *cmd1;
    void *cmd2;
    void *cmd3;

    cmd0 = *gfxp;
    *gfxp = cmd0 + 8;
    M2C_FIELD(cmd0, s32 *, 0) = 0xE7000000;
    M2C_FIELD(cmd0, s32 *, 4) = 0;
    cmd1 = *gfxp;
    *gfxp = cmd1 + 8;
    M2C_FIELD(cmd1, s32 *, 0) = 0xBA001402;
    M2C_FIELD(cmd1, s32 *, 4) = 0x300000;
    cmd2 = *gfxp;
    *gfxp = cmd2 + 8;
    M2C_FIELD(cmd2, s32 *, 0) = 0xF7000000;
    M2C_FIELD(cmd2, s32 *, 4) = 0x10001;
    cmd3 = *gfxp;
    *gfxp = cmd3 + 8;
    M2C_FIELD(cmd3, s32 *, 0) = 0xF64FC3BC;
    M2C_FIELD(cmd3, s32 *, 4) = 0;
}

