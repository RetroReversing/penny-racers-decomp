#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u16 button; s8 x; s8 y; u8 err; u8 unk5; } Pad;
typedef struct { u16 press; s8 x; s8 y; u16 held; u16 mask[16]; u8 unk26[2]; u32 cnt[18]; } Input;
extern u8 contReadData[];
extern Pad D_801E96E0[];
extern Input slotStates[];
extern u8 D_801E4420;
extern void bcopy();

/* Copies the raw controller reads and updates the per-slot input state for each connected pad: new presses, stick values, and hold counters. */
void func_801D7F60(void)
{
    u16 i;
    u16 j;
    Pad *pad;

    bcopy(contReadData, D_801E96E0, 0x18);
    j = 0;
    for (i = 0; i < 4; i++) {
        if (!((D_801E4420 >> i) & 1)) {
            continue;
        }
        pad = &D_801E96E0[i];
        slotStates[j].press = ~slotStates[j].held & pad->button;
        if (pad->err) {
            slotStates[j].press = 0;
        }
        if (slotStates[j].held & 0x40) {
            slotStates[j].x = 0;
        } else {
            slotStates[j].x = pad->x;
        }
        if (slotStates[j].held & 0x80) {
            slotStates[j].y = 0;
        } else {
            slotStates[j].y = pad->y;
        }
        if (slotStates[j].x > 0x3C) {
            slotStates[j].cnt[0]++;
        } else {
            slotStates[j].cnt[0] = 0;
        }
        if (slotStates[j].x < -0x3C) {
            slotStates[j].cnt[1]++;
        } else {
            slotStates[j].cnt[1] = 0;
        }
        if (slotStates[j].y > 0x3C) {
            slotStates[j].cnt[2]++;
        } else {
            slotStates[j].cnt[2] = 0;
        }
        if (slotStates[j].y < -0x3C) {
            slotStates[j].cnt[3]++;
        } else {
            slotStates[j].cnt[3] = 0;
        }
        if (slotStates[j].press & slotStates[j].mask[12]) {
            slotStates[j].cnt[16]++;
        } else {
            slotStates[j].cnt[16] = 0;
        }
        if (slotStates[j].press & slotStates[j].mask[15]) {
            slotStates[j].cnt[4]++;
        } else {
            slotStates[j].cnt[4] = 0;
        }
        if (slotStates[j].press & slotStates[j].mask[14]) {
            slotStates[j].cnt[5]++;
        } else {
            slotStates[j].cnt[5] = 0;
        }
        if (slotStates[j].press & slotStates[j].mask[3]) {
            slotStates[j].cnt[8]++;
        } else {
            slotStates[j].cnt[8] = 0;
        }
        if (slotStates[j].press & slotStates[j].mask[2]) {
            slotStates[j].cnt[9]++;
        } else {
            slotStates[j].cnt[9] = 0;
        }
        if (slotStates[j].press & slotStates[j].mask[1]) {
            slotStates[j].cnt[11]++;
        } else {
            slotStates[j].cnt[11] = 0;
        }
        if (slotStates[j].press & slotStates[j].mask[0]) {
            slotStates[j].cnt[10]++;
        } else {
            slotStates[j].cnt[10] = 0;
        }
        if (slotStates[j].press & slotStates[j].mask[11]) {
            slotStates[j].cnt[12]++;
        } else {
            slotStates[j].cnt[12] = 0;
        }
        if (slotStates[j].press & slotStates[j].mask[10]) {
            slotStates[j].cnt[13]++;
        } else {
            slotStates[j].cnt[13] = 0;
        }
        if (slotStates[j].press & slotStates[j].mask[9]) {
            slotStates[j].cnt[15]++;
        } else {
            slotStates[j].cnt[15] = 0;
        }
        if (slotStates[j].press & slotStates[j].mask[8]) {
            slotStates[j].cnt[14]++;
        } else {
            slotStates[j].cnt[14] = 0;
        }
        if (slotStates[j].press & slotStates[j].mask[13]) {
            slotStates[j].cnt[17]++;
        } else {
            slotStates[j].cnt[17] = 0;
        }
        if (slotStates[j].press & slotStates[j].mask[5]) {
            slotStates[j].cnt[6]++;
        } else {
            slotStates[j].cnt[6] = 0;
        }
        if (slotStates[j].press & slotStates[j].mask[4]) {
            slotStates[j].cnt[7]++;
        } else {
            slotStates[j].cnt[7] = 0;
        }
        j++;
    }
}
