#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 __osContRamWrite(s32, s32, s32, void *, s32);
s32 __osPfsSelectBank(u8 *);

/* Clears one controller pak page: fills the 8 blocks of the page from data and writes them through the selected bank. */
void __osClearPage(u8 *pak, s32 page, s32 data, u8 fillByte) {
    s32 i;

    pak[0x65] = fillByte;
    if (__osPfsSelectBank(pak) == 0) {
        for (i = 0; i < 8; i++) {
            if (__osContRamWrite(*(s32 *)(pak + 4), *(s32 *)(pak + 8),
                                 ((page * 8) + i) & 0xFFFF, (void *)data, 0) != 0) {
                break;
            }
        }
        pak[0x65] = 0;
        __osPfsSelectBank(pak);
    }
}
