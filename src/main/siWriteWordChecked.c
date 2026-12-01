#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
void func_800346B0(char *, char *, s32);
s32 func_8003F330(void);

/* Writes one word to a SI-space address after checking it is word aligned and the SI bus is free; returns -1 if it is busy. */ s32 siWriteWordChecked(s32 addr, s32 value) {
    if (addr & 3) {
        func_800346B0("EX", "sirawwrite.c", 0x34);
    }
    if (func_8003F330() != 0) {
        return -1;
    }
    *(vs32 *)(addr | 0xA0000000) = value;
    return 0;
}

