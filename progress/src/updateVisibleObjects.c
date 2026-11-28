extern u16 visibleObjList[];
extern u8 D_8011F2F0[];
extern u16 objListHead;
void func_800E1510(void);
void func_800E15CC(void);
void func_800E1688(s32);

/* Walks the visible object list and runs each live object's update: a type-1 handler, or its callback when not hidden or paused. */ void updateVisibleObjects(void)
{
  u16 i;
  s32 objId;
  u8 *obj;
  u16 *list;

  if (objListHead == 0xFFFF) return;
  func_800E1510();
  i = 0;
  func_800E15CC();
  for (; visibleObjList[i] != 0xFFFF; )
  {
    list = visibleObjList;
    objId = list[i];
    obj = D_8011F2F0 + objId * 100;
    if (obj[0xD] == 0) {
      if (obj[1] == 1) func_800E1688(objId);
      else if (!((*(s32 *) obj) & 0x12)) (*(void (**)(u16)) (obj + 0x54))(visibleObjList[i]);
    }
    i++;
  }
}
