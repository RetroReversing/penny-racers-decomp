#include "decompdecomp_sync_461454c3d42fc01f8e99.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xC];
    u8 alpha;
    u8 pad1[0x60 - 0xD];
    u8 *col;
} Ent8015E484;
extern Ent8015E484 D_8011F2F0[];

typedef struct { u32 w0, w1; } GfxW;

/* Appends display-list commands that set the primitive colour (with alpha) for an object whose alpha is not fully opaque. */ void func_8015E484(GfxW **gfxPtr, u16 objIndex)
{
    u8 *colour = D_8011F2F0[objIndex].col;
    GfxW *cmd;

    if (D_8011F2F0[objIndex].alpha != 0xFF) {
        cmd = (*gfxPtr)++;
        cmd->w0 = 0xB6000000;
        cmd->w1 = 0x3000;
        cmd = (*gfxPtr)++;
        cmd->w0 = 0xFA000000;
        cmd->w1 = (colour[0x17] << 24) | (colour[0x18] << 16) | (colour[0x19] << 8) | D_8011F2F0[objIndex].alpha;
    }
}

