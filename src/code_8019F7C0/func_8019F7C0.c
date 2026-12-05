#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 pad[0x3E]; u16 state; u8 pad40[0x24]; } Rec;
typedef struct { s32 w0, w4, w8, wC, w10, w14, w18, w1C, w20, w24, w28, w2C, w30, w34, w38, w3C, w40, w44; u8 pad[0x28]; } Pad;
typedef struct { f32 x, y, dist, yaw, pitch; } Cam;
typedef struct { f32 a, b, c, d, e, f; u8 pad[0xC]; } Obj;
typedef struct { u8 pad[0x210C]; s16 f210C; } Big;
extern Rec D_8011F2F0[];
extern Pad D_801E9980[];
extern Cam D_801C6BC0;
extern Obj savedPoses[];
extern Big sRowBoard;
extern s8 D_801C57C9, trackCursorX, trackCursorY;
extern u8 D_801C57C8, D_801C6B40;
extern f32 D_801C57C0, D_801C57C4;
extern u16 hudSlotIndex;
extern f32 func_80033640(f32);
extern f32 func_80032320(f32);

/* Moves the board camera from the pad (yaw, pitch, zoom, pan) and stores its eye position in the saved pose. */
void func_8019F7C0(u16 id) {
    s32 poseIndex;
    s32 poseOffset;
    u32 held;
    f32 horizontalDist;
    f32 verticalDist;

    if (D_801C57C9 == 0) {
        if (D_8011F2F0[hudSlotIndex].state != 0x14) {
            if (D_801E9980[id].w28 == 1) {
                if (D_801E9980[id].w2C == 0 && D_801E9980[id].w18 == 0 && D_801E9980[id].w1C == 0) {
                    D_801C57C9 = 10;
                    if (D_801C6BC0.yaw == 360.0f) {
                        D_801C6BC0.yaw = 0.0f;
                    }
                }
            } else if (D_801E9980[id].w2C == 1) {
                if (D_801E9980[id].w28 == 0 && D_801E9980[id].w18 == 0 && D_801E9980[id].w1C == 0) {
                    D_801C57C9 = -10;
                    if (D_801C6BC0.yaw == 0.0f) {
                        D_801C6BC0.yaw = 360.0f;
                    }
                }
            }
        }
    } else if (D_801C57C9 > 0) {
        D_801C6BC0.yaw += 9.0f;
        D_801C57C9--;
    } else if (D_801C57C9 < 0) {
        D_801C6BC0.yaw -= 9.0f;
        D_801C57C9++;
    }
    if (D_801E9980[id].w44) {
        if (D_8011F2F0[hudSlotIndex].state != 0x14) {
            if (D_801E9980[id].w20) {
                D_801C6BC0.pitch += 1.0f;
                if (85.0f < D_801C6BC0.pitch) {
                    D_801C6BC0.pitch = 85.0f;
                }
            } else if (D_801E9980[id].w24) {
                D_801C6BC0.pitch -= 1.0f;
                if (D_801C6BC0.pitch < 5.0f) {
                    D_801C6BC0.pitch = 5.0f;
                }
            }
        }
    } else if (D_8011F2F0[hudSlotIndex].state != 0x14) {
        held = D_801E9980[id].w20;
        if (held != 0 && D_801E9980[id].w24 == 0 && D_801E9980[id].w18 == 0 && D_801E9980[id].w1C == 0) {
            if (1000.0f < D_801C6BC0.dist) {
                if (held > 0x14) {
                    D_801C6BC0.dist -= 20.0f;
                } else {
                    D_801C6BC0.dist -= 5.0f;
                }
                D_801C57C8 = 1;
                if (D_801C6BC0.dist < 1000.0f) {
                    D_801C6BC0.dist = 1000.0f;
                }
            }
        }
        held = D_801E9980[id].w24;
        if (held != 0 && D_801E9980[id].w20 == 0 && D_801E9980[id].w18 == 0 && D_801E9980[id].w1C == 0) {
            if (D_801C6BC0.dist < 5000.0f) {
                if (held > 0x14) {
                    D_801C6BC0.dist += 20.0f;
                } else {
                    D_801C6BC0.dist += 5.0f;
                }
                D_801C57C8 = 1;
                if (5000.0f < D_801C6BC0.dist) {
                    D_801C6BC0.dist = 5000.0f;
                }
            }
        }
        if (D_801E9980[id].w20 == 0 || D_801E9980[id].w24 != 0) {
            if (D_801E9980[id].w8 == 1 || D_801E9980[id].wC == 1 || D_801E9980[id].w4 == 1 || D_801E9980[id].w0 == 1) {
                D_801C57C8 = 0;
            }
        }
    }
    poseIndex = sRowBoard.f210C;
    if (D_801C6BC0.dist == 5000.0f) {
        if (D_801C6BC0.x != 11.5f) {
            if (D_801C57C0 == 0.0f) {
                D_801C57C0 = (11.5f - D_801C6BC0.x) / 30.0f;
                D_801C6B40 = 0;
            } else {
                D_801C6BC0.x += D_801C57C0;
                if (D_801C6B40 == 30) {
                    D_801C6BC0.x = 11.5f;
                    D_801C57C0 = 0.0f;
                    D_801C57C8 = 0;
                }
            }
        }
        if (D_801C6BC0.y != 11.5f) {
            if (D_801C57C4 == 0.0f) {
                D_801C57C4 = (11.5f - D_801C6BC0.y) / 30.0f;
                D_801C6B40 = 0;
            } else {
                D_801C6BC0.y += D_801C57C4;
                if (D_801C6B40 == 30) {
                    D_801C6BC0.y = 11.5f;
                    D_801C57C4 = 0.0f;
                    D_801C57C8 = 0;
                }
            }
        }
        if (D_801C6B40 < 30) {
            D_801C6B40++;
        }
        savedPoses[poseIndex].d = D_801C6BC0.x * 400.0f * 0.5f;
        savedPoses[poseIndex].e = 0.0f;
        savedPoses[poseIndex].f = D_801C6BC0.y * 400.0f * 0.5f;
    } else {
        if (D_801C57C8 != 1) {
            D_801C6BC0.x = trackCursorX;
            D_801C6BC0.y = trackCursorY;
        }
        if (D_801C6BC0.x != trackCursorX) {
            if (D_801C57C0 == 0.0f) {
                D_801C57C0 = (trackCursorX - D_801C6BC0.x) / 30.0f;
                D_801C6B40 = 0;
            } else {
                D_801C6BC0.x += D_801C57C0;
                if (D_801C6B40 == 30) {
                    D_801C6BC0.x = trackCursorX;
                    D_801C57C0 = 0.0f;
                    D_801C57C8 = 0;
                }
            }
        }
        if (D_801C6BC0.y != trackCursorY) {
            if (D_801C57C4 == 0.0f) {
                D_801C57C4 = (trackCursorY - D_801C6BC0.y) / 30.0f;
                D_801C6B40 = 0;
            } else {
                D_801C6BC0.y += D_801C57C4;
                if (D_801C6B40 == 30) {
                    D_801C6BC0.y = trackCursorY;
                    D_801C57C4 = 0.0f;
                    D_801C57C8 = 0;
                }
            }
        }
        if (D_801C6B40 < 30) {
            D_801C6B40++;
        }
        if (D_801C57C8 == 1) {
            savedPoses[poseIndex].d = D_801C6BC0.x * 400.0f * 0.5f;
            savedPoses[poseIndex].e = 0.0f;
            savedPoses[poseIndex].f = D_801C6BC0.y * 400.0f * 0.5f;
        } else {
            savedPoses[poseIndex].d = trackCursorX * 400.0f * 0.5f;
            savedPoses[poseIndex].e = 0.0f;
            savedPoses[poseIndex].f = trackCursorY * 400.0f * 0.5f;
        }
    }
    poseOffset = poseIndex * 36;
    horizontalDist = func_80033640(D_801C6BC0.yaw * 3.14159265f / 180.0f) * D_801C6BC0.dist;
    *(f32 *)((u8 *)savedPoses + poseOffset + 0) = horizontalDist - func_80033640(D_801C6BC0.yaw * 3.14159265f / 180.0f) * func_80033640(D_801C6BC0.pitch * 3.14159265f / 180.0f) * D_801C6BC0.dist + *(f32 *)((u8 *)savedPoses + poseOffset + 12);
    *(f32 *)((u8 *)savedPoses + poseOffset + 4) = func_80033640(D_801C6BC0.pitch * 3.14159265f / 180.0f) * D_801C6BC0.dist + *(f32 *)((u8 *)savedPoses + poseOffset + 16);
    verticalDist = func_80032320(D_801C6BC0.yaw * 3.14159265f / 180.0f) * D_801C6BC0.dist;
    *(f32 *)((u8 *)savedPoses + poseOffset + 8) = verticalDist - func_80032320(D_801C6BC0.yaw * 3.14159265f / 180.0f) * func_80033640(D_801C6BC0.pitch * 3.14159265f / 180.0f) * D_801C6BC0.dist + *(f32 *)((u8 *)savedPoses + poseOffset + 20);
}

