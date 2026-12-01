#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u16 rankEntries;
extern u16 D_80237642;
extern f32 D_80237644;
extern u16 D_80237648;
extern u8 D_8023764A;

/* Swaps two 12-byte rank entries (key, secondary key, time, car index, flag) in rankEntries. */ void func_80235074(s32 indexA, s32 indexB)
{
    s32 offA = (indexA & 0xFFFF) * 12;
    u16 keyA = *(u16 *)((u8 *)&rankEntries + offA);
    u16 secondaryA = *(u16 *)((u8 *)&D_80237642 + offA);
    f32 timeA = *(f32 *)((u8 *)&D_80237644 + offA);
    u16 carA = *(u16 *)((u8 *)&D_80237648 + offA);
    u8 flagA = *(u8 *)((u8 *)&D_8023764A + offA);
    s32 offB = (indexB & 0xFFFF) * 12;
    *(u16 *)((u8 *)&rankEntries + offA) = *(u16 *)((u8 *)&rankEntries + offB);
    *(u16 *)((u8 *)&D_80237642 + offA) = *(u16 *)((u8 *)&D_80237642 + offB);
    *(f32 *)((u8 *)&D_80237644 + offA) = *(f32 *)((u8 *)&D_80237644 + offB);
    *(u16 *)((u8 *)&D_80237648 + offA) = *(u16 *)((u8 *)&D_80237648 + offB);
    *(u8 *)((u8 *)&D_8023764A + offA) = *(u8 *)((u8 *)&D_8023764A + offB);
    *(u16 *)((u8 *)&rankEntries + offB) = keyA;
    *(u16 *)((u8 *)&D_80237642 + offB) = secondaryA;
    *(f32 *)((u8 *)&D_80237644 + offB) = timeA;
    *(u16 *)((u8 *)&D_80237648 + offB) = carA;
    *(u8 *)((u8 *)&D_8023764A + offB) = flagA;
}

