#include "decompdecomp_sync_461454c3d42fc01f8e99.h"
#line 1 "func.c"
typedef struct {u8 id,pad; u16 flags; u8 pad4[12]; u16 prev; u8 rest[82];} PRNode;
extern PRNode D_8011F2F0[]; extern u16 objListHead;
/* Walks the linked object list from objListHead and sets the hidden flag (0x10) on every live object. */ void func_800DEFF8(void){u16 objIdx;objIdx=objListHead;if(objIdx!=65535){do{if(D_8011F2F0[objIdx].id!=255) D_8011F2F0[objIdx].flags|=16;objIdx=D_8011F2F0[objIdx].prev;}while(objIdx!=65535);}}

