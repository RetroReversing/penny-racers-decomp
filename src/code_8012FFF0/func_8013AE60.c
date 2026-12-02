#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct {u8 index, pad; u16 flags[4]; u8 rest[90];} Record100;
extern Record100 D_8011F2F0[];
extern u16 menuFirstObjId;
/* Copies the 0x8 bit of each flag word from this object's source record (base group + index) into the object's own flags. */ void func_8013AE60(u16 objIndex) {
 s32 k;
 for(k=0;k<4;k++) {
  if(D_8011F2F0[menuFirstObjId+D_8011F2F0[objIndex].index].flags[k] & 8)
   D_8011F2F0[objIndex].flags[k] |= 8;
  else D_8011F2F0[objIndex].flags[k] &= ~8;
 }
}

