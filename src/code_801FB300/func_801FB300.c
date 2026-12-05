#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x3E]; u16 timer; u8 pad40[4]; f32 unk44; f32 unk48; f32 unk4C; u8 pad50[0x14]; } RFB;
typedef struct { u8 pad0[0xA]; u16 unkA; } NFB;
typedef struct { NFB *p; u8 pad[0x60]; } PFB;
typedef struct { f32 eye[3]; f32 at[3]; f32 up[3]; } CFB;
typedef struct { u8 pad0[0x10]; u32 unk10; u32 unk14; u32 unk18; u32 unk1C; u8 pad20[0x14]; u32 unk34; u8 pad38[0x38]; } IFB;
extern IFB btnPlayPressed[];
extern RFB D_8011F2F0[];
extern PFB sPathNodes[];
extern CFB savedPoses[];
extern f32 camYaw;
extern f32 camDist;
extern f32 camYawTarget;
extern f32 camElevation;
extern f32 camTargetX;
extern f32 camTargetY;
extern f32 camTargetZ;
extern u16 camNodeObjId;
extern u16 camNextObjId;
extern u16 menuFirstObjId;
f32 __sinf(f32);
f32 __cosf(f32);
f32 sqrtf(f32);

#define RAD(a) ((f32) ((a) * 3.14 / 180.0))
#define EYE() \
  c = &savedPoses[camSlot]; \
  { f32 t = __sinf(RAD(camYaw)) * camDist; \
  t -= __sinf(RAD(camYaw)) * __sinf(RAD(camElevation)) * camDist; \
  t += savedPoses[camSlot].at[0]; \
  savedPoses[camSlot].eye[0] = t; } \
  savedPoses[camSlot].eye[1] = __sinf(RAD(camElevation)) * camDist + savedPoses[camSlot].at[1]; \
  { f32 t = __cosf(RAD(camYaw)) * camDist; \
  t -= __cosf(RAD(camYaw)) * __sinf(RAD(camElevation)) * camDist; \
  t += savedPoses[camSlot].at[2]; \
  savedPoses[camSlot].eye[2] = t; }

/* Fly-through camera that follows the track's path nodes. Buttons steer
   yaw, elevation and distance; the look-at point eases toward the current
   node and advances to the next one once it gets close. */
void func_801FB300(u16 objId)
{
  s32 i = 0;
  s32 off;
  u16 camSlot = 1;
  f32 smoothing = 0.02f;
  f32 dx;
  CFB *c;
  f32 dy;
  f32 dz;

  switch (D_8011F2F0[objId].timer)
  {
    case 0:
      camNodeObjId = menuFirstObjId;
      camNextObjId = sPathNodes[camNodeObjId].p->unkA;
      camTargetX = D_8011F2F0[camNextObjId].unk44;
      camTargetY = D_8011F2F0[camNextObjId].unk48;
      camTargetZ = D_8011F2F0[camNextObjId].unk4C;
      savedPoses[camSlot].at[0] = D_8011F2F0[camNodeObjId].unk44;
      savedPoses[camSlot].at[1] = D_8011F2F0[camNodeObjId].unk48 + -50.0f;
      savedPoses[camSlot].at[2] = D_8011F2F0[camNodeObjId].unk4C;
      EYE();
      D_8011F2F0[objId].timer = 1;
      break;
    case 1:
      if (btnPlayPressed[0].unk18 != 0)
      {
        camYawTarget += 1.0f;
        if (camYawTarget >= 360.0f)
        {
          camYawTarget -= 360.0f;
        }
      }
      off = i ? 0 : 0;
      if (btnPlayPressed[0].unk1C != 0)
      {
        camYawTarget -= 1.0f;
        if (camYawTarget < 0.0f)
        {
          camYawTarget += 360.0f;
        }
      }
      if (*(u32 *) ((u8 *) &btnPlayPressed[0].unk34 + off) != 0)
      {
        if (*(u32 *) ((u8 *) &btnPlayPressed[0].unk10 + off) != 0)
        {
          camElevation += 1.0f;
          if (camElevation > 85.0f)
          {
            camElevation = 85.0f;
          }
        }
        if (btnPlayPressed[0].unk14 != 0)
        {
          camElevation -= 1.0f;
          if (camElevation < 0.0f)
          {
            camElevation = 0.0f;
          }
        }
      }
      else
      {
        if (btnPlayPressed[0].unk10 != 0)
        {
          if (camDist > 2.0f)
          {
            if (btnPlayPressed[0].unk10 > 0x14)
            {
              camDist -= 4.0f;
            }
            else
            {
              if (i != 0) { camDist -= 1.0f; } else { camDist -= 1.0f; }
            }
          }
        }
        if (btnPlayPressed[0].unk14 != 0)
        {
          if (camDist < 5000.0f)
          {
            if (btnPlayPressed[0].unk14 > 0x14)
            {
              camDist += 4.0f;
            }
            else
            {
              camDist += 1.0f;
            }
          }
        }
      }
      savedPoses[camSlot].at[0] = (camTargetX - savedPoses[camSlot].at[0]) * smoothing + savedPoses[camSlot].at[0];
      savedPoses[camSlot].at[1] = (camTargetY - savedPoses[camSlot].at[1]) * smoothing + savedPoses[camSlot].at[1];
      savedPoses[camSlot].at[2] = (camTargetZ - savedPoses[camSlot].at[2]) * smoothing + savedPoses[camSlot].at[2];
      dx = camTargetX - savedPoses[camSlot].at[0];
      dy = camTargetY - savedPoses[camSlot].at[1];
      dz = camTargetZ - savedPoses[camSlot].at[2];
      if (sqrtf(dx * dx + dy * dy + dz * dz) < 40.0f)
      {
        camNodeObjId = camNextObjId;
        camNextObjId = sPathNodes[camNodeObjId].p->unkA;
        camTargetX = D_8011F2F0[camNextObjId].unk44;
        camTargetY = D_8011F2F0[camNextObjId].unk48;
        camTargetZ = D_8011F2F0[camNextObjId].unk4C;
      }
      camYaw = camYawTarget;
      EYE();
      break;
  }
}
