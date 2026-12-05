#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct {
    u8 x0[2];
    u16 x2[5];
    u8 xC;
    u8 xD;
    u8 padE[6];
    u16 x14;
    u8 pad16[2];
    f32 pos[3];
    f32 rot[3];
    u8 pad30[0xE];
    u16 state;
    u8 pad40[0x24];
} Obj;
typedef struct { s16 snd; u8 unk2[0x36]; } Slot;
typedef struct {
    u8 pad0[2];
    u16 obj;
    u8 pad4[0x590];
    s16 x594;
    u8 pad596[0x5E];
    Slot slots[4];
    u8 pad6D4[0xF8];
    u8 x7CC[0xA4];
    u8 x870;
    u8 pad871[8];
    u8 mode;
    u8 pad87A[0x27];
    u8 x8A1;
    u8 pad8A2[0x4E];
} Car;
typedef struct { f32 x; f32 y; f32 z; f32 at[3]; f32 up[3]; } Cam;
typedef struct {
    u32 x0;
    u32 x4;
    u32 up;
    u32 down;
    u32 x10;
    u32 x14;
    u32 x18;
    u32 x1C;
    u32 x20;
    u32 x24;
    u32 x28;
    u32 x2C;
    u8 pad30[0x40];
} Pad;
typedef struct { u8 unk0[0x2108]; s16 laps; } Race;
typedef struct { u8 unk0[1]; u8 x1; } Info;

extern Obj D_8011F2F0[];
extern Car sCars[];
extern Cam savedPoses[];
extern Pad D_801E9998[];
extern Race sRowBoard;
extern Info *trackInfo;
extern u16 D_8006FB10;
extern f32 D_80167E68[];
extern f32 D_80167E74[];
extern f32 D_80167E80[];
extern f32 D_80167E8C[];
extern f32 D_80167E98[];
extern f32 D_80183A88;
extern f32 D_80183A90[];
extern f32 D_80183AA0[];
extern f32 D_80183AB0[];
extern f32 D_80183AC0[];
extern f32 D_80183AD0[];
extern f32 D_80183AE0[];
extern u8 D_80189B30[];
extern u8 D_8018B520[];
extern u16 D_80167E60;
extern u8 D_80167E61;
extern u16 D_80167E62;
extern u8 D_80189C84[];
extern u8 D_80189CC8;
extern u8 D_8018A264[];
extern u16 D_8018A26E[];
extern u16 D_8018BC30;
extern u8 D_8018BC33;
extern u16 D_80190C90;
extern u16 playerFadeObj;
extern u16 D_801E975A;

