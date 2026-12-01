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

s32 bcopy();
extern char pfsCompanyCode[];
extern char pfsGameCode[];

/* Stores the controller pak's 2-byte company code and 4-byte game code, copied from the given buffers. */
void nuContPakCodeSet(s32 companyCodeSrc, s32 *gameCodeSrc) {
    bcopy(companyCodeSrc, &pfsCompanyCode, (s32 *)2);
    bcopy(gameCodeSrc, &pfsGameCode, 4);
}

