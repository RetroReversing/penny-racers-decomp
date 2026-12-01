#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 unk4; } R8;
typedef struct { s16 unk0; s16 pad2; s32 pad4; R8 *unk8; s32 unkC; } V;
extern s32 osTvType;
extern u8 viContextPool[];
extern s16 D_80048192;
extern s32 D_80048194;
extern s16 D_800481C2;
extern s32 D_800481C4;
extern V *viModeTable;
extern u8 *viCurr;
extern V *viNext;
extern u8 D_80048260[];
extern u8 D_800482B0[];
extern u8 D_80048210[];
extern s32 __osViSwapContext(void);
extern void clearMemory(void *, s32);

/* Initialises the VI manager: clears its context pool, points the current and next contexts at it, picks the mode table for the TV type, then syncs with the VI. */ void func_8003F210(void) {
    clearMemory(viContextPool, 0x60);
    viCurr = viContextPool;
    viNext = (V *)(viContextPool + 0x30);
    D_800481C2 = 1;
    D_80048192 = 1;
    D_800481C4 = 0x80000000;
    D_80048194 = 0x80000000;
    if (osTvType == 0) {
        viModeTable = (V *)D_80048260;
    } else if (osTvType == 2) {
        viModeTable = (V *)D_800482B0;
    } else {
        viModeTable = (V *)D_80048210;
    }
    viNext->unk0 = 0x20;
    viNext->unkC = viNext->unk8->unk4;
    while (*(volatile u32 *)0xA4400010 >= 0xB) {}
    *(volatile u32 *)0xA4400000 = 0;
    __osViSwapContext();
}

