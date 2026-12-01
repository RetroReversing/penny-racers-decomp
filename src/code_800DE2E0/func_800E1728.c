#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u16 visibleObjList[];
extern u8 D_8011F2F0[];
extern u16 objListHead;
void tickObjectTimers(void);
void buildVisibleObjectList(void);
void updateObjectTree(s32);

/* Walks the visible object list and runs each live object's update: a type-1 handler, or its callback when not hidden or paused. */ void func_800E1728(void)
{
  u16 i;
  s32 objId;
  u8 *obj;
  u16 *list;

  if (objListHead == 0xFFFF) return;
  tickObjectTimers();
  i = 0;
  buildVisibleObjectList();
  for (; visibleObjList[i] != 0xFFFF; )
  {
    list = visibleObjList;
    objId = list[i];
    obj = D_8011F2F0 + objId * 100;
    if (obj[0xD] == 0) {
      if (obj[1] == 1) updateObjectTree(objId);
      else if (!((*(s32 *) obj) & 0x12)) (*(void (**)(u16)) (obj + 0x54))(visibleObjList[i]);
    }
    i++;
  }
}

