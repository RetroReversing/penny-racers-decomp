#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* Copies an instrument's channel state into the synth's channel table entry at channelIndex. */
void __setInstChanState(void *synth, u8 *instState, s32 channelIndex) {
    u8 *synthBytes = (u8 *)synth;
    s32 offset = channelIndex * 16;
    *(u32 *)(offset + *(s32 *)(synthBytes + 0x60)) = (u32)instState;
    *(u8 *)(offset + *(s32 *)(synthBytes + 0x60) + 0x7) = instState[0x1];
    *(u8 *)(offset + *(s32 *)(synthBytes + 0x60) + 0x9) = instState[0x0];
    *(u8 *)(offset + *(s32 *)(synthBytes + 0x60) + 0x8) = instState[0x2];
    *(u16 *)(offset + *(s32 *)(synthBytes + 0x60) + 0x4) = *(u16 *)(instState + 0xC);
}
