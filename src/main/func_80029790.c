#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern s32 eepromCallbackQueued;
extern void handleEepromRequest(void);
extern void nuSiCallBackAdd(s32 *arg0, void (*arg1)(void));

void func_80029790(void)
{
    s32 *temp_a0;

    temp_a0 = &eepromCallbackQueued;
    if (*temp_a0 == 0) {
        nuSiCallBackAdd(temp_a0 - 1, handleEepromRequest);
    }
}

