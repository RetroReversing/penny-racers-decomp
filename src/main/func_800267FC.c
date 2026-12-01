#include "decompdecomp_sync_8e97415cd29f22d6593e.h"
#line 1 "func.c"
extern s32 D_80046838;
void osViSetYScale(f32 arg0);
s32 nuGfxDisplayOff(void);
void osViBlack(s32 arg0);

/* Resets the VI scale to 1.0, sets the flag at D_80046838 and blanks the display. */ void func_800267FC(void) {
    osViSetYScale(1.0f);
    D_80046838 = 1;
    nuGfxDisplayOff();
    osViBlack(1);
}

