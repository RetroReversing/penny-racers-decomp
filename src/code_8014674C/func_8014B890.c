#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
u8 getNoticeKind(u16);
void func_801D65BC(s32);
typedef struct
{
  u8 kind;
  u8 pad1[0xC];
  u8 mode;
  u8 padE[0x30];
  u16 state;
  u8 pad40[0x24];
} Rec8014B890;
extern Rec8014B890 D_8011F2F0[];
extern u16 D_80189C9E;
extern u16 D_80189CAA;
extern u8 rowSkipTable[];
extern s16 D_80190CB2;

/* Steps notice slot slotIndex through its state machine: picks a notice kind once a slot is free (0 = wait, 0x11 = counting down, 0xF0 = done), then plays the matching cue and sets the slot's display mode. */
/* Advances notice slot slotIndex through its states: state 0 picks a notice kind once a slot is free and starts a timer, state 0x11 counts the timer down and then finishes, and state 0xF0 sets the slot's display mode to 2. */ void func_8014B890(u16 slotIndex)
{
  Rec8014B890 *slot = &D_8011F2F0[slotIndex];
  s16 *timer = &D_80190CB2;
  u8 freeIndex;

  switch (slot->state)
  {
    case 0:
      for (freeIndex = 0; freeIndex < 6; freeIndex++)
      {
        if (rowSkipTable[freeIndex] == 0)
          break;
      }
      if (freeIndex < 3)
      {
        slot->kind = getNoticeKind(D_80189C9E);
        if (slot->kind == 0)
          func_801D65BC(0x12);
        if (slot->kind == 1)
          func_801D65BC(0x14);
        *timer = 0xB4;
      }
      else
      {
        slot->kind = getNoticeKind(D_80189CAA);
        if (slot->kind < 2)
          func_801D65BC(0x13);
        *timer = 0xC8;
      }
      slot->state = 0x11;
      if (slot->kind == 2)
        slot->state = 0xF0;
      break;
    case 0x11:
      if (--*timer < 0)
      {
        func_801D65BC(6);
        slot->state = 0xF0;
      }
      break;
    case 0xF0:
      slot->mode = 2;
      break;
  }
}

