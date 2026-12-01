#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct {u32 w0,w1;} PRCmd;
extern void *D_80046DF4;
/* Writes the main-bus header commands, lets the synth append its own commands, then writes the two closing commands; returns the new end of the list. */
PRCmd *n_alMainBusPull(s32 arg0, PRCmd *cmd)
{
 PRCmd *head,*cur;
 void *synth=D_80046DF4;
 head=cmd++;
 head->w0=0x020004E0; head->w1=0x2E0;
 cur=(*(PRCmd *(**)(s32,PRCmd *))((u8 *)*(void **)((u8 *)synth+0x3C)+4))(arg0,cmd);
 { PRCmd *first=cur++;
   first->w0=0x0C007FFF; first->w1=0x07C004E0; }
 { PRCmd *second=cur++;
   second->w0=0x0C007FFF; second->w1=0x09300650; }
 return cur;
}
