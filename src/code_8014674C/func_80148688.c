#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 D_80189CB7[];
extern u8 D_80189CBF[];
extern u8 D_80183BD3[];
extern u8 pickLists[];
/* Steps a menu option index left or right within its list and stores the picked value. */ void func_80148688(s32 navFlags, s32 listId)
{
  u8 *state;
  u8 *countPtr;
  u8 *indexOut;
  u8 *listBase;
  u16 *valueOut;
  u16 *listRow;
  u16 value;
  s32 listKey;
  listKey = listId & 0xFF;
  state = D_80189CBF;
  countPtr = state + 1;
  if (!listKey)
  {
    state = D_80189CB7;
    countPtr = state + 1;
  }
  valueOut = (u16 *) (state + 5);
  if (navFlags & 1)
  {
    if (*state != 0)
    {
      *state = *state - 1;
    }
    else
    {
      *state = *countPtr - 1;
    }
  }
  if (navFlags & 2)
  {
    if (*state != *countPtr - 1)
    {
      *state = *state + 1;
    }
    else
    {
      *state = 0;
    }
  }
  indexOut = D_80183BD3;
  *indexOut = *state;
  listKey = listId & 0xFF;
  listBase = pickLists;
  listRow = (u16 *) (listBase + (listId & 0xFF) * 0x12C);
  value = listRow[*indexOut + 3];
  *valueOut = value;
  *(u16 *) (D_80183BD3 + 1) = value;
}

