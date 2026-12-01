#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK printFaultContext(s32);                         /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
s32 getPendingFault();                                /* extern */
M2C_UNK debugPrintf(M2C_UNK *);                   /* extern */
extern M2C_UNK D_80049AF8;
extern M2C_UNK D_80049B20;
extern s32 D_8004AAA0;
extern s32 D_8004AAA4;
extern M2C_UNK D_8006FE60;

/* Fault handler thread: waits on the fault event queue, then prints the pending fault context if one is set. */ void func_80026840(void) {
    M2C_UNK faultMsg;
    s32 pendingFault;

    osSetEventMesg(0xC, &D_8006FE60, 0x10);
    D_8004AAA4 = 0;
loop_1:
    debugPrintf(&D_80049AF8);
    osRecvMesg(&D_8006FE60, &faultMsg, 1);
    debugPrintf(&D_80049B20);
    pendingFault = getPendingFault();
    D_8004AAA0 = pendingFault;
    if (pendingFault == 0) {
        goto loop_1;
    }
    printFaultContext(pendingFault);
    goto loop_1;
}

