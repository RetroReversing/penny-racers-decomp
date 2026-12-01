#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* Converts a pitch change in cents to a frequency ratio (2^(cents/1200)): the per-cent factor is squared repeatedly over the bits of |cents|, and inverted for negative cents. */
f32 alCents2Ratio(s32 cents)
{
    f32 ratio = 1.0f;
    f32 base;

    if (cents >= 0) {
        base = 1.0005778074264526f;
    } else {
        cents = -cents;
        base = 0.99942255f;
    }
    while (cents) {
        if (cents & 1) {
            ratio *= base;
        }
        cents >>= 1;
        base *= base;
    }
    return ratio;
}
