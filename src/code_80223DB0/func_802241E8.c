#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* Runs a racer's boost countdown, scaling its six velocity terms, and derives a 0x764 value from its speed. */ void func_802241E8(char *arg0)
{
    u8 segment;
    f32 speed;
    f32 speedLimit;

    if (*(u8 *)(arg0 + 0x860) != 0) {
        segment = *(u8 *)(arg0 + 0x7CC);
        if (*(u8 *)(arg0 + 0x878) != segment && *(u8 *)(arg0 + 0x8A1) == 0) {
            *(f32 *)(arg0 + 0x874) = *(f32 *)(arg0 + (segment << 4) + 0x24C);
            *(u8 *)(arg0 + 0x871) = *(u8 *)(arg0 + (*(u8 *)(arg0 + 0x7CC) << 4) + 0x250);
        }
        if (*(u8 *)(arg0 + 0x871) != 0) {
            *(u8 *)(arg0 + 0x871) = *(u8 *)(arg0 + 0x871) - 1;
            *(f32 *)(arg0 + 0x7B4) = *(f32 *)(arg0 + 0x7B4) * *(f32 *)(arg0 + 0x874);
            *(f32 *)(arg0 + 0x7B8) = *(f32 *)(arg0 + 0x7B8) * *(f32 *)(arg0 + 0x874);
            *(f32 *)(arg0 + 0x7BC) = *(f32 *)(arg0 + 0x7BC) * *(f32 *)(arg0 + 0x874);
            *(f32 *)(arg0 + 0x7C0) = *(f32 *)(arg0 + 0x7C0) * *(f32 *)(arg0 + 0x874);
            *(f32 *)(arg0 + 0x7C4) = *(f32 *)(arg0 + 0x7C4) * *(f32 *)(arg0 + 0x874);
            *(f32 *)(arg0 + 0x7C8) = *(f32 *)(arg0 + 0x7C8) * *(f32 *)(arg0 + 0x874);
        }
    }
    speed = *(f32 *)(arg0 + 0x770);
    speedLimit = 140.0f;
    if (speedLimit < speed) {
        *(f32 *)(arg0 + 0x764) = ((speed * 0.1f) + 50.0f) + ((speed - speedLimit) * 0.1f);
    } else {
        *(f32 *)(arg0 + 0x764) = (*(f32 *)(arg0 + 0x770) * 0.1f) + 50.0f;
    }
}
