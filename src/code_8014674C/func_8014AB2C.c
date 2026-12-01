#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern u32 D_8018D3A4;
extern u32 D_8018D3A8;
extern u32 D_8018D3AC;
extern u32 D_8018D3B0;
extern u32 D_8018D3B4;
extern u32 D_8018D3B8;
extern u32 D_8018D3BC;

/* Returns 1 if the car's per-entry flag words have no conflicting bits set and colour is 1, else 0. */ s32 func_8014AB2C(s32 carId, s32 colour) {
    s32 entryOffset = (carId & 0xFF) << 5;
    u32 conflictBits = *(u32 *)((u8 *)&D_8018D3A4 + entryOffset) & ~0x4081;
    conflictBits |= *(u32 *)((u8 *)&D_8018D3A8 + entryOffset) & ~1;
    conflictBits |= *(u32 *)((u8 *)&D_8018D3AC + entryOffset) & ~1;
    conflictBits |= *(u32 *)((u8 *)&D_8018D3B0 + entryOffset) & ~1;
    conflictBits |= *(u32 *)((u8 *)&D_8018D3B4 + entryOffset);
    conflictBits |= *(u32 *)((u8 *)&D_8018D3B8 + entryOffset);
    conflictBits |= *(u32 *)((u8 *)&D_8018D3BC + entryOffset) & ~8;
    return (conflictBits == 0) & ((colour & 0xFF) == 1);
}

