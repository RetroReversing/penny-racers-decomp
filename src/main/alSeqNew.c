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

s16 readBigEndian16();
s32 readBe32();
extern f64 D_8004A8B0;

typedef struct {
    s32 base;
    s32 cursor;
    s32 start;
    s32 unkC;
    s32 length;
    f32 secsPerTick;
    s16 division;
    s16 status;
} AlSeqLayout;

/* Parses an SMF header from base (length bytes): checks MThd, format 0 or 1 with one track, and sets secsPerTick from the division. Then finds the MTrk chunk and points cursor at its data. */
void alSeqNew(void *seq, s32 base, s32 length) {
    s16 division;

    ((AlSeqLayout *) seq)->base = base;
    ((AlSeqLayout *) seq)->length = length;
    ((AlSeqLayout *) seq)->status = 0;
    ((AlSeqLayout *) seq)->unkC = 0;
    ((AlSeqLayout *) seq)->start = base;
    if (readBe32() == 0x4D546864) {
        readBe32(seq);
        if (((readBigEndian16(seq) << 0x10) == 0) && (readBigEndian16(seq) == 1)) {
            division = readBigEndian16(seq);
            ((AlSeqLayout *) seq)->division = division;
            if (!(division & 0x8000)) {
                ((AlSeqLayout *) seq)->secsPerTick = (f32) (D_8004A8B0 / (f64) (f32) division);
                if (readBe32(seq) == 0x4D54726B) {
                    readBe32(seq);
                    ((AlSeqLayout *) seq)->cursor = (s32) ((AlSeqLayout *) seq)->start;
                }
            }
        }
    }
}
