#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
s32 swapInterruptEnable();
extern void *D_80046DF4;
typedef struct { void * value; } __repair_field_0;
/* Adds a player to the head of the synth's player list with interrupts masked, and fills the first free of its two current-player slots. */ void n_alSynAddSeqPlayer(void *player)
{
  s32 savedIntr;
  savedIntr = swapInterruptEnable(1);
 __repair_rows: { *((s32 *) (((char *) player) + 0x10)) = (s32) (*((s32 *) (((char *) D_80046DF4) + 0x2C))); ((__repair_field_0 *)player)->value = (void *) (((__repair_field_0 *)D_80046DF4)->value); ((__repair_field_0 *)D_80046DF4)->value = player; if ((*((void **) (((char *) D_80046DF4) + 4))) == NULL) { *((void **) (((char *) D_80046DF4) + 4)) = player; } else if ((*((void **) (((char *) D_80046DF4) + 8))) == NULL) { *((void **) (((char *) D_80046DF4) + 8)) = player; } }
if (0) goto __repair_rows;
  swapInterruptEnable(savedIntr);
}

