#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern char D_8011F2FD[];
extern u8 playerSlots[];
extern u8 D_80190CB2[];
extern u16 boardSlideRecord;

/* Object callback: when the board slide object is in state 0x30, sets object objIndex's close flag (unkD = 2), then bumps the counter at D_80190CB2. */ void func_8014AFD8(s32 objIndex) {
    if (*(u16 *)(playerSlots + (boardSlideRecord * 0x64)) == 0x30) {
        *(D_8011F2FD + ((objIndex & 0xFFFF) * 0x64)) = 2;
    }
    D_80190CB2[0] += 1;
}

