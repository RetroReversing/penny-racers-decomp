#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern u8 stageState[];
extern u8 D_80229B20[];
extern u8 D_8022B050[];
extern u32 D_802328C0[];
extern u8 D_8023306C[];
extern u8 D_80233084[];
extern void debugPrintf();

/* Sets a player's entry in the player table to the entry for its current mode and set type, falling back to the default entry for an unknown mode or type. */ void func_80232360(u16 player, u16 setType) {
    u16 mode;
    u16 index;
    u16 playerIndex;
    u16 typeIndex;
    u32 entry;

    index = player;
    mode = *(u16 *)(stageState + 0x20);
    if ((mode == 0) | (mode >= 0xA)) {
        *(u32 *)(D_8022B050 + (index & 0xFFFF) * 0x8F0) = (u32)D_80229B20;
        return;
    }
    playerIndex = index & 0xFFFF;
    typeIndex = setType & 0xFFFF;
    debugPrintf(D_8023306C, playerIndex, typeIndex);
    mode = *(u16 *)(stageState + 0x20);
    entry = D_802328C0[mode * 16 + typeIndex];
    if (entry != 0) {
        *(u32 *)(D_8022B050 + playerIndex * 0x8F0) = entry;
        return;
    }
    *(u32 *)(D_8022B050 + (index & 0xFFFF) * 0x8F0) = (u32)D_80229B20;
    debugPrintf(D_80233084);
}

