#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { s16 x; s16 y; u16 w; u16 h; u8 pad[0x20]; } Rec;
typedef struct { u8 pad[0x2110]; Rec r[1]; } Tbl;
extern Tbl sRowBoard;
extern u16 (*screenColourImage)[320];
extern u8 viewIndex;
extern u8 thumbBufferIndex;
extern u16 viewThumbnails[][2][32 * 32];

/* Copies the current view's screen region into the back thumbnail buffer, flipped vertically, then swaps buffers. */
void func_8013DD2C(void)
{
    s32 col;
    s32 row;
    s32 scaleX = (s16) sRowBoard.r[viewIndex].w >> 5;
    s32 scaleY = (s16) sRowBoard.r[viewIndex].h >> 5;
    s32 originX = sRowBoard.r[viewIndex].x;
    s32 originY = sRowBoard.r[viewIndex].y;

    for (row = 0; row < 32; row++) {
        for (col = 0; col < 32; col++) {
            viewThumbnails[viewIndex][thumbBufferIndex][col * 32 + (31 - row)] = screenColourImage[row * scaleY + originY][col * scaleX + originX];
        }
    }
    thumbBufferIndex ^= 1;
}

