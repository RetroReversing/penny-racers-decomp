#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
f32 __cosf(f32);
f32 __sinf(f32);
typedef struct {
    s16 slot;
    u8 pad2[0x26];
} ViewSlot;
typedef struct {
    u8 pad0[0x210C];
    ViewSlot view[2];
} Game;
typedef struct {
    f32 x;
    f32 y;
    f32 distance;
    f32 yaw;
    f32 pitch;
} Orbit;
typedef struct {
    f32 eyeX;
    f32 eyeY;
    f32 eyeZ;
    f32 atX;
    f32 atY;
    f32 atZ;
    u8 pad18[0xC];
} Camera;
extern Game sRowBoard;
extern s8 trackCursorY;
extern s8 trackCursorX;
extern Orbit D_801C6BC0;
extern Camera savedPoses[];

/* Places the two board cameras: view 0 orbits the cursor, view 1 looks at the board from a fixed angle. */ void func_801AEFBC(void)
{
    s32 i;
    s32 j;
    f32 x;
    f32 z;
    f32 yaw;
    f32 pitch;

    i = sRowBoard.view[0].slot;
    x = D_801C6BC0.x = trackCursorX;
    z = D_801C6BC0.y = trackCursorY;
    D_801C6BC0.distance = 2000.0f;
    D_801C6BC0.yaw = 0.0f;
    D_801C6BC0.pitch = 85.0f;
    savedPoses[i].atX = x * 400.0f * 0.5f;
    savedPoses[i].atY = 20.0f;
    savedPoses[i].atZ = z * 400.0f * 0.5f;
    {
    f32 t = __sinf(D_801C6BC0.yaw * 3.1415927f / 180.0f) * D_801C6BC0.distance;
    savedPoses[i].eyeX = t
        - __sinf(D_801C6BC0.yaw * 3.1415927f / 180.0f) * __sinf(D_801C6BC0.pitch * 3.1415927f / 180.0f) * D_801C6BC0.distance
        + savedPoses[i].atX;
    }
    savedPoses[i].eyeY = __sinf(D_801C6BC0.pitch * 3.1415927f / 180.0f) * D_801C6BC0.distance + savedPoses[i].atY;
    {
    f32 t = __cosf(D_801C6BC0.yaw * 3.1415927f / 180.0f) * D_801C6BC0.distance;
    savedPoses[i].eyeZ = t
        - __cosf(D_801C6BC0.yaw * 3.1415927f / 180.0f) * __sinf(D_801C6BC0.pitch * 3.1415927f / 180.0f) * D_801C6BC0.distance
        + savedPoses[i].atZ;
    }

    yaw = 0.0f;
    pitch = 40.0f;
    j = sRowBoard.view[1].slot;
    savedPoses[j].atX = yaw;
    savedPoses[j].atY = -65.0f;
    savedPoses[j].atZ = yaw;
    {
    f32 t = __sinf(yaw * 3.1415927f / 180.0f) * 1050.0f;
    savedPoses[j].eyeX = t
        - __sinf(yaw * 3.1415927f / 180.0f) * __sinf(pitch * 3.1415927f / 180.0f) * 1050.0f + savedPoses[j].atX;
    }
    savedPoses[j].eyeY = __sinf(pitch * 3.1415927f / 180.0f) * 1050.0f + savedPoses[j].atY;
    {
    f32 t = __cosf(yaw * 3.1415927f / 180.0f) * 1050.0f;
    savedPoses[j].eyeZ = t
        - __cosf(yaw * 3.1415927f / 180.0f) * __sinf(pitch * 3.1415927f / 180.0f) * 1050.0f + savedPoses[j].atZ;
    }
}

