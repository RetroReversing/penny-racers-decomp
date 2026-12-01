#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } G;
#define SH(v,s,w) ((u32)(((u32)(v) & ((1 << (w)) - 1)) << (s)))
#define CMD(a,b) { G *_g = (G *)((*dlPos)++); _g->w0 = (a); _g->w1 = (b); }
/* Appends display-list commands that set the other-mode and fill colour, then fill a rectangle from (ulx,uly) to (lrx,lry). */
void func_801CAA90(G **dlPos, s32 ulx, s32 uly, s32 lrx, s32 lry) {
    CMD(0xBA001402, 0x300000);
    CMD(0xF7000000, 0x10001);
    CMD(SH(0xF6,24,8) | SH(lrx,14,10) | SH(lry,2,10), SH(ulx,14,10) | SH(uly,2,10));
}

