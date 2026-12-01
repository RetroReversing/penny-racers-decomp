#include "decompdecomp_sync_461454c3d42fc01f8e99.h"
#line 1 "func.c"
typedef struct {
    u8 flags;
    u8 pad1[0xB];
    u8 alpha;
    u8 padD[0x57];
} Struct8011F2F0;
extern Struct8011F2F0 D_8011F2F0[];
extern u8 teamColours[][3];
extern u8 lastMaterial;
typedef struct { u32 w0, w1; } GfxW;

/* Appends a display-list command pair that sets the primitive colour from the object's team colour and alpha, then marks the material as unset. */ void func_80219B58(GfxW **dlPtr, u16 objIdx)
{
    u8 objFlags = D_8011F2F0[objIdx].flags;
    GfxW *cmd;

    cmd = (*dlPtr)++;
    cmd->w0 = 0xB6000000;
    cmd->w1 = 0x2000;
    cmd = (*dlPtr)++;
    cmd->w0 = 0xFA000000;
    cmd->w1 = (teamColours[objFlags >> 6][0] << 24) | (teamColours[objFlags >> 6][1] << 16) | (teamColours[objFlags >> 6][2] << 8) | D_8011F2F0[objIdx].alpha;
    lastMaterial = 0xFF;
}

