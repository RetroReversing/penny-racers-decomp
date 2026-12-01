#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern s32 randomMasks;
s32 func_8014AAE8(s32 arg0)
{
  s32 var_a1;
  char var_a2;
  s32 var_v1;
  var_a1 = 1;
  var_a2 = 0;
  var_v1 = 0;
 do { __repair_rows: { if (var_a1 & (*(s32 *)((u8 *)&randomMasks + ((arg0 & 0xFF) << 5)))) { var_a2 += 1; } var_v1 += 1; var_a1 *= 2; } if (var_v1 < 0x20) { goto __repair_rows; } return var_a2 & 0xFF; } while (0);
}

