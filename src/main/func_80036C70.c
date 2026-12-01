#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* Main bus parameter hook: parameter 2 appends a source to the bus's source array (count at 0x14, array pointer at 0x1C). */
int func_80036C70(u8 *bus, s32 param, s32 source) {
    s32 *sources = *(s32 **)(bus + 0x1C);
    if (param == 2) {
        s32 count = *(s32 *)(bus + 0x14);
        *(s32 *)(bus + 0x14) = count + 1;
        sources[count] = source;
    }
    return 0;
}
