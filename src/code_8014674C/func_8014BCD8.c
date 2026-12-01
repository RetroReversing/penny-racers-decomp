#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 shouldUpdateSlotRows(s32);
u32 nextRandom(void);
typedef struct { u8 mode; u8 pad1; u8 flags; u8 pad3; } Hdr;
extern Hdr D_80189B34;
extern u8 menuRowFlags[];
extern u16 D_8018A27C;
typedef struct { s32 f[8]; } Rec;
extern Rec randomMasks[];
extern s16 carClassIndex;
/* In random-mask mode, picks a free random slot and sets the mask bits for each enabled option bit on it. */ void func_8014BCD8(void)
{
    s32 slot;
    s32 maskIdx;
    s32 rnd;

    if (D_80189B34.mode == 2 && (D_80189B34.flags & 0x80) && carClassIndex == D_80189B34.mode && D_8018A27C != 0) {
        do {
            rnd = nextRandom() & 3;
            slot = rnd != 3; slot = -slot; slot &= rnd;
            maskIdx = menuRowFlags[slot] & 0xF;
        } while (shouldUpdateSlotRows((u8) maskIdx) & 0xFF);
        menuRowFlags[slot] |= 0x20;
        if (D_8018A27C & 1) randomMasks[maskIdx].f[1] |= 0x200000;
        if (D_8018A27C & 2) randomMasks[maskIdx].f[1] |= 0x400000;
        if (D_8018A27C & 4) randomMasks[maskIdx].f[1] |= 0x800000;
        if (D_8018A27C & 8) randomMasks[maskIdx].f[1] |= 0x1000000;
        if (D_8018A27C & 0x10) randomMasks[maskIdx].f[4] |= 0x200;
        if (D_8018A27C & 0x20) randomMasks[maskIdx].f[5] |= 0x40;
        if (D_8018A27C & 0x40) randomMasks[maskIdx].f[5] |= 0x80;
        if (D_8018A27C & 0x80) randomMasks[maskIdx].f[6] |= 0x40000;
        if (D_8018A27C & 0x100) randomMasks[maskIdx].f[6] |= 0x80000;
        if (D_8018A27C & 0x200) randomMasks[maskIdx].f[6] |= 0x100000;
        if (D_8018A27C & 0x400) randomMasks[maskIdx].f[7] |= 0x4000;
        if (D_8018A27C & 0x800) randomMasks[maskIdx].f[0] |= 0x2000;
    }
}