f32 __sinf(f32);
f32 __cosf(f32);
f32 sqrtf(f32);
void updateRouteFlags(void *, s32, u8);
void racerUpdateTrackWindow(void *, s32, u8);
void guRotateF(f32 mf[4][4], f32 a, f32 x, f32 y, f32 z);
void guMtxCatF(f32 a[4][4], f32 b[4][4], f32 c[4][4]);
void guMtxXFMF(f32 mf[4][4], f32 x, f32 y, f32 z, f32 *ox, f32 *oy, f32 *oz);
s32 objCreate(u8, u8, u8, u16, u8, u8, void *, void *, void *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void setPlayerSetType(u16, s32);
void func_801D65BC(s32);
void stopStageSound(s16);
void updateRacerCamera(u16);
void updateResultRowSlide(u16);
void updateResultRowState(u16);
void drawResultRow(void *, u16);

/* Per-frame camera for one racer: follows the car, moves the saved eye and look-at points, and switches between camera views with pad up/down. */ /* Per-frame camera for one racer: follows the car, moves the saved eye and look-at points, and switches between camera views with pad up/down. */ void func_8012C4F4(u16 objIdx) {
    u16 carIdx;
    u16 pad;
    f32 carYaw;
    u16 obj;
    u16 i;
    u16 state;
    f32 x;
    f32 y;
    f32 z;
    f32 eyeX;
    f32 eyeY;
    f32 eyeZ;
    f32 uY;
    f32 uZ;
    f32 dist;
    f32 ax;
    f32 ay;
    f32 az;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 d;
    f32 d2;
    f32 f;
    f32 rotX;
    f32 rotZ;
    f32 mb[4][4];
    f32 ma[4][4];
    f32 mc[4][4];
    f32 md[4][4];
    f32 lookDir[3];
    f32 atX;
    f32 atY;
    f32 atZ;
    f32 upX;
    f32 upY;
    f32 upZ;
    f32 vx;
    f32 vy;
    f32 vz;
    f32 wx;
    f32 wy;
    f32 wz;
    f32 a;

    state = D_8011F2F0[objIdx].state;
    carIdx = D_8011F2F0[objIdx].xC;
    pad = carIdx / 3;
    obj = sCars[pad].obj;
    if (D_8011F2F0[objIdx].state != 0) {
        x = D_8011F2F0[obj].pos[0];
        y = D_8011F2F0[obj].pos[1] + D_80183AE0[pad];
        z = D_8011F2F0[obj].pos[2];
        carYaw = D_8011F2F0[obj].rot[1];
    }
    if (sCars[pad].x870 == 1 && D_8018B520[pad] == 0) {
        D_80189B30[pad] = 1;
        D_8011F2F0[obj + 1].x2[pad] &= 0xFFF7;
        D_8011F2F0[objIdx].state = 1;
    }
    if (sCars[pad].x870 == 0x78) {
        D_80183A90[pad] = 1.0f;
        D_80183AA0[pad] = 1.0f;
        if (D_8018B520[pad] == 0) {
            D_8011F2F0[obj + 1].x2[pad] |= 8;
            D_80189B30[pad] = 0;
            D_8011F2F0[objIdx].state = 2;
        }
    }
    switch (D_8011F2F0[objIdx].state) {
    case 0:
        D_80189B30[pad] = 1;
        D_8018B520[pad] = 1;
        D_80183A90[pad] = D_80167E8C[D_80189B30[pad]];
        D_80183AA0[pad] = D_80167E98[D_80189B30[pad]];
        D_80183AE0[pad] = D_80167E80[D_80189B30[pad]];
        D_80183AB0[pad] = D_80167E68[D_80189B30[pad]];
        D_80183AC0[pad] = 180.0f;
        D_80183AD0[pad] = D_80167E74[D_80189B30[pad]];
        savedPoses[carIdx - 1].x = 0.0f;
        savedPoses[carIdx - 1].y = 0.0f;
        savedPoses[carIdx - 1].z = 0.0f;
        D_8011F2F0[objIdx].state = 1;
        break;
    case 1:
        if (D_80183A90[pad] < D_80167E8C[D_80189B30[pad]]) {
            D_80183A90[pad] += 0.1f;
        }
        if (D_80183AA0[pad] < D_80167E98[D_80189B30[pad]]) {
            D_80183AA0[pad] += 0.1f;
        }
        D_80183A88 = carYaw + D_80183AC0[pad];
        eyeX = __sinf(D_80183A88 * 3.14f / 180.0f) * D_80183AB0[pad];
        eyeX = eyeX - __sinf(D_80183A88 * 3.14f / 180.0f) * __sinf(D_80183AD0[pad] * 3.14f / 180.0f) * D_80183AB0[pad];
        eyeX = eyeX + x;
        eyeY = __sinf(D_80183AD0[pad] * 3.14f / 180.0f) * D_80183AB0[pad] + y;
        eyeZ = __cosf(D_80183A88 * 3.14f / 180.0f) * D_80183AB0[pad];
        eyeZ = eyeZ - __cosf(D_80183A88 * 3.14f / 180.0f) * __sinf(D_80183AD0[pad] * 3.14f / 180.0f) * D_80183AB0[pad];
        eyeZ = eyeZ + z;
        if (sCars[pad].x870 == 0) {
            ax = x - savedPoses[carIdx].x;
            ay = y - savedPoses[carIdx].y;
            az = z - savedPoses[carIdx].z;
            dist = sqrtf(ax * ax + ay * ay + az * az);
            dx = x - eyeX;
            dy = y - eyeY;
            dz = z - eyeZ;
            d2 = sqrtf(dx * dx + dy * dy + dz * dz);
            if (dist < d2) {
                f = (dist - d2) / d2;
                dx *= f;
                dy *= f;
                dz *= f;
                savedPoses[carIdx].x = dx + savedPoses[carIdx].x;
                savedPoses[carIdx].y = dy + savedPoses[carIdx].y;
                savedPoses[carIdx].z = dz + savedPoses[carIdx].z;
            }
            dx = eyeX - savedPoses[carIdx].x;
            dy = eyeY - savedPoses[carIdx].y;
            dz = eyeZ - savedPoses[carIdx].z;
            d = sqrtf(dx * dx + dy * dy + dz * dz);
            if (D_80183A90[pad] < d) {
                f = (d - D_80183A90[pad]) / d;
                dx *= f;
                dy *= f;
                dz *= f;
                goto move_eye;
            } else if (1.0f < d) {
                f = (d - D_80183A90[pad]) * 0.001f / d;
                dx *= f;
                dy *= f;
                dz *= f;
                if (sCars[pad].x870 == 0) {
                move_eye:
                    savedPoses[carIdx].x = dx + savedPoses[carIdx].x;
                    savedPoses[carIdx].y = dy + savedPoses[carIdx].y;
                    savedPoses[carIdx].z = dz + savedPoses[carIdx].z;
                }
            }
        }
        dx = x - savedPoses[carIdx].at[0];
        dy = y - savedPoses[carIdx].at[1];
        dz = z - savedPoses[carIdx].at[2];
        d = sqrtf(dx * dx + dy * dy + dz * dz);
        if (D_80183AA0[pad] < d) {
            f = d - D_80183AA0[pad];
            goto move_at;
        } else if (1.0f < d) {
            f = (d - D_80183AA0[pad]) * 0.001f;
        move_at:
            f /= d;
            dx *= f;
            dy *= f;
            dz *= f;
            savedPoses[carIdx].at[0] = dx + savedPoses[carIdx].at[0];
            savedPoses[carIdx].at[1] = dy + savedPoses[carIdx].at[1];
            savedPoses[carIdx].at[2] = dz + savedPoses[carIdx].at[2];
        }
        a = D_8011F2F0[obj].rot[1];
        guRotateF(mb, a, 0.0f, 1.0f, 0.0f);
        guMtxXFMF(mb, 0.0f, 0.0f, 400.0f, &atX, &atY, &atZ);
        savedPoses[carIdx - 1].at[0] = atX;
        savedPoses[carIdx - 1].at[1] = atY;
        savedPoses[carIdx - 1].at[2] = atZ;
        rotX = D_8011F2F0[obj].rot[0];
        a = D_8011F2F0[obj].rot[1];
        rotZ = D_8011F2F0[obj].rot[2];
        guRotateF(ma, rotX, 1.0f, 0.0f, 0.0f);
        guRotateF(mb, a, 0.0f, 1.0f, 0.0f);
        guRotateF(mc, rotZ, 0.0f, 0.0f, 1.0f);
        guMtxCatF(mb, ma, md);
        guMtxCatF(md, mc, md);
        guMtxXFMF(md, 0.0f, 1.0f, 0.0f, &upX, &upY, &upZ);
        savedPoses[carIdx - 1].up[0] = savedPoses[carIdx].up[0] = (upX - savedPoses[carIdx].up[0]) * 0.05f + savedPoses[carIdx].up[0];
        savedPoses[carIdx - 1].up[0] = savedPoses[carIdx].up[1] = (upY - savedPoses[carIdx].up[1]) * 0.05f + savedPoses[carIdx].up[1];
        savedPoses[carIdx - 1].up[0] = savedPoses[carIdx].up[2] = (upZ - savedPoses[carIdx].up[2]) * 0.05f + savedPoses[carIdx].up[2];
        break;
    case 2:
        savedPoses[carIdx].x = x;
        savedPoses[carIdx].y = y;
        savedPoses[carIdx].z = z;
        rotX = D_8011F2F0[sCars[pad].obj].rot[0];
        a = D_8011F2F0[sCars[pad].obj].rot[1];
        rotZ = D_8011F2F0[sCars[pad].obj].rot[2];
        guRotateF(ma, rotX, 1.0f, 0.0f, 0.0f);
        guRotateF(mb, a, 0.0f, 1.0f, 0.0f);
        guRotateF(mc, rotZ, 0.0f, 0.0f, 1.0f);
        guMtxCatF(mb, ma, md);
        guMtxCatF(md, mc, md);
        guMtxXFMF(md, 0.0f, 0.0f, 100.0f, &atX, &atY, &atZ);
        guMtxXFMF(md, 0.0f, 1.0f, 0.0f, &upX, &upY, &upZ);
        switch (sCars[pad].x8A1) {
        case 0:
        case 3:
        case 4:
            a = D_8011F2F0[D_8011F2F0[sCars[pad].obj].x14].rot[2];
            guMtxXFMF(md, 0.0f, 0.0f, 1.0f, &vx, &vy, &vz);
            guRotateF(mc, a, vx, vy, vz);
            guMtxXFMF(mc, atX, atY, atZ, &atX, &atY, &atZ);
            guMtxXFMF(mc, upX, upY, upZ, &upX, &upY, &upZ);
            break;
        case 2:
            a = D_8011F2F0[D_8011F2F0[sCars[pad].obj].x14].rot[0];
            guMtxXFMF(md, 1.0f, 0.0f, 0.0f, &wx, &wy, &wz);
            guRotateF(ma, a, wx, wy, wz);
            guMtxXFMF(ma, atX, atY, atZ, &atX, &atY, &atZ);
            guMtxXFMF(ma, upX, upY, upZ, &upX, &upY, &upZ);
            break;
        }
        savedPoses[carIdx].at[0] = x + atX;
        savedPoses[carIdx].at[1] = y + atY;
        savedPoses[carIdx].at[2] = z + atZ;
        savedPoses[carIdx].up[0] = savedPoses[carIdx - 1].up[0] = upX;
        savedPoses[carIdx].up[1] = savedPoses[carIdx - 1].up[1] = upY;
        savedPoses[carIdx].up[2] = savedPoses[carIdx - 1].up[2] = upZ;
        savedPoses[carIdx - 1].at[0] = atX;
        savedPoses[carIdx - 1].at[1] = atY;
        savedPoses[carIdx - 1].at[2] = atZ;
        break;
    }
    if (D_8006FB10 == 0 && trackInfo->x1 == 6) {
        racerUpdateTrackWindow(sCars[pad].x7CC, 4, pad);
    } else {
        updateRouteFlags(sCars[pad].x7CC, 4, pad);
    }
    if (state != 0) {
        if (sCars[pad].x870 == 0) {
            if (D_801E9998[pad].up == 1) {
                if (D_80189B30[pad] != 0) {
                    D_8018B520[pad] = --D_80189B30[pad];
                    D_80183AE0[pad] = D_80167E80[D_80189B30[pad]];
                    D_80183AB0[pad] = D_80167E68[D_80189B30[pad]];
                    D_80183AD0[pad] = D_80167E74[D_80189B30[pad]];
                    D_80183A90[pad] = 1.0f;
                    D_80183AA0[pad] = 1.0f;
                    y = D_8011F2F0[obj].pos[1] + D_80183AE0[pad];
                    D_80183A88 = carYaw + D_80183AC0[pad];
                    eyeX = __sinf(D_80183A88 * 3.14f / 180.0f) * D_80183AB0[pad];
                    eyeX = eyeX - __sinf(D_80183A88 * 3.14f / 180.0f) * __sinf(D_80183AD0[pad] * 3.14f / 180.0f) * D_80183AB0[pad];
                    eyeX = eyeX + x;
                    uY = __sinf(D_80183AD0[pad] * 3.14f / 180.0f) * D_80183AB0[pad] + y;
                    uZ = __cosf(D_80183A88 * 3.14f / 180.0f) * D_80183AB0[pad];
                    uZ = uZ - __cosf(D_80183A88 * 3.14f / 180.0f) * __sinf(D_80183AD0[pad] * 3.14f / 180.0f) * D_80183AB0[pad];
                    uZ = uZ + z;
                    savedPoses[carIdx].x = eyeX;
                    savedPoses[carIdx].y = uY;
                    savedPoses[carIdx].z = uZ;
                    savedPoses[carIdx].at[0] = x;
                    savedPoses[carIdx].at[1] = y;
                    savedPoses[carIdx].at[2] = z;
                }
                if (D_80189B30[pad] == 0) {
                    D_8011F2F0[obj + 1].x2[pad] |= 8;
                    D_8011F2F0[objIdx].state = 2;
                } else {
                    D_8011F2F0[obj + 1].x2[pad] &= 0xFFF7;
                    D_8011F2F0[objIdx].state = 1;
                }
            }
            if (D_801E9998[pad].down == 1) {
                if (D_80189B30[pad] < 2) {
                    D_8018B520[pad] = ++D_80189B30[pad];
                    D_80183AE0[pad] = D_80167E80[D_80189B30[pad]];
                    D_80183AB0[pad] = D_80167E68[D_80189B30[pad]];
                    D_80183AD0[pad] = D_80167E74[D_80189B30[pad]];
                    D_80183A90[pad] = 1.0f;
                    D_80183AA0[pad] = 1.0f;
                    y = D_8011F2F0[obj].pos[1] + D_80183AE0[pad];
                    D_80183A88 = carYaw + D_80183AC0[pad];
                    eyeX = __sinf(D_80183A88 * 3.14f / 180.0f) * D_80183AB0[pad];
                    eyeX = eyeX - __sinf(D_80183A88 * 3.14f / 180.0f) * __sinf(D_80183AD0[pad] * 3.14f / 180.0f) * D_80183AB0[pad];
                    eyeX = eyeX + x;
                    eyeY = __sinf(D_80183AD0[pad] * 3.14f / 180.0f) * D_80183AB0[pad] + y;
                    eyeZ = __cosf(D_80183A88 * 3.14f / 180.0f) * D_80183AB0[pad];
                    eyeZ = eyeZ - __cosf(D_80183A88 * 3.14f / 180.0f) * __sinf(D_80183AD0[pad] * 3.14f / 180.0f) * D_80183AB0[pad];
                    eyeZ = eyeZ + z;
                    savedPoses[carIdx].x = eyeX;
                    savedPoses[carIdx].y = eyeY;
                    savedPoses[carIdx].z = eyeZ;
                    savedPoses[carIdx].at[0] = x;
                    savedPoses[carIdx].at[1] = y;
                    savedPoses[carIdx].at[2] = z;
                }
                if (D_80189B30[pad] == 0) {
                    D_8011F2F0[obj + 1].x2[pad] |= 8;
                    D_8011F2F0[objIdx].state = 2;
                } else {
                    D_8011F2F0[obj + 1].x2[pad] &= 0xFFF7;
                    D_8011F2F0[objIdx].state = 1;
                }
            }
        }
        if (sRowBoard.laps == 1 && D_80189CC8 != 3 && D_801E9998[pad].x10 == 1) {
            if (D_8018BC33 == 0) {
                D_8011F2F0[D_8018BC30].x2[0] |= 8;
                D_8018BC33 = 1;
            } else {
                D_8011F2F0[D_8018BC30].x2[0] &= 0xFFF7;
                D_8018BC33 = 0;
            }
        }
        if (sCars[pad].x594 >= 4 || (D_80189CC8 == 3 && trackInfo->x1 == 6 && sCars[pad].x594 >= 2)) {
            D_80167E60++;
            D_80189C84[pad] = D_80167E61;
            if (sCars[pad].mode == 5) {
                D_80167E62++;
            }
            D_8018A264[pad] = 0;
            D_8011F2F0[obj + 1].x2[pad] &= 0xFFF7;
            if (sRowBoard.laps == 1) {
                D_8011F2F0[D_8018BC30].xD = 2;
            }
            D_8011F2F0[objIdx].xD = 1;
            objCreate(0, 0, 3, 0, 0x80, carIdx, 0, updateRacerCamera, 0,
                      0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
            if (D_80189CC8 != 3) {
                if (sCars[pad].mode != 5) {
                    sCars[pad].mode = 1;
                    setPlayerSetType(pad, 0);
                }
                if (D_80189CC8 == 0) {
                    D_8011F2F0[D_801E975A].xC = 0;
                }
                if (pad < 2) {
                    objCreate(0, pad, 3, 0, 0x81, 0, 0, updateResultRowSlide, 0,
                              0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                    if (sCars[pad].mode != 5) {
                        func_801D65BC(0x10);
                    } else {
                        func_801D65BC(0x11);
                    }
                }
            } else {
                func_801D65BC(sCars[pad].mode == 5 ? 0x11 : sRowBoard.laps == D_80167E60 ? 5 : 0x10);
                for (i = 0; i < 4; i++) {
                    if (sCars[pad].slots[i].snd != -1) {
                        stopStageSound(sCars[pad].slots[i].snd);
                    }
                    sCars[pad].slots[i].snd = -1;
                }
                if (sCars[pad].mode != 5) {
                    sCars[pad].mode = 4;
                }
                D_8011F2F0[D_8018A26E[pad]].xD = 2;
                D_8018A26E[pad] = objCreate(0, pad, 3, 0, 0x80, 0, 0, updateResultRowState, drawResultRow,
                                            0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                if (D_80167E60 == sRowBoard.laps) {
                    D_8011F2F0[D_80190C90].xD = 2;
                    D_8011F2F0[playerFadeObj].xD = 2;
                    if (sRowBoard.laps == 1) {
                        D_8011F2F0[D_8018BC30].xD = 2;
                    }
                }
            }
        }
    }
}

