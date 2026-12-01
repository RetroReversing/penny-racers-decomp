#include "decompdecomp_sync_461454c3d42fc01f8e99.h"
#line 1 "func.c"
/* Maps a notice item id to its kind: 2 for the special ids, 1 for the listed ids, 0 otherwise. */ u8 func_8014BA14(u16 itemId){s32 kind=0;
switch(itemId){
case 0x2FFF:case 0x4FFF:kind=2;break;
case 0xD:
case 0x115:case 0x116:case 0x117:case 0x118:
case 0x409:
case 0x506:case 0x507:
case 0x612:case 0x613:case 0x614:
case 0x70E:kind=1;break;
}return kind;}

