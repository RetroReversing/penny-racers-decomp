#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* Sets menuArrowOffset to a fixed 20 when D_8021B068 is nonzero, otherwise to the eased oscillation of menuArrowStarted. */ s32 getEaseOscillation(f32, f32, u8); extern u8 D_8021B068, menuArrowStarted; extern s32 menuArrowOffset; void func_8020C994(void){ menuArrowOffset = D_8021B068 ? 0x14 : getEaseOscillation(20.0f, 2.0f, menuArrowStarted); }

