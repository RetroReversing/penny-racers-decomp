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

M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern s32 siAccessInited;
extern M2C_UNK siAccessMsgBuf;
extern M2C_UNK siAccessQueue;

/* Sets up the SI access message queue with one slot and marks it free by sending a token. */
void func_8003F410(void) {
    siAccessInited = 1;
    osCreateMesgQueue(&siAccessQueue, &siAccessMsgBuf, 1);
    osSendMesg(&siAccessQueue, 0, 0);
}
