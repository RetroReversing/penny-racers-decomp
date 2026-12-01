#include "decompdecomp_sync_461454c3d42fc01f8e99.h"
#line 1 "func.c"
extern char D_8004A208[],D_8004A214[],D_8004A218[],D_8004A21C[],D_8004A220[];
void debugPrintf();
typedef struct { u32 mask; u32 value; char *text; } FlagDesc;
/* Prints a named value, then each flag in the table whose mask and value match, comma separated. */
void func_80026D40(u32 value, char *name, FlagDesc *flags) {
    s32 first = 1;
    debugPrintf(D_8004A208, name, value);
    debugPrintf(D_8004A214);
    while (flags->mask != 0) {
        if ((value & flags->mask) == flags->value) {
            if (first) first = 0;
            else debugPrintf(D_8004A218);
            debugPrintf(D_8004A21C, flags->text);
        }
        flags++;
    }
    debugPrintf(D_8004A220);
}
