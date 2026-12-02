#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 pad0[0xC]; u8 xC; u8 padD[0xB]; f32 pos[3]; f32 rot[3]; u8 pad30[0xE]; u16 state; u8 pad40[0x24]; } Obj;
typedef struct { u8 pad0[2]; u16 obj; u8 pad4[0x7C8]; u8 x7CC[0xA4]; u8 x870; u8 pad871[0x7F]; } Car;
typedef struct { f32 x; f32 y; f32 z; f32 at[3]; f32 up[3]; } Cam;
extern Obj D_8011F2F0[];
extern Car sCars[];
extern Cam savedPoses[];
extern f32 camYawOffset[];
extern f32 camDistance[];
extern f32 camPitch[];
f32 __sinf(f32);
f32 __cosf(f32);
f32 sqrtf(f32);
f32 approxAtan2(f32, f32);
void updateRouteFlags(void *, s32, u8);
void guRotateF(f32 mf[4][4], f32 a, f32 x, f32 y, f32 z);
void guMtxCatF(f32 a[4][4], f32 b[4][4], f32 c[4][4]);
void guMtxXFMF(f32 mf[4][4], f32 x, f32 y, f32 z, f32 *ox, f32 *oy, f32 *oz);

/* Updates one racer's chase camera: eye position behind the car, up vector and look-at target. */
void func_8012FFF0(u16 racerId) {
    u16 camIndex;
    u16 carIndex;
    u16 objIndex;
    f32 camYaw;
    f32 carX;
    f32 carY;
    f32 carZ;
    f32 yawRad;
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
    f32 backX;
    f32 backZ;
    f32 tmpX;
    f32 tmpZ;
    f32 lookAngle;

    camIndex = D_8011F2F0[racerId].xC;
    carIndex = camIndex / 3;
    objIndex = sCars[carIndex].obj;
    if (D_8011F2F0[racerId].state == 0) {
        camYawOffset[carIndex] = 0.0f;
        D_8011F2F0[racerId].state = 1;
    }
    camYawOffset[carIndex] += 0.5f;
    camYaw = camYawOffset[carIndex] + D_8011F2F0[objIndex].rot[1];
    carX = D_8011F2F0[objIndex].pos[0];
    carY = D_8011F2F0[objIndex].pos[1];
    carZ = D_8011F2F0[objIndex].pos[2];
    if (sCars[carIndex].x870 == 0) {
        savedPoses[camIndex].x = (yawRad = camYaw * 3.14f / 180.0f, backX = __sinf(yawRad) * camDistance[carIndex], backX - __sinf(yawRad) * __sinf(camPitch[carIndex] * 3.14f / 180.0f) * camDistance[carIndex] + carX);
        savedPoses[camIndex].y = __sinf(camPitch[carIndex] * 3.14f / 180.0f) * camDistance[carIndex] + carY;
        backZ = __cosf(yawRad) * camDistance[carIndex];
        savedPoses[camIndex].z = backZ - __cosf(yawRad) * __sinf(camPitch[carIndex] * 3.14f / 180.0f) * camDistance[carIndex] + carZ;
    }
    savedPoses[camIndex].at[0] = carX;
    savedPoses[camIndex].at[1] = carY + 10.0f;
    savedPoses[camIndex].at[2] = carZ;
    updateRouteFlags(sCars[carIndex].x7CC, 4, carIndex);
    rotX = D_8011F2F0[objIndex].rot[0];
    rotY = D_8011F2F0[objIndex].rot[1];
    rotZ = D_8011F2F0[objIndex].rot[2];
    guRotateF(ma, rotX, 1.0f, 0.0f, 0.0f);
    guRotateF(mb, rotY, 0.0f, 1.0f, 0.0f);
    guRotateF(mc, rotZ, 0.0f, 0.0f, 1.0f);
    guMtxCatF(mb, ma, md);
    guMtxCatF(md, mc, md);
    guMtxXFMF(md, 0.0f, 1.0f, 0.0f, &upX, &upY, &upZ);
    savedPoses[camIndex - 1].up[0] = savedPoses[camIndex].up[0] = (upX - savedPoses[camIndex].up[0]) * 0.05f + savedPoses[camIndex].up[0];
    savedPoses[camIndex - 1].up[0] = savedPoses[camIndex].up[1] = (upY - savedPoses[camIndex].up[1]) * 0.05f + savedPoses[camIndex].up[1];
    savedPoses[camIndex - 1].up[0] = savedPoses[camIndex].up[2] = (upZ - savedPoses[camIndex].up[2]) * 0.05f + savedPoses[camIndex].up[2];
    lookDir[0] = savedPoses[camIndex].at[0] - savedPoses[camIndex].x;
    lookDir[1] = savedPoses[camIndex].at[1] - savedPoses[camIndex].y;
    lookDir[2] = savedPoses[camIndex].at[2] - savedPoses[camIndex].z;
    invLen = sqrtf(lookDir[0] * lookDir[0] + lookDir[1] * lookDir[1] + lookDir[2] * lookDir[2]);
    zeroPitch = 0.0f;
    invLen = 1.0f / invLen;
    lookDir[0] *= invLen;
    lookDir[1] *= invLen;
    lookDir[2] *= invLen;
    lookAngle = approxAtan2(lookDir[2], -lookDir[0]);
    camDist = 400.0f;
    savedPoses[camIndex - 1].x = zeroPitch;
    savedPoses[camIndex - 1].y = zeroPitch;
    savedPoses[camIndex - 1].z = zeroPitch;
    tmpX = __sinf(lookAngle) * camDist;
        savedPoses[camIndex - 1].at[0] = tmpX - __sinf(lookAngle) * __sinf(zeroPitch) * camDist;
    savedPoses[camIndex - 1].at[1] = __sinf(zeroPitch) * camDist;
    tmpZ = __cosf(lookAngle) * camDist;
        savedPoses[camIndex - 1].at[2] = tmpZ - __cosf(lookAngle) * __sinf(zeroPitch) * camDist;
}
