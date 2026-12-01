#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern char D_8011F2F0;
/* Subtracts (dx, dy, dz) from the position floats (offsets 0x18, 0x1C, 0x20) of the 0x64-byte record at objIndex. */ void func_8013EBB0(s32 objIndex, f32 dx, f32 dy, f32 dz)
{
  void *record;
  record = ((objIndex & 0xFFFF) * 0x64) + (&D_8011F2F0);
  *((f32 *) (((char *) record) + 0x18)) = (f32) ((*((f32 *) (((char *) record) + 0x18))) - dx);
  *((f32 *) (((char *) record) + 0x1C)) = (f32) ((*((f32 *) (((char *) record) + 0x1C))) - dy);
  *((f32 *) (((char *) record) + 0x20)) = (f32) ((*((f32 *) (((char *) record) + 0x20))) - dz);
}


