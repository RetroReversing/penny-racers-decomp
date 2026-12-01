#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 D_80220FB0[];
extern u8 D_80220FB4[];
extern u8 D_80220FB8[];
extern u8 D_80220FBC[];
extern u8 D_80220FC0[];
extern u8 D_80220FC4[];
extern u8 D_80220FC8[];
extern u8 D_80220FCC[];
extern u8 sRowBoard[];
extern f32 D_80220E40;

/* Initialises the four rows of sRowBoard (ids and entry data copied from the tables) and sets the first row's flag. */ void func_8021FCA4(void)
{
    s32 row;
    s32 rowOff;
    s32 colOff;
    s32 firstId;
    s32 p0;
    s32 p1;
    s32 p2;
    s32 p3;
    s32 p4;
    s32 p5;
    s32 p6;
    s32 p7;

    D_80220E40 = 65.0f;
    row = 0;
    p0 = (s32)D_80220FB0;
    p1 = (s32)D_80220FB4;
    p2 = (s32)D_80220FB8;
    p3 = (s32)D_80220FBC;
    p4 = (s32)D_80220FC0;
    p5 = (s32)D_80220FC4;
    p6 = (s32)D_80220FC8;
    p7 = (s32)D_80220FCC;
    for (; row < 4; row++) {
        rowOff = row * 40;
        *(u16 *)(sRowBoard + 0x2108 + rowOff) = 0;
        colOff = row * 2;
        firstId = colOff + row;
        *(u16 *)(sRowBoard + 0x210A + rowOff) = firstId;
        *(u16 *)(sRowBoard + 0x210C + rowOff) = firstId + 1;
        *(u16 *)(sRowBoard + 0x210E + rowOff) = firstId + 2;
        *(u16 *)(sRowBoard + 0x2110 + rowOff) = *(u16 *)(colOff + p0);
        *(u16 *)(sRowBoard + 0x2112 + rowOff) = *(u16 *)(colOff + p1);
        *(u16 *)(sRowBoard + 0x2114 + rowOff) = *(u16 *)(colOff + p2);
        *(u16 *)(sRowBoard + 0x2116 + rowOff) = *(u16 *)(colOff + p3);
        *(u16 *)(sRowBoard + 0x2128 + rowOff) = *(u16 *)(colOff + p4);
        *(u16 *)(sRowBoard + 0x212A + rowOff) = *(u16 *)(colOff + p5);
        *(u16 *)(sRowBoard + 0x212C + rowOff) = *(u16 *)(colOff + p6);
        *(u16 *)(sRowBoard + 0x212E + rowOff) = *(u16 *)(colOff + p7);
    }
    *(u16 *)(sRowBoard + 0x2108) = 1;
}

