#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* adapted from similar verified C in siReadWord in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern char D_8004A9A0[];
extern char D_8004A9A4[];

void func_800346B0(char *, char *, s32);
s32 func_8003F330(void);

/* Reads one 32-bit word from a physical address through the uncached segment, once the
 * serial interface is idle. Returns 0 and stores the word in *out, or -1 if the SI is busy.
 * The address must be word aligned and out must not be NULL (checked with the assert calls). */
/* Reads one word from a physical address through the uncached segment once the serial interface is idle; returns -1 if it is busy. */ s32 si_read_word(s32 physAddr, s32 *outWord) {
    s32 word;

    if (physAddr & 3) {
        func_800346B0(D_8004A9A0, D_8004A9A4, 0x33);
    }
    if (outWord == NULL) {
        func_800346B0(D_8004A9A0, D_8004A9A4, 0x34);
    }
    if (func_8003F330() != 0) {
        return -1;
    }
    word = *(s32 *)(physAddr | 0xA0000000);
    *outWord = word;
    return 0;
}

