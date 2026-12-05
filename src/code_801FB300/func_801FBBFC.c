#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x3E]; u16 timer; u8 pad40[4]; f32 unk44; f32 unk48; f32 unk4C; u8 pad50[0x14]; } RFB;
typedef struct { u8 pad0[0xA]; u16 unkA; } NFB;
typedef struct { NFB *p; u8 pad[0x60]; } PFB;
typedef struct { f32 eye[3]; f32 at[3]; f32 up[3]; } CFB;
extern RFB D_8011F2F0[];
extern PFB sPathNodes[];
extern CFB savedPoses[];
extern f32 D_802038A0;
extern f32 camOrbitRadius;
extern f32 camOrbitAngle;
extern f32 camOrbitPitch;
extern f32 D_802038B0;
extern f32 D_802038B4;
extern f32 D_802038B8;
extern u16 camNodeCur;
extern u16 camNodeNext;
extern u16 menuFirstObjId;
f32 __sinf(f32);
f32 __cosf(f32);
f32 sqrtf(f32);

#define RAD(a) ((f32) ((a) * 3.14 / 180.0))
#define EYE() \
  c = &savedPoses[cam]; \
  { f32 t = __sinf(RAD(D_802038A0)) * camOrbitRadius; \
  t -= __sinf(RAD(D_802038A0)) * __sinf(RAD(camOrbitPitch)) * camOrbitRadius; \
  t += savedPoses[cam].at[0]; \
  savedPoses[cam].eye[0] = t; } \
  savedPoses[cam].eye[1] = __sinf(RAD(camOrbitPitch)) * camOrbitRadius + savedPoses[cam].at[1]; \
  { f32 t = __cosf(RAD(D_802038A0)) * camOrbitRadius; \
  t -= __cosf(RAD(D_802038A0)) * __sinf(RAD(camOrbitPitch)) * camOrbitRadius; \
  t += savedPoses[cam].at[2]; \
  savedPoses[cam].eye[2] = t; }

/* Runs the intro flythrough camera: orbits the selected racer and glides between path nodes, advancing to the next node when close. */ void func_801FBBFC(u16 racerId)
{
  u16 cam = 1;
  f32 lerpRate = 0.02f;
  f32 deltaX;
  CFB *c;
  f32 deltaY;
  f32 deltaZ;

  switch (D_8011F2F0[racerId].timer)
  {
    case 0:
      D_802038A0 = 0;
      camOrbitRadius = 200.0f;
      camOrbitAngle = 0;
      camOrbitPitch = 15.0f;
      camNodeCur = menuFirstObjId;
      camNodeNext = sPathNodes[camNodeCur].p->unkA;
      D_802038B0 = D_8011F2F0[camNodeNext].unk44;
      D_802038B4 = D_8011F2F0[camNodeNext].unk48;
      D_802038B8 = D_8011F2F0[camNodeNext].unk4C;
      savedPoses[cam].at[0] = D_8011F2F0[camNodeCur].unk44;
      savedPoses[cam].at[1] = D_8011F2F0[camNodeCur].unk48 + -50.0f;
      savedPoses[cam].at[2] = D_8011F2F0[camNodeCur].unk4C;
      EYE();
      D_8011F2F0[racerId].timer = 1;
      break;
    case 1:
      savedPoses[cam].at[0] = (D_802038B0 - savedPoses[cam].at[0]) * lerpRate + savedPoses[cam].at[0];
      savedPoses[cam].at[1] = (D_802038B4 - savedPoses[cam].at[1]) * lerpRate + savedPoses[cam].at[1];
      savedPoses[cam].at[2] = (D_802038B8 - savedPoses[cam].at[2]) * lerpRate + savedPoses[cam].at[2];
      deltaX = D_802038B0 - savedPoses[cam].at[0];
      deltaY = D_802038B4 - savedPoses[cam].at[1];
      deltaZ = D_802038B8 - savedPoses[cam].at[2];
      if (sqrtf(deltaX * deltaX + deltaY * deltaY + deltaZ * deltaZ) < 100.0f)
      {
        camNodeCur = camNodeNext;
        camNodeNext = sPathNodes[camNodeCur].p->unkA;
        D_802038B0 = D_8011F2F0[camNodeNext].unk44;
        D_802038B4 = D_8011F2F0[camNodeNext].unk48;
        D_802038B8 = D_8011F2F0[camNodeNext].unk4C;
      }
      D_802038A0 = camOrbitAngle;
      if (camOrbitAngle >= 360.0f)
      {
        camOrbitAngle = 0;
      }
      else
      {
        camOrbitAngle = camOrbitAngle + 0.5;
      }
      EYE();
      break;
  }
}

