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

M2C_UNK alLink(s32, void *);                 /* extern */

/* Clears the five header words of an event queue, then links count events of 0x1C bytes starting at events into it. */
void alEvtqNew(void *queue, s32 events, s32 count) {
    s32 i;
    s32 ev;
/* Inferred frame reservation; original purpose unknown. */
char __repair_stack_padding[8];

    i = 0;
    M2C_FIELD(queue, s32 *, 0x10) = 0;
    M2C_FIELD(queue, s32 *, 8) = 0;
    M2C_FIELD(queue, s32 *, 0xC) = 0;
    M2C_FIELD(queue, s32 *, 0) = 0;
    M2C_FIELD(queue, s32 *, 4) = 0;
    if (count > 0) {
        ev = events;
        do {
            alLink(ev, queue);
            i += 1;
            ev += 0x1C;
        } while (i < count);
    }
}

