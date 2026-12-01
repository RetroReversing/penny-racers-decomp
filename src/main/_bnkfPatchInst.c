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

M2C_UNK _bnkfPatchSound(s32, s32, M2C_UNK);           /* extern */

/* Relocates an instrument's sound pointers by offset, once per instrument (patched flag at +3), and patches each sound. */
void _bnkfPatchInst(void *inst, s32 offset, M2C_UNK base) {
int __repair_literal;

    s32 soundPtr;
    s32 i;
    void *slot;

    if (M2C_FIELD(inst, u8 *, 3) == 0) {
        i = 0;
        M2C_FIELD(inst, u8 *, 3) = 1U;
__repair_literal = 0;

        if (M2C_FIELD(inst, s16 *, 0xE) > __repair_literal) {
            slot = inst;
            __repair_rows: {
                soundPtr = M2C_FIELD(slot, s32 *, 0x10) + offset;
                M2C_FIELD(slot, s32 *, 0x10) = soundPtr;
                _bnkfPatchSound(soundPtr, offset, base);
                i += 1;
                slot += 4;
            }
if (i < M2C_FIELD(inst, s16 *, 0xE)) goto __repair_rows;
        }
    }
}
