#include "decompdecomp_sync_461454c3d42fc01f8e99.h"
#line 1 "func.c"
s16 objCreate(s32,s32,s32,s32,s32,s32,s32,void*,void*,s32,s32,s32,s32,s32,s32,s32,s32,s32);
extern s16 recordSpriteObj; extern u16 recordSpriteState[];
extern s32 stepRacerOffsets,drawRecordSpriteGrid;
/* Spawns the record's sprite-grid object at (x, y), stores its handle, and sets the sprite colour to r, g, b. */ void func_802153C4(s32 recIdx,s32 x,s32 y,s8 r,u8 g,u8 b){
recordSpriteObj=objCreate(0,0,3,0,recIdx&255,0,0,&stepRacerOffsets,&drawRecordSpriteGrid,x,y,0,0,0,0,0,0,0);
recordSpriteState[0]=0;recordSpriteState[1]=0;
((u8*)recordSpriteState)[4]=r;((u8*)recordSpriteState)[5]=g;((u8*)recordSpriteState)[6]=b;
}

