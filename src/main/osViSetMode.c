#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* identical to osViSetMode in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to func_8008F260 in V-RALLY (matched), with its names changed by decompdecomp */

s32 __osDisableInt();
s32 osRestoreIntMask();
extern void *viNext;
void osViSetMode(void *arg0)
{
  void *new_var3;
  void **new_var2;
  char *new_var;
  s32 temp_v0;
  void *temp_a1;
  temp_v0 = __osDisableInt();
  new_var = (char *) viNext;
  *((void **) (((char *) viNext) + 8)) = arg0;
  ;
  new_var2 = (void **) (((char *) viNext) + 8);
  *((s16 *) (new_var + 0)) = 1;
  new_var3 = *new_var2;
  *((s32 *) (new_var + 0xC)) = (s32) (*((s32 *) (((char *) (*new_var2)) + 4)));
  osRestoreIntMask(temp_v0, new_var3);
}

