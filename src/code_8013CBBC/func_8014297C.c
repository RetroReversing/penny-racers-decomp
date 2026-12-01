#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
/* identical to emitWhitePrimColor (matched), with its names changed by decompdecomp */
extern unsigned char lastMaterial;
/* Draw callback for the bouncing ball: appends a white set-prim-colour command to the display list and sets lastMaterial to 0xFF. */ void func_8014297C(void **dlCursor)
{
  void *cmd;
  cmd = *dlCursor;
  *dlCursor = cmd + 8;
  *((s32 *) (((char *) cmd) + 0)) = 0xFA000000;
  *((s32 *) (((char *) cmd) + 4)) = -1;
  lastMaterial = 0xFF;
}


