#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
typedef struct { unsigned short flags; unsigned char pad[98]; } Slot;
extern Slot sNodeFlags[];

void func_800DF1A8(unsigned short arg0)
{
  sNodeFlags[arg0].flags &= ~0x20;
}

