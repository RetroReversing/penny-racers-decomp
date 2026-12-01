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

M2C_UNK __resetPerfChanState(void *, s32);                 /* extern */
M2C_UNK setInstChanState(void *, s32, s32);            /* extern */

/* Sets up a sound player's channel states from a bank: the first non-zero entry in the bank table is used for every channel, then the optional extra channel is set from the bank's field at +8. */
void __initFromBank(void *player, void *bank) {
int __repair_literal;

    s32 instTable;
    s32 channel;
    void *entry;

    entry = bank;
    do {
        instTable = M2C_FIELD(entry, s32 *, 0xC);
        entry += 4;
    } while (instTable == 0);
    channel = 0;
__repair_literal = 0;

    if ((s32) M2C_FIELD(player, u8 *, 0x34) > __repair_literal) {
        do {
            __resetPerfChanState(player, channel);
            setInstChanState(player, instTable, channel);
            channel += 1;
        } while (channel < (s32) M2C_FIELD(player, u8 *, 0x34));
    }
    if (M2C_FIELD(bank, s32 *, 8) != 0) {
        __resetPerfChanState(player, channel);
        setInstChanState(player, M2C_FIELD(bank, s32 *, 8), 9);
    }
}
