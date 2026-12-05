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
    u8 pad40[0x20];
    u8 *x60;
} Obj;
typedef struct {
    u8 pad0[2];
    u16 obj;
    u8 pad4[0x7C8];
    u8 x7CC[0xAD];
    u8 mode;
    u8 pad87A[0x76];
} Car;
typedef struct { f32 x; f32 y; f32 z; f32 at[3]; f32 up[3]; } Cam;
typedef struct { u16 x0; u8 pad2[0x6E]; } PadA;
typedef struct { s32 x0; u8 pad4[0x6C]; } PadB;
typedef struct { u8 unk0[0x2108]; s16 laps; } Race;
typedef struct { u8 unk0[1]; u8 x1; } Info;

extern Obj D_8011F2F0[];
extern Car sCars[];
extern Cam savedPoses[];
extern PadA D_801E995C[];
extern PadB D_801E9994[];
extern Race sRowBoard;
extern Info *trackInfo;
extern u16 D_8006FB10;
extern f32 D_80183A30[];
extern f32 D_80183A40[];
extern f32 D_80183A50[];
extern f32 D_80183A60[];
extern f32 D_80183A70;
extern f32 D_80183A78[];
extern u16 D_80167E60;
extern u16 D_80167E62;
extern u16 D_80167E64;
extern u16 D_80167E66;
extern u8 D_80189CC8;
extern u8 D_8018A264[];
extern u16 D_8018A26E[];
extern u16 D_8018BC30;
extern u8 D_8018BC33;
extern u16 D_8018BC3C;
extern u8 D_8018D398[];
extern u16 D_80190C90;
extern f32 D_80220E40;

