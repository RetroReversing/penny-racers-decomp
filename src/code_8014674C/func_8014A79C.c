#include "decompdecomp_sync_461454c3d42fc01f8e99.h"
#line 1 "func.c"
typedef struct {
    u32 v[8];
} Tbl;

extern Tbl sDecimalPowers;

/* Packs a value below 100000000 into eight 4-bit decimal digits (most significant first); larger values return the 0x01234567 overflow marker. */
u32 func_8014A79C(u32 value) {
    Tbl powers;
    s32 i;
    u32 shift;
    u32 bcd;

    powers = sDecimalPowers;
    bcd = 0;
    if (value < 100000000) {
        shift = 0x10000000;
        for (i = 0; i < 8; i++) {
            bcd |= (value / powers.v[i]) * shift;
            value %= powers.v[i];
            shift >>= 4;
        }
    } else {
        bcd = 0x01234567;
    }
    return bcd;
}

