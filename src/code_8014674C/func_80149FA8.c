#include "decompdecomp_sync_461454c3d42fc01f8e99.h"
#line 1 "func.c"
typedef struct {u8 pad[100];u16 a[14][9];u8 tail[24];} RaceData;
extern RaceData D_800DA26A[];
extern u16 *sCarSlotRowSrc[];
void func_80149FA8(s32 arg0){
s32 i,j;u16 *src;
for(i=0;i<14;i++){
src=sCarSlotRowSrc[i];j=0;
do{D_800DA26A[arg0].a[i][j]=src[j];}while(++j<9);
}
}

