#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 pad0[4]; void *x4; } Node;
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
    u8 pad40[0x10];
    Node *x50;
    u8 pad54[0x10];
} Obj;
typedef struct { s16 snd; u8 unk2[0x36]; } Slot;
typedef struct {
    u8 pad0[2];
    u16 obj;
    u8 pad4[0x20C];
    u8 x210[0x384];
    s16 x594;
    u8 pad596[0x5E];
    Slot slots[4];
    u8 pad6D4[0xF8];
    u8 x7CC[0xA4];
    u8 x870;
    u8 pad871[8];
    u8 mode;
    u8 pad87A[0x76];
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
typedef struct { u8 b[12]; } Spr;
typedef struct { f32 v[4]; } Uv;
typedef struct { u8 unk0[0x2108]; s16 laps; } Race;
typedef struct { u8 unk0[1]; u8 x1; } Info;

extern Obj D_8011F2F0[];
extern Car sCars[];
extern Cam savedPoses[];
extern Pad D_801E9998[];
extern Race sRowBoard;
extern Info *trackInfo;
extern u16 D_8006FB10;
extern u8 D_80183AF0[];
extern u8 D_80183AF4[];
extern u8 D_80183AF8[];
extern f32 D_80183AFC;
extern f32 D_80183B00;
extern f32 D_80183B04;
extern f32 D_80183B08[];
extern f32 D_80183B18[];
extern f32 D_80183B28[];
extern f32 D_80183B38[];
extern u16 D_80167E60;
extern u8 D_80167E61;
extern u16 D_80167E62;
extern u8 D_80189C84[];
extern u8 D_80189CC8;
extern u8 D_8018A264[];
extern u16 D_8018A26E[];
extern u16 D_8018BC30;
extern u16 D_80190C90;
extern u16 playerFadeObj;
extern u16 D_801E975A;
extern Spr D_80237D18[];
extern Spr carPartSpriteInfo[];
extern u8 carPartFrameTable[][16];
extern Uv carPartFrameUvs[];

f32 __sinf(f32);
f32 __cosf(f32);
f32 sqrtf(f32);
f32 approxAtan2(f32, f32);
void updateRouteFlags(void *, s32, u8);
void racerUpdateTrackWindow(void *, s32, u8);
void guRotateF(f32 mf[4][4], f32 a, f32 x, f32 y, f32 z);
void guMtxCatF(f32 a[4][4], f32 b[4][4], f32 c[4][4]);
void guMtxXFMF(f32 mf[4][4], f32 x, f32 y, f32 z, f32 *ox, f32 *oy, f32 *oz);
s32 objCreate(u8, u8, u8, u16, u8, u8, void *, void *, void *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void setPlayerSetType(u16, s32);
void func_801D65BC(s32);
void stopStageSound(s16);
void copyPathNodeData(u16, void *);
void loadColorPalette(u16, void *, u8, u8);
void initRowTable(s32);
void updateRacerCamera(u16);
void updateResultRowSlide(u16);
void updateResultRowState(u16);
void drawResultRow(void *, u16);

void func_8012E4DC(u16 arg0) {
    u16 carIdx;
    u16 pad;
    u16 obj;
    u16 i;
    s32 snd;
    f32 x;
    f32 y;
    f32 z;
    f32 eyeX;
    f32 eyeY;
    f32 eyeZ;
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
    f32 rotY;
    f32 rotZ;
    f32 mb[4][4];
    f32 ma[4][4];
    f32 mc[4][4];
    f32 md[4][4];
    f32 lookDir[3];
    f32 upX;
    f32 upY;
    f32 upZ;
    f32 invLen;
    f32 zeroPitch;
    f32 camDist;
    f32 tmpX;
    f32 tmpZ;
    f32 lookAngle;

    carIdx = D_8011F2F0[arg0].xC;
    pad = carIdx / 3;
    obj = sCars[pad].obj;
    switch (D_8011F2F0[arg0].state) {
    case 0:
        D_80183B00 = 8.0f;
        D_80183B04 = 10.0f;
        D_80183B08[pad] = 16.0f;
        D_80183B18[pad] = 47.0f;
        D_80183B28[pad] = 180.0f;
        D_80183B38[pad] = 9.0f;
        for (i = 0; i < 4; i++) {
            D_80183AF0[i] = i;
            D_80183AF4[i] = 3;
            D_80183AF8[i] = 0;
        }
        D_8011F2F0[arg0].state = 1;
        break;
    case 1:
        if (D_801E9998[pad].x10) {
            D_80183B28[pad] += 1.0f;
            if (D_80183B28[pad] >= 360.0f) {
                D_80183B28[pad] -= 360.0f;
            }
        }
        if (D_801E9998[pad].x14) {
            D_80183B28[pad] -= 1.0f;
            if (D_80183B28[pad] < 0.0f) {
                D_80183B28[pad] += 360.0f;
            }
        }
        if (D_801E9998[pad].x2C) {
            if (D_801E9998[pad].up) {
                D_80183B38[pad] += 1.0f;
                if (D_80183B38[pad] > 85.0f) {
                    D_80183B38[pad] = 85.0f;
                }
            }
            if (D_801E9998[pad].down) {
                D_80183B38[pad] -= 1.0f;
                if (D_80183B38[pad] < 0.0f) {
                    D_80183B38[pad] = 0.0f;
                }
            }
        } else {
            if (D_801E9998[pad].up && D_80183B18[pad] > 2.0f) {
                if (D_801E9998[pad].up >= 16) {
                    D_80183B18[pad] -= 4.0f;
                } else {
                    D_80183B18[pad] -= 1.0f;
                }
            }
            if (D_801E9998[pad].down && D_80183B18[pad] < 5000.0f) {
                if (D_801E9998[pad].down >= 16) {
                    D_80183B18[pad] += 4.0f;
                } else {
                    D_80183B18[pad] += 1.0f;
                }
            }
        }
        x = D_8011F2F0[obj].pos[0];
        y = D_8011F2F0[obj].pos[1] + D_80183B08[pad];
        z = D_8011F2F0[obj].pos[2];
        D_80183AFC = D_8011F2F0[obj].rot[1] + D_80183B28[pad];
        eyeX = __sinf(D_80183AFC * 3.14f / 180.0f);
        eyeX = eyeX * D_80183B18[pad];
        eyeX = eyeX - __sinf(D_80183AFC * 3.14f / 180.0f) * __sinf(D_80183B38[pad] * 3.14f / 180.0f) * D_80183B18[pad];
        eyeX = eyeX + x;
        eyeY = __sinf(D_80183B38[pad] * 3.14f / 180.0f) * D_80183B18[pad] + y;
        eyeZ = __cosf(D_80183AFC * 3.14f / 180.0f);
        eyeZ = eyeZ * D_80183B18[pad];
        eyeZ = eyeZ - __cosf(D_80183AFC * 3.14f / 180.0f) * __sinf(D_80183B38[pad] * 3.14f / 180.0f) * D_80183B18[pad];
        eyeZ = eyeZ + z;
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
            if (sCars[pad].x870 == 0) {
                savedPoses[carIdx].x = dx + savedPoses[carIdx].x;
                savedPoses[carIdx].y = dy + savedPoses[carIdx].y;
                savedPoses[carIdx].z = dz + savedPoses[carIdx].z;
            }
        }
        if (sCars[pad].x870 == 0) {
            dx = eyeX - savedPoses[carIdx].x;
            dy = eyeY - savedPoses[carIdx].y;
            dz = eyeZ - savedPoses[carIdx].z;
            d = sqrtf(dx * dx + dy * dy + dz * dz);
            if (D_80183B00 < d) {
                f = d - D_80183B00;
                f /= d;
                dx *= f;
                dy *= f;
                dz *= f;
                savedPoses[carIdx].x = dx + savedPoses[carIdx].x;
                savedPoses[carIdx].y = dy + savedPoses[carIdx].y;
                savedPoses[carIdx].z = dz + savedPoses[carIdx].z;
            } else if (1.0f < d) {
                f = (d - D_80183B00) * 0.001f;
                f /= d;
                dx *= f;
                dy *= f;
                dz *= f;
                savedPoses[carIdx].x = dx + savedPoses[carIdx].x;
                savedPoses[carIdx].y = dy + savedPoses[carIdx].y;
                savedPoses[carIdx].z = dz + savedPoses[carIdx].z;
            }
        }
        dx = x - savedPoses[carIdx].at[0];
        dy = y - savedPoses[carIdx].at[1];
        dz = z - savedPoses[carIdx].at[2];
        d = sqrtf(dx * dx + dy * dy + dz * dz);
        if (D_80183B04 < d) {
            f = d - D_80183B04;
            goto move_at;
        } else if (1.0f < d) {
            f = (d - D_80183B04) * 0.001f;
        move_at:
            f /= d;
            dx *= f;
            dy *= f;
            dz *= f;
            savedPoses[carIdx].at[0] = dx + savedPoses[carIdx].at[0];
            savedPoses[carIdx].at[1] = dy + savedPoses[carIdx].at[1];
            savedPoses[carIdx].at[2] = dz + savedPoses[carIdx].at[2];
        }
        if (D_8006FB10 == 0 && trackInfo->x1 == 6) {
            racerUpdateTrackWindow(sCars[pad].x7CC, 4, pad);
        } else {
            updateRouteFlags(sCars[pad].x7CC, 4, pad);
        }
        rotX = D_8011F2F0[obj].rot[0];
        rotY = D_8011F2F0[obj].rot[1];
        rotZ = D_8011F2F0[obj].rot[2];
        guRotateF(ma, rotX, 1.0f, 0.0f, 0.0f);
        guRotateF(mb, rotY, 0.0f, 1.0f, 0.0f);
        guRotateF(mc, rotZ, 0.0f, 0.0f, 1.0f);
        guMtxCatF(mb, ma, md);
        guMtxCatF(md, mc, md);
        guMtxXFMF(md, 0.0f, 1.0f, 0.0f, &upX, &upY, &upZ);
        savedPoses[carIdx - 1].up[0] = savedPoses[carIdx].up[0] = (upX - savedPoses[carIdx].up[0]) * 0.05f + savedPoses[carIdx].up[0];
        savedPoses[carIdx - 1].up[0] = savedPoses[carIdx].up[1] = (upY - savedPoses[carIdx].up[1]) * 0.05f + savedPoses[carIdx].up[1];
        savedPoses[carIdx - 1].up[0] = savedPoses[carIdx].up[2] = (upZ - savedPoses[carIdx].up[2]) * 0.05f + savedPoses[carIdx].up[2];
        lookDir[0] = savedPoses[carIdx].at[0] - savedPoses[carIdx].x;
        lookDir[1] = savedPoses[carIdx].at[1] - savedPoses[carIdx].y;
        lookDir[2] = savedPoses[carIdx].at[2] - savedPoses[carIdx].z;
        invLen = sqrtf(lookDir[0] * lookDir[0] + lookDir[1] * lookDir[1] + lookDir[2] * lookDir[2]);
        zeroPitch = 0.0f;
        invLen = 1.0f / invLen;
        lookDir[0] *= invLen;
        lookDir[1] *= invLen;
        lookDir[2] *= invLen;
        lookAngle = approxAtan2(lookDir[2], -lookDir[0]);
        camDist = 400.0f;
        savedPoses[carIdx - 1].x = zeroPitch;
        savedPoses[carIdx - 1].y = zeroPitch;
        savedPoses[carIdx - 1].z = zeroPitch;
        tmpX = __sinf(lookAngle) * camDist;
        savedPoses[carIdx - 1].at[0] = tmpX - __sinf(lookAngle) * __sinf(zeroPitch) * camDist;
        savedPoses[carIdx - 1].at[1] = __sinf(zeroPitch) * camDist;
        tmpZ = __cosf(lookAngle) * camDist;
        savedPoses[carIdx - 1].at[2] = tmpZ - __cosf(lookAngle) * __sinf(zeroPitch) * camDist;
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
            D_8011F2F0[arg0].xD = 1;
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
                if (sCars[pad].mode != 5) {
                    func_801D65BC(0x10);
                } else {
                    func_801D65BC(0x11);
                }
                if (sRowBoard.laps == D_80167E60) {
                    func_801D65BC(5);
                }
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
        if (D_801E9998[pad].x2C == 0) {
            if (D_801E9998[pad].x0 == 1) {
                if (D_80183AF0[pad] < 13) {
                    D_80183AF0[pad]++;
                } else {
                    D_80183AF0[pad] = 0;
                }
                D_8011F2F0[D_8011F2F0[obj].x14].x50->x4 = &D_80237D18[D_80183AF0[pad]];
                copyPathNodeData(D_8011F2F0[obj].x14, sCars[pad].x210);
                D_8011F2F0[obj + 5].pos[0] = carPartFrameUvs[carPartFrameTable[D_80183AF4[pad]][D_80183AF0[pad]]].v[0];
                D_8011F2F0[obj + 5].pos[1] = carPartFrameUvs[carPartFrameTable[D_80183AF4[pad]][D_80183AF0[pad]]].v[1];
                D_8011F2F0[obj + 5].pos[2] = carPartFrameUvs[carPartFrameTable[D_80183AF4[pad]][D_80183AF0[pad]]].v[2];
                D_8011F2F0[obj + 5].rot[0] = carPartFrameUvs[carPartFrameTable[D_80183AF4[pad]][D_80183AF0[pad]]].v[3];
            }
            if (D_801E9998[pad].x4 == 1) {
                if (D_80183AF8[pad] < 9) {
                    D_80183AF8[pad]++;
                } else {
                    D_80183AF8[pad] = 0;
                }
                loadColorPalette(D_8011F2F0[obj].x14, sCars[pad].x210, D_80183AF0[pad], D_80183AF8[pad]);
            }
            if (D_801E9998[pad].x4 == 1) {
                if (D_80183AF4[pad] < 46) {
                    D_80183AF4[pad]++;
                } else {
                    D_80183AF4[pad] = 3;
                }
                D_8011F2F0[obj + 5].x50->x4 = &carPartSpriteInfo[D_80183AF4[pad]];
                D_8011F2F0[obj + 5].pos[0] = carPartFrameUvs[carPartFrameTable[D_80183AF4[pad]][D_80183AF0[pad]]].v[0];
                D_8011F2F0[obj + 5].pos[1] = carPartFrameUvs[carPartFrameTable[D_80183AF4[pad]][D_80183AF0[pad]]].v[1];
                D_8011F2F0[obj + 5].pos[2] = carPartFrameUvs[carPartFrameTable[D_80183AF4[pad]][D_80183AF0[pad]]].v[2];
                D_8011F2F0[obj + 5].rot[0] = carPartFrameUvs[carPartFrameTable[D_80183AF4[pad]][D_80183AF0[pad]]].v[3];
            }
        } else {
            if (D_801E9998[pad].x0 == 1 || D_801E9998[pad].x0 > 10) {
                D_80183B08[pad] -= 1.0f;
            }
            if (D_801E9998[pad].x4 == 1 || D_801E9998[pad].x4 > 10) {
                D_80183B08[pad] += 1.0f;
            }
        }
        if (D_801E9998[pad].x18 == 1) {
            initRowTable(1);
        }
        if (D_801E9998[pad].x20 == 1) {
            initRowTable(2);
        }
        if (D_801E9998[pad].x24 == 1) {
            initRowTable(3);
        }
        if (D_801E9998[pad].x1C == 1) {
            initRowTable(4);
        }
        break;
    }
}

