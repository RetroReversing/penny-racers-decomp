#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 unk0; u8 pad1; u16 unk2; } P375;
typedef struct {
  u8 pad0[0xC]; u8 unkC; u8 unkD; u8 padE[2]; u16 unk10; u8 pad12[0x2C];
  u16 timer; u8 pad40[4]; f32 unk44; f32 unk48; f32 unk4C; u8 pad50[0x10]; P375 *unk60;
} R375;
typedef struct { s32 unk0; u8 pad[0x6C]; } Q375;
typedef struct { u8 pad[0x2108]; s16 count; } G375;
extern R375 D_8011F2F0[];
extern Q375 btnPlayPressed[];
extern G375 sRowBoard;
extern u8 D_80189940[];
extern u8 D_8018D662[];
extern u8 D_8018A248;
extern u8 D_8018BC32;
extern u8 D_80189DC0;
extern u16 D_8018BC3C;
extern u16 gameState;
extern u16 objListHead;
void setEntryColor();
void fadeSeqPlayer();
void resetObjAndTransformPools();
void createNoticeScreenObj();
void resetPhysicsEntries();

/* Runs the ready-up sequence for object `objIdx`: waits for every player to press start, scrolls the timer entries, then hands the game to the race start state. */
void func_801375A0(u16 objIdx)
{
  s32 idx;
  u16 node;
  u16 pos;
  u16 end;

  switch (D_8011F2F0[objIdx].timer)
  {
    case 0:
      for (idx = 0; idx < 7; idx++)
      {
        D_80189940[idx] = 0;
        D_8018D662[idx] = 0x78;
      }
      D_8018A248 = 0;
      D_8018BC32 = 0xFF;
      D_80189DC0 = 0x78;
      D_8011F2F0[objIdx].timer = 1;
      break;
    case 1:
      if (D_8011F2F0[objIdx].unkC < 7)
      {
        D_8011F2F0[objIdx].unk44 = 1.0f;
        D_8011F2F0[objIdx].unk48 = 0;
        D_8011F2F0[objIdx].unk4C = 30.0f;
        D_8011F2F0[objIdx].unkC++;
        D_8011F2F0[objIdx].timer = 0x14;
      }
      else
      {
        D_8011F2F0[objIdx].timer = 2;
      }
      break;
    case 2:
      for (idx = 0; idx < sRowBoard.count; idx++)
      {
        if (btnPlayPressed[idx].unk0 == 1)
        {
          D_8011F2F0[D_8018BC3C].unk60->unk0 = 2;
          D_8011F2F0[D_8018BC3C].unk60->unk2 = 0x14;
          setEntryColor(D_8018BC3C, 0, 0, 0);
          D_8011F2F0[objIdx].unk44 = 3.0f;
          D_8011F2F0[objIdx].unk48 = 0;
          D_8011F2F0[objIdx].unk4C = 4.0f;
          fadeSeqPlayer(0, 0x14);
          D_8011F2F0[objIdx].timer = 0x1E;
        }
      }
      break;
    case 3:
      resetObjAndTransformPools();
      createNoticeScreenObj();
      setEntryColor(D_8018BC3C, 0, 0, 0);
      resetPhysicsEntries();
      gameState = 0xA;
      break;
    case 0x14:
      D_8011F2F0[objIdx].unk48 = (u16) ((u16) D_8011F2F0[objIdx].unk48 + 1);
      pos = D_8011F2F0[objIdx].unk48;
      end = D_8011F2F0[objIdx].unk4C;
      if (pos > end)
      {
        D_8011F2F0[objIdx].timer = D_8011F2F0[objIdx].unk44;
      }
      for (idx = 0; idx < sRowBoard.count; idx++)
      {
        if (btnPlayPressed[idx].unk0 == 1)
        {
          D_8011F2F0[objIdx].timer = D_8011F2F0[objIdx].unk44;
        }
      }
      break;
    case 0x15:
      D_8011F2F0[objIdx].unk48 = (u16) ((u16) D_8011F2F0[objIdx].unk48 + 1);
      pos = D_8011F2F0[objIdx].unk48;
      end = D_8011F2F0[objIdx].unk4C;
      if (pos > end)
      {
        D_8011F2F0[objIdx].timer = D_8011F2F0[objIdx].unk44;
      }
      break;
    case 0x1E:
      if (D_8011F2F0[D_8018BC3C].unk60->unk0 == 0)
      {
        node = objListHead;
        while (node != 0xFFFF)
        {
          D_8011F2F0[node].unkD = 4;
          node = D_8011F2F0[node].unk10;
        }
        D_8011F2F0[objIdx].unkD = 0;
        D_8011F2F0[D_8018BC3C].unkD = 0;
        D_8011F2F0[objIdx].timer = 0x15;
      }
      break;
  }

  if (D_8018A248 < 0xFF)
  {
    D_8018A248 += 5;
  }
  if (D_80189DC0 != 0)
  {
    D_80189DC0 -= 5;
    if (D_80189DC0 != 0)
    {
      return;
    }
  }
  for (idx = 1; idx < D_8011F2F0[objIdx].unkC; idx++)
  {
    if (D_80189940[idx - 1] < 0xFF)
    {
      D_80189940[idx - 1] += 5;
    }
    if (D_8018D662[idx - 1] != 0)
    {
      D_8018D662[idx - 1] -= 0xA;
    }
  }
}
