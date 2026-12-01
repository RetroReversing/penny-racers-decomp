#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } PR_Acmd;
extern PR_Acmd *n_alMainBusPull(void);
extern u8 *D_80046DF4;
/* Pulls two RSP audio commands off the main bus: a save command, then one storing a word from the audio state; returns the next free slot. */ PR_Acmd *n_alSavePull(void) {
 PR_Acmd *bus = n_alMainBusPull();
 PR_Acmd *save;
 save = bus++;
 *(u32 *)save = 0x0D000000;
 bus->w0 = 0x062E0000;
 bus->w1 = *(u32 *)(D_80046DF4 + 0x54);
 return bus+1;
}

