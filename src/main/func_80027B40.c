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

s32 dmaRomToRam();
s32 alSeqpSetBank();
s32 alBnkfNew();
void *alHeapDBAlloc();
extern char audioHeap[];
extern char D_8006FB38[];
extern void *D_800DA1E4;

/* Loads a sound bank from ROM into a heap buffer, relocates it, and assigns the first bank to both sequence players. */ void func_80027B40(s32 romAddr, s32 size, s32 tableAddr) {
    s32 firstBank;
    void *bankData;

    bankData = alHeapDBAlloc(0, 0, &audioHeap, 1, size);
    D_800DA1E4 = bankData;
    dmaRomToRam(romAddr, bankData, size);
    alBnkfNew(D_800DA1E4, tableAddr);
    firstBank = M2C_FIELD(D_800DA1E4, s32 *, 4);
    alSeqpSetBank(&D_8006FB38, firstBank);
    alSeqpSetBank(D_8006FB38 + 0x184, firstBank);
}

