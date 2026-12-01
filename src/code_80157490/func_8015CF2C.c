#include "decompdecomp_sync_d5032da1be64316c71f4.h"
#line 1 "func.c"
extern u8 D_8011F350[],D_8011F2FD[];
/* Advances a crash effect in the given slot: rises it, counts down its timer, and releases its hit slots when it expires. */ void func_8015CF2C(s32 slot){
 s32 slotOffset=(u16)slot*100;
 u8 *effect=*(u8 **)(D_8011F350+slotOffset);
 s16 timer;
 *(f32 *)(effect+0x70)+=15.0f;
 timer=*(u16 *)(effect+0x14)-1;
 *(u16 *)(effect+0x14)=timer;
 if(timer<0) {
 func_8013E49C(*(u16 *)(effect+0x76));
 *(D_8011F2FD+slotOffset)=2;
 }
 func_8013EDFC(slot&0xFFFF,effect);
}

