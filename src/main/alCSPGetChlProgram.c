#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
} Quad;

/* Returns the index in the synth's program table whose key matches the given channel's key, or -1 if none matches. */ s32 alCSPGetChlProgram(s8 *csp, s32 chlIndex) {
    s32 *progTable;
    s32 *entry;
    s32 chlKey[6];
    s32 index;
    s32 limit;
    s32 wantKey;
    s16 count;

    progTable = *(s32 **)(csp + 0x20);
    *(Quad *)chlKey = *(Quad *)((chlIndex & 0xFF) * 16 + *(s8 **)(csp + 0x60));
    count = *(s16 *)progTable;
    index = 0;
    if (count > 0) {
        wantKey = chlKey[0];
        limit = count;
        entry = progTable;
        do {
            if (entry[3] == wantKey) {
                return index;
            }
            index++;
            entry++;
        } while (index < limit);
    }
    return -1;
}

