#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
u32 getCursorGridCell();
extern s8 cursorX;
inline static int inline_fn(int arg0)
{
  return arg0;
}

s32 func_8019881C(void)
{
  s32 var_v1;
  var_v1 = 0;
  if (cursorX < 0x17)
  {
    var_v1 = inline_fn((getCursorGridCell() >> 3) & 1);
  }
  return var_v1 & 0xFF;
}