f32 __sinf(f32);
f32 __cosf(f32);
f32 sqrtf(f32);
f32 approxAtan2(f32, f32);
u8 randomTableByte(void);
void updateRouteFlags(void *, s32, u8);
void racerUpdateTrackWindow(void *, s32, u8);
void guRotateF(f32 mf[4][4], f32 a, f32 x, f32 y, f32 z);
void guMtxCatF(f32 a[4][4], f32 b[4][4], f32 c[4][4]);
void guMtxXFMF(f32 mf[4][4], f32 x, f32 y, f32 z, f32 *ox, f32 *oy, f32 *oz);
s32 objCreate(u8, u8, u8, u16, u8, u8, void *, void *, void *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void func_801D65BC(s32);
void spawnPlayerFade(void);
void updateRaceFollowCamera(u16);
void updateResultsIntro(u16);
void drawRowBoardMenuFrame(void *, u16);
void drawRowBoardNotice(void *, u16);
void drawRowBoardEntry(void *, u16);
void drawCarModel(void *, u16);
void drawResultNoticeRow(void *, u16);
void updateRacerFlagTimer(u16);
void drawRacerNotice(void *, u16);

/* Runs one step of the race intro camera for a racer: swings in on the car, pulls back, spawns the intro notices, then blends the saved camera pose toward the car. */ void func_8012AD9C(u16 arg0) {
    u16 carIdx;
    u16 pad;
    u16 obj;
    u16 i;
    f32 x;
    f32 y;
    f32 z;
    f32 deg;
    f32 eyeX;
    f32 eyeY;
    f32 eyeZ;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 d;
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
    x = D_8011F2F0[obj].pos[0];
    y = D_8011F2F0[obj].pos[1] + 16.0f;
    z = D_8011F2F0[obj].pos[2];
    D_80183A60[pad] = D_8011F2F0[obj].rot[1];
    switch (D_8011F2F0[arg0].state) {
    case 0:
        D_80189CC8 = randomTableByte();
        if (D_8006FB10 == 0) {
            D_80189CC8 = 3;
        }
        D_80220E40 = 50.0f;
        for (i = 0; i < 7; i++) {
            D_8018A264[i] = 1;
        }
        if (D_80189CC8 == 3) {
            for (i = 0; i < 4; i++) {
                D_8018D398[i] = i;
            }
        } else {
            for (i = 1; i < 7; i++) {
                D_8018D398[i] = 2;
            }
            if (sCars[0].mode == 0) {
                D_8018D398[0] = 0;
            }
            if (sCars[1].mode == 0) {
                D_8018D398[1] = 1;
            }
        }
        D_80167E60 = 0;
        D_80167E62 = 0;
        D_80167E64 = 0;
        D_80167E66 = 0;
        func_801D65BC(0xF);
        D_80183A40[pad] = 0.0f;
        D_80183A50[pad] = 5.0f;
        D_80183A30[pad] = 40.0f;
        D_80183A78[pad] = 0.0f;
        D_80183A70 = 1.0f;
        deg = D_80183A40[pad] + D_80183A60[pad];
        eyeX = __sinf(deg * 3.14f / 180.0f) * D_80183A30[pad];
        eyeX = eyeX - __sinf(deg * 3.14f / 180.0f) * __sinf(D_80183A50[pad] * 3.14f / 180.0f) * D_80183A30[pad];
        eyeX = eyeX + x;
        eyeY = __sinf(D_80183A50[pad] * 3.14f / 180.0f) * D_80183A30[pad] + y;
        eyeZ = __cosf(deg * 3.14f / 180.0f) * D_80183A30[pad];
        eyeZ = eyeZ - __cosf(deg * 3.14f / 180.0f) * __sinf(D_80183A50[pad] * 3.14f / 180.0f) * D_80183A30[pad];
        eyeZ = eyeZ + z;
        savedPoses[carIdx].x = eyeX;
        savedPoses[carIdx].y = eyeY;
        savedPoses[carIdx].z = eyeZ;
        savedPoses[carIdx].at[0] = x;
        savedPoses[carIdx].at[1] = y;
        savedPoses[carIdx].at[2] = z;
        *D_8011F2F0[D_8018BC3C].x60 = 1;
        D_8011F2F0[arg0].state = 1;
        break;
    case 1:
        D_80183A30[pad] = (300.0f - D_80183A30[pad]) * 0.03f + D_80183A30[pad];
        D_80183A50[pad] += 0.2f;
        if (D_80183A50[pad] >= 24.0f) {
            D_8011F2F0[arg0].state = 2;
        }
        deg = D_80183A40[pad] + D_80183A60[pad];
        eyeX = __sinf(deg * 3.14f / 180.0f) * D_80183A30[pad];
        eyeX = eyeX - __sinf(deg * 3.14f / 180.0f) * __sinf(D_80183A50[pad] * 3.14f / 180.0f) * D_80183A30[pad];
        eyeX = eyeX + x;
        eyeY = __sinf(D_80183A50[pad] * 3.14f / 180.0f) * D_80183A30[pad] + y;
        eyeZ = __cosf(deg * 3.14f / 180.0f) * D_80183A30[pad];
        eyeZ = eyeZ - __cosf(deg * 3.14f / 180.0f) * __sinf(D_80183A50[pad] * 3.14f / 180.0f) * D_80183A30[pad];
        eyeZ = eyeZ + z;
        savedPoses[carIdx].x = eyeX;
        savedPoses[carIdx].y = eyeY;
        savedPoses[carIdx].z = eyeZ;
        savedPoses[carIdx].at[0] = x;
        savedPoses[carIdx].at[2] = z;
        if (savedPoses[carIdx].at[1] < y + 10.0f) {
            savedPoses[carIdx].at[1] += 1.0f;
        }
        break;
    case 2:
        D_80183A40[pad] += 1.5f;
        if (D_80183A40[pad] >= 180.0f) {
            D_8011F2F0[arg0].state = 3;
        }
        D_80183A30[pad] -= 1.0f;
        D_80183A50[pad] -= 0.1f;
        deg = D_80183A40[pad] + D_80183A60[pad];
        eyeX = __sinf(deg * 3.14f / 180.0f) * D_80183A30[pad];
        eyeX = eyeX - __sinf(deg * 3.14f / 180.0f) * __sinf(D_80183A50[pad] * 3.14f / 180.0f) * D_80183A30[pad];
        eyeX = eyeX + x;
        eyeY = __sinf(D_80183A50[pad] * 3.14f / 180.0f) * D_80183A30[pad] + y;
        eyeZ = __cosf(deg * 3.14f / 180.0f) * D_80183A30[pad];
        eyeZ = eyeZ - __cosf(deg * 3.14f / 180.0f) * __sinf(D_80183A50[pad] * 3.14f / 180.0f) * D_80183A30[pad];
        eyeZ = eyeZ + z;
        savedPoses[carIdx].x = eyeX;
        savedPoses[carIdx].y = eyeY;
        savedPoses[carIdx].z = eyeZ;
        savedPoses[carIdx].at[0] = x;
        savedPoses[carIdx].at[2] = z;
        if (y < savedPoses[carIdx].at[1]) {
            savedPoses[carIdx].at[1] -= 1.0f;
        }
        break;
    case 3:
        deg = D_80183A60[pad] + 180.0f;
        eyeX = __sinf(deg * 3.14f / 180.0f) * 47.0f;
        eyeX = eyeX - __sinf(deg * 3.14f / 180.0f) * __sinf(9.0f * 3.14f / 180.0f) * 47.0f;
        eyeX = eyeX + x;
        eyeY = __sinf(9.0f * 3.14f / 180.0f) * 47.0f + y;
        eyeZ = __cosf(deg * 3.14f / 180.0f) * 47.0f;
        eyeZ = eyeZ - __cosf(deg * 3.14f / 180.0f) * __sinf(9.0f * 3.14f / 180.0f) * 47.0f;
        eyeZ = eyeZ + z;
        dx = eyeX - savedPoses[carIdx].x;
        dy = eyeY - savedPoses[carIdx].y;
        dz = eyeZ - savedPoses[carIdx].z;
        d = sqrtf(dx * dx + dy * dy + dz * dz);
        f = d * 0.06f / d;
        dx *= f;
        dy *= f;
        dz *= f;
        savedPoses[carIdx].x = dx + savedPoses[carIdx].x;
        savedPoses[carIdx].y = dy + savedPoses[carIdx].y;
        savedPoses[carIdx].z = dz + savedPoses[carIdx].z;
        if (d < D_80183A70) {
            D_8011F2F0[arg0].state = 0x14;
        }
        savedPoses[carIdx].at[0] = x;
        savedPoses[carIdx].at[2] = z;
        savedPoses[carIdx].at[1] = y;
        break;
    case 20:
        D_8011F2F0[arg0].xD = 1;
        if (pad == 0 && (D_80189CC8 == 0 || (D_80189CC8 == 3 && sRowBoard.laps == 1))) {
            for (i = 0; i < 4; i++) {
                D_801E995C[i].x0 |= 0x2000;
            }
        }
        objCreate(0, 0x63, 3, 0, 0x20, carIdx, 0, updateRaceFollowCamera, 0,
                  0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
        if (pad == 0) {
            objCreate(0, 0, 3, 0, 0x83, 0xFF, 0, updateResultsIntro, drawRowBoardMenuFrame,
                      0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
            D_80190C90 = objCreate(0, pad, 3, 0, 0x81, 0xC8, 0, 0, drawRowBoardNotice,
                                   0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
            if (D_80189CC8 == 3) {
                spawnPlayerFade();
            }
        }
        if (sRowBoard.laps < 3) {
            D_8018A26E[pad] = objCreate(0, pad, 3, 0, 0x80, 0xFF, 0, 0, drawRowBoardEntry,
                                        0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
            if (sRowBoard.laps == 1) {
                D_8018BC30 = objCreate(0, 0, 3, 0x200, 0x71, pad, 0, 0, drawCarModel,
                                       0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                if (D_80189CC8 != 3) {
                    D_8018BC33 = 1;
                    D_8011F2F0[D_8018BC30].x2[0] |= 8;
                } else {
                    D_8018BC33 = 0;
                }
            }
        } else {
            D_8018A26E[pad] = objCreate(0, pad, 3, 0, 0x80, 0xFF, 0, 0, drawResultNoticeRow,
                                        0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
        }
        if (D_80183A78[pad] != 0.0f) {
            D_80183A30[pad] = 47.0f;
            D_80183A40[pad] = 180.0f;
            D_80183A50[pad] = 9.0f;
            deg = D_80183A40[pad] + D_80183A60[pad];
            eyeX = __sinf(deg * 3.14f / 180.0f) * D_80183A30[pad];
            eyeX = eyeX - __sinf(deg * 3.14f / 180.0f) * __sinf(D_80183A50[pad] * 3.14f / 180.0f) * D_80183A30[pad];
            eyeX = eyeX + x;
            eyeY = __sinf(D_80183A50[pad] * 3.14f / 180.0f) * D_80183A30[pad] + y;
            eyeZ = __cosf(deg * 3.14f / 180.0f) * D_80183A30[pad];
            eyeZ = eyeZ - __cosf(deg * 3.14f / 180.0f) * __sinf(D_80183A50[pad] * 3.14f / 180.0f) * D_80183A30[pad];
            eyeZ = eyeZ + z;
            savedPoses[carIdx].x = eyeX;
            savedPoses[carIdx].y = eyeY;
            savedPoses[carIdx].z = eyeZ;
            savedPoses[carIdx].at[0] = x;
            savedPoses[carIdx].at[1] = y;
            savedPoses[carIdx].at[2] = z;
        }
        objCreate(0, pad, 3, 0, 0x81, 0, 0, updateRacerFlagTimer, drawRacerNotice,
                  0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
        break;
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
    invLen = 1.0f / invLen;
    lookDir[0] *= invLen;
    lookDir[1] *= invLen;
    lookDir[2] *= invLen;
    lookAngle = approxAtan2(lookDir[2], -lookDir[0]);
    zeroPitch = 0.0f;
    camDist = 400.0f;
    savedPoses[carIdx - 1].x = zeroPitch;
    savedPoses[carIdx - 1].y = zeroPitch;
    savedPoses[carIdx - 1].z = zeroPitch;
    tmpX = __sinf(lookAngle) * camDist;
    savedPoses[carIdx - 1].at[0] = tmpX - __sinf(lookAngle) * __sinf(zeroPitch) * camDist;
    savedPoses[carIdx - 1].at[1] = __sinf(zeroPitch) * camDist;
    tmpZ = __cosf(lookAngle) * camDist;
    savedPoses[carIdx - 1].at[2] = tmpZ - __cosf(lookAngle) * __sinf(zeroPitch) * camDist;
    if (D_80189CC8 != 0 && (D_801E9994[pad].x0 == 1 || D_80183A78[pad] == 1.0f)) {
        D_8011F2F0[arg0].state = 0x14;
        for (i = 0; i < 4; i++) {
            D_80183A78[i] = 1.0f;
        }
    }
}

