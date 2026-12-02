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

extern M2C_UNK D_800470D0;

/* Initialises a message queue: both thread queues are empty, no messages are valid yet, and the queue stores msgCount messages in msgBuf. */ void osCreateMesgQueue(void *mq, s32 msgBuf, s32 msgCount) {
    M2C_FIELD(mq, M2C_UNK **, 0) = &D_800470D0;
    M2C_FIELD(mq, M2C_UNK **, 4) = &D_800470D0;
    M2C_FIELD(mq, s32 *, 8) = 0;
    M2C_FIELD(mq, s32 *, 0xC) = 0;
    M2C_FIELD(mq, s32 *, 0x10) = msgCount;
    M2C_FIELD(mq, s32 *, 0x14) = msgBuf;
}

