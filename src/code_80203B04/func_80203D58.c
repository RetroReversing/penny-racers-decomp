#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u16 bootThreadStack[];
extern u16 defaultSlotFlags[];
extern u16 slotFlags[];
extern s16 D_8021E1A8;

/* Restores the seven slot flags from their ROM defaults. */ void func_80203D58(void) {
    s32 i;
    for (i = 0; i < 7; i++) {
        slotFlags[i] = defaultSlotFlags[i];
    }
    D_8021E1A8 = *(u16 *)((u8 *)&bootThreadStack + 2) - 1;
}

