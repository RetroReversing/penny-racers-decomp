#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* identical to guMtxIdentF in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Sets a 4x4 float matrix to the identity matrix, writing 1.0 on the diagonal and 0 elsewhere. */ void guMtxIdentF(s32 *mtx)
{
  s32 i;
  s32 j;
  s32 *elem;
  s32 *diagonal;
  f32 one;

  i = 0;
  one = 1.0f;
  diagonal = mtx;
  do {
    j = 0;
    elem = mtx;
    do {
      if (i == j) {
        *(f32 *)diagonal = one;
      } else {
        *elem = 0;
      }
      j++;
      elem++;
    } while (j < 4);
    diagonal += 5;
    i++;
    mtx += 4;
  } while (i < 4);
}

