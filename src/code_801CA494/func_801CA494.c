#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;

/* Appends a G_SETPRIMCOLOR command with the given RGBA colour to the display list at *gfxPtr and advances the pointer. */
void func_801CA494(Gfx **gfxPtr, s32 r, s32 g, s32 b, char a) {
    Gfx *dl = *gfxPtr;
    Gfx *cmd = dl++;
    cmd->w0 = 0xFA000000;
    cmd->w1 = (r << 24) | ((g & 0xFF) << 16) | ((b & 0xFF) << 8) | (a & 0xFF);
    *gfxPtr = dl;
}
