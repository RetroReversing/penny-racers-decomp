#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 slotFlagBytes;
extern u32 slotWords[];
typedef struct { u8 f0; u8 pad[8]; } Slot_8021E20B;
extern Slot_8021E20B slotRecords[];

/* Clears the state bytes, words and record flags of the four notice slots. */ void func_80203DA8(void) {
    s32 i;
    u32 *words;

    i = 0;
    words = slotWords;
    for (; i < 4; i++) {
        *(&slotFlagBytes + i) = 0;
        words[i] = 0;
        slotRecords[i].f0 = 0;
    }
}

