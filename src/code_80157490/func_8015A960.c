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

/* Fills one car's light block: ambient and diffuse colors (each duplicated for the N64 Lights1 layout) and the light direction. */ void func_8015A960(void *lights, s8 ambR, s8 ambG, s8 ambB, u8 diffR, u8 diffG, u8 diffB, u8 dirX, u8 dirY, u8 dirZ) {
    M2C_FIELD(lights, s8 *, 0) = ambR;
    M2C_FIELD(lights, s8 *, 1) = ambG;
    M2C_FIELD(lights, s8 *, 2) = ambB;
    M2C_FIELD(lights, s8 *, 3) = 0;
    M2C_FIELD(lights, s8 *, 4) = ambR;
    M2C_FIELD(lights, s8 *, 5) = ambG;
    M2C_FIELD(lights, s8 *, 6) = ambB;
    M2C_FIELD(lights, s8 *, 7) = 0;
    M2C_FIELD(lights, u8 *, 8) = diffR;
    M2C_FIELD(lights, u8 *, 9) = diffG;
    M2C_FIELD(lights, u8 *, 0xA) = diffB;
    M2C_FIELD(lights, s8 *, 0xB) = 0;
    M2C_FIELD(lights, u8 *, 0xC) = diffR;
    M2C_FIELD(lights, u8 *, 0xD) = diffG;
    M2C_FIELD(lights, u8 *, 0xE) = diffB;
    M2C_FIELD(lights, s8 *, 0xF) = 0;
    M2C_FIELD(lights, u8 *, 0x10) = dirX;
    M2C_FIELD(lights, u8 *, 0x11) = dirY;
    M2C_FIELD(lights, u8 *, 0x12) = dirZ;
    M2C_FIELD(lights, s8 *, 0x13) = 0;
}

