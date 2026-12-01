#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
void buildRandomSequenceTable(s32, s32);
extern s32 randomMasks;
extern s32 D_8018D3A4;
extern s32 D_8018D3A8;
extern s32 D_8018D3AC;
extern s32 D_8018D3B0;
extern s32 D_8018D3B4;
extern s32 D_8018D3B8;
extern s32 D_8018D3BC;

/* Restores the default bit masks for random sequence seqId (8 words, one per group) and rebuilds its sequence table. */ void func_80203CB0(s32 seqId) {
    s32 byteOffset;

    byteOffset = seqId << 5;
    *(s32 *)((u8 *)&randomMasks + byteOffset) = 0x1FFF;
    *(s32 *)((u8 *)&D_8018D3A4 + byteOffset) = 0x01FFFFFF;
    *(s32 *)((u8 *)&D_8018D3A8 + byteOffset) = 0xFFF;
    *(s32 *)((u8 *)&D_8018D3AC + byteOffset) = 0x1FF;
    *(s32 *)((u8 *)&D_8018D3B0 + byteOffset) = 0x3FF;
    *(s32 *)((u8 *)&D_8018D3B4 + byteOffset) = 0xFF;
    *(s32 *)((u8 *)&D_8018D3B8 + byteOffset) = 0x1FFFFF;
    *(s32 *)((u8 *)&D_8018D3BC + byteOffset) = 0x7FFF;
    buildRandomSequenceTable(seqId, 0);
}

