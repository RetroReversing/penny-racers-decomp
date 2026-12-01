#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

extern u8 thumbBufferIndex;
extern u8 viewIndex;
extern u8 viewThumbnails;

/* Appends RDP commands that load the current view's thumbnail texture into the display list, then reset tile state. */ void func_8020FED8(Gfx **dlPtr) {
    Gfx *gfx;
    Gfx *cmd;

    gfx = *dlPtr;
    (*dlPtr)++;
    gfx->w0 = 0xFD100000;
    gfx->w1 = (u32)((thumbBufferIndex << 0xB) + ((viewIndex << 0xC) + &viewThumbnails));
    cmd = *dlPtr;
    (*dlPtr)++;
    cmd->w0 = 0xF5100000;
    cmd->w1 = 0x07014050;
    cmd = *dlPtr;
    (*dlPtr)++;
    cmd->w0 = 0xE6000000;
    cmd->w1 = 0;
    cmd = *dlPtr;
    (*dlPtr)++;
    cmd->w0 = 0xF3000000;
    cmd->w1 = 0x073FF100;
    cmd = *dlPtr;
    (*dlPtr)++;
    cmd->w0 = 0xE7000000;
    cmd->w1 = 0;
    cmd = *dlPtr;
    (*dlPtr)++;
    cmd->w0 = 0xF5101000;
    cmd->w1 = 0x14050;
    cmd = *dlPtr;
    (*dlPtr)++;
    cmd->w0 = 0xF2000000;
    cmd->w1 = 0x7C07C;
}

