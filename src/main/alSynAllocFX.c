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

M2C_UNK alFxNew(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK alMainBusParam(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_80037300(s32, M2C_UNK, s32);           /* extern */

/* Allocates an FX block from the synth's pool at the given slot index, initialises it, and returns its address. */
s32 alSynAllocFX(void *synth, s16 slot, M2C_UNK fxParams, M2C_UNK fxArg) {
    s32 fxBlock;
    s32 slotOffset;

    slotOffset = slot * 0x4C;
    alFxNew(M2C_FIELD(synth, s32 *, 0x34) + slotOffset + 0x20, fxParams, fxArg);
    fxBlock = M2C_FIELD(synth, s32 *, 0x34) + slotOffset;
    func_80037300(fxBlock + 0x20, 1, fxBlock);
    alMainBusParam(M2C_FIELD(synth, s32 *, 0x30), 2, M2C_FIELD(synth, s32 *, 0x34) + slotOffset + 0x20);
    return M2C_FIELD(synth, s32 *, 0x34) + slotOffset + 0x20;
}
