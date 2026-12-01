#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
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

typedef struct OSViNextLayout { u8 pad00[2]; s16 retraceCount; u8 pad04[0xC]; s32 msgQueue; s32 msg; } OSViNextLayout;
s32 __osDisableInt();
M2C_UNK osRestoreIntMask(s32);
extern void *viNext;

/* Stores the message queue, message and retrace count for the next VI retrace event. */
void osViSetEvent(s32 msgQueue, s32 msg, s16 retraceCount) {
    s32 savedIntMask;

    savedIntMask = __osDisableInt();
    ((OSViNextLayout *)viNext)->msgQueue = msgQueue;
    ((OSViNextLayout *)viNext)->msg = msg;
    ((OSViNextLayout *)viNext)->retraceCount = retraceCount;
    osRestoreIntMask(savedIntMask);
}
