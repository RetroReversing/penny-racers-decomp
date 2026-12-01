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

s32 swapInterruptEnable(s32);                             /* extern */
M2C_UNK alLink(void *, void *);              /* extern */
M2C_UNK alUnlink(void *);                      /* extern */

/* With interrupts disabled, relinks every event in queue's list whose key equals matchKey, folding its delta into the following event. */ void _removeEvents(void *queue, s32 matchKey) {
    s32 savedInterrupts;
    void *nextEvent;
    void *event;

    savedInterrupts = swapInterruptEnable(1);
    event = M2C_FIELD(queue, void **, 8);
    if (event != NULL) {
        do {
            nextEvent = M2C_FIELD(event, void **, 0);
            if (M2C_FIELD(event, s32 *, 0x10) == matchKey) {
                if (nextEvent != NULL) {
                    M2C_FIELD(nextEvent, s32 *, 8) = (s32) (M2C_FIELD(nextEvent, s32 *, 8) + M2C_FIELD(event, s32 *, 8));
                }
                alUnlink(event);
                alLink(event, queue);
            }
            event = nextEvent;
        } while (event != NULL);
    }
    swapInterruptEnable(savedInterrupts);
}

