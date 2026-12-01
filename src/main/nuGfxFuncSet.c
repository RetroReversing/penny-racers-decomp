#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
void func_80028B50(void);
s32 swapInterruptEnable(s32);
extern s32 gfxRetraceFunc;

void nuGfxFuncSet(s32 arg0) {
    s32 temp_v0;

    func_80028B50();
    temp_v0 = swapInterruptEnable(1);
    gfxRetraceFunc = arg0;
    swapInterruptEnable(temp_v0);
}

