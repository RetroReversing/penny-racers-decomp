#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern char playerSlots[];
extern char D_802E7CC8[];

/* Appends the display-list commands that set up the texture tiles for one player slot, writing 8-byte Gfx words through the gfx pointer. */ void func_80157728(void **gfxPtr, s32 slot) {
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;

    temp_v1 = *gfxPtr;
    *gfxPtr = temp_v1 + 8;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xB6000000;
    M2C_FIELD(temp_v1, s32 **, 4) = (s32 *)0x2000;
    temp_v1_2 = *gfxPtr;
    *gfxPtr = temp_v1_2 + 8;
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0xFD48001F;
    M2C_FIELD(temp_v1_2, s32 **, 4) = &D_802E7CC8;
    temp_v1_3 = *gfxPtr;
    *gfxPtr = temp_v1_3 + 8;
    M2C_FIELD(temp_v1_3, s32 *, 0) = 0xF5480800;
    M2C_FIELD(temp_v1_3, s32 **, 4) = (s32 *)0x07014050;
    temp_v1_4 = *gfxPtr;
    *gfxPtr = temp_v1_4 + 8;
    M2C_FIELD(temp_v1_4, s32 *, 0) = 0xE6000000;
    M2C_FIELD(temp_v1_4, s32 **, 4) = NULL;
    temp_v1_5 = *gfxPtr;
    *gfxPtr = temp_v1_5 + 8;
    M2C_FIELD(temp_v1_5, s32 *, 0) = 0xF4000000;
    M2C_FIELD(temp_v1_5, s32 **, 4) = (s32 *)0x0707C07C;
    temp_v1_6 = *gfxPtr;
    *gfxPtr = temp_v1_6 + 8;
    M2C_FIELD(temp_v1_6, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1_6, s32 **, 4) = NULL;
    temp_v1_7 = *gfxPtr;
    *gfxPtr = temp_v1_7 + 8;
    M2C_FIELD(temp_v1_7, s32 *, 0) = 0xF5480800;
    M2C_FIELD(temp_v1_7, s32 **, 4) = (s32 *)0x14050;
    temp_v1_8 = *gfxPtr;
    *gfxPtr = temp_v1_8 + 8;
    M2C_FIELD(temp_v1_8, s32 *, 0) = 0xF2000000;
    M2C_FIELD(temp_v1_8, s32 **, 4) = (s32 *)0x7C07C;
    temp_v1_9 = *gfxPtr;
    *gfxPtr = temp_v1_9 + 8;
    M2C_FIELD(temp_v1_9, s32 *, 0) = (((*(u16 *)(playerSlots + ((slot & 0xFFFF) * 0x64))) & 0xFFF) << 0xC) | 0xF2000000;
    M2C_FIELD(temp_v1_9, s32 **, 4) = (s32 *)0x7C07C;
}

