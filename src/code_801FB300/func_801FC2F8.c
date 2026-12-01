#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u16 flag; u8 pad[98]; } Flag100;
typedef struct { s32 x; s32 y; f32 z; s32 a; s32 b; s32 c; u8 pad[12]; } State36;
extern Flag100 playerSlots[];
extern State36 savedPoses[];
/* On a player's first call, sets the default saved pose (pose 2, at z = 1000) and marks the player's flag as set. */ void func_801FC2F8(u32 playerIdx)
{
    s32 poseIdx;
    s32 unusedSlot;

    if (playerSlots[playerIdx & 0xFFFF].flag == 0) {
        poseIdx = 2;
        unusedSlot = playerIdx ? 1 : 2;
        savedPoses[poseIdx].a = 0;
        savedPoses[poseIdx].b = 0;
        savedPoses[poseIdx].c = 0;
        savedPoses[poseIdx].x = 0;
        savedPoses[poseIdx].y = 0;
        savedPoses[poseIdx].z = 1000.0f;
        playerSlots[playerIdx & 0xFFFF].flag = 1;
    }
}

