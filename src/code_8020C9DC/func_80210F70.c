#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
extern u8 thumbBufferIndex;
extern u8 viewIndex;
extern u8 viewThumbnails;
extern Gfx *D_800DE0E4;

/* Appends the course-select item texture load and tile setup to the display list. */
void func_80210F70(Gfx **gfxPtr) {
    Gfx *dl;
    Gfx *tile;

    dl = *gfxPtr;
    (*gfxPtr)++;
    dl->w0 = 0xFD100000;
    dl->w1 = (u32)((thumbBufferIndex << 0xB) + ((viewIndex << 0xC) + &viewThumbnails));
    tile = *gfxPtr;
    (*gfxPtr)++;
    tile->w0 = 0xF5100000;
    tile->w1 = 0x07014050;
    tile = *gfxPtr;
    (*gfxPtr)++;
    tile->w0 = 0xE6000000;
    tile->w1 = 0;
    tile = *gfxPtr;
    (*gfxPtr)++;
    tile->w0 = 0xF3000000;
    tile->w1 = 0x073FF100;
    tile = *gfxPtr;
    (*gfxPtr)++;
    tile->w0 = 0xE7000000;
    tile->w1 = 0;
    tile = *gfxPtr;
    (*gfxPtr)++;
    tile->w0 = 0xF5101000;
    tile->w1 = 0x14050;
    tile = *gfxPtr;
    (*gfxPtr)++;
    tile->w0 = 0xF2000000;
    tile->w1 = 0x7C07C;

    tile = D_800DE0E4;
    D_800DE0E4++;
    tile->w0 = 0xED210040;
    tile->w1 = 0x0049C104;
}
