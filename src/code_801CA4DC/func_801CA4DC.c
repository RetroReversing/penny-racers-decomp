#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern char glyphIndexTable[];
/* Copies count bytes from src to dst, mapping each character code to its glyph sheet index. */ void func_801CA4DC(u8 *src, u8 *dst, u16 count)
{
    s32 n;

    for (n = 0; n < count; n++) {
        dst[n] = glyphIndexTable[src[n]];
    }
}


