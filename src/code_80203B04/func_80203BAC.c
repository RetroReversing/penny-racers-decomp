#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 D_8021E670[];

void func_80203BAC(void)
{
    s32 i;
    u8 *p;

    i = 0;
    p = D_8021E670;
loop:
    *(u16 *)(p + i * 2) = 0;
    i++;
    if (i < 4) {
        goto loop;
    }
}

