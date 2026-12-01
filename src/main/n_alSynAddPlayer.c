#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct PR_Player { struct PR_Player *next; u8 pad[12]; s32 samplesLeft; } PR_Player;
typedef struct { PR_Player *head; u8 pad[40]; s32 samples; } PR_Synth;
extern PR_Synth *D_80046DF4;
extern s32 swapInterruptEnable(s32);
/* Links a player at the head of the synth's player list, with interrupts disabled while it does. */ void n_alSynAddPlayer(PR_Player *player) {
 s32 savedIrq;
 savedIrq=swapInterruptEnable(1);
 player->samplesLeft=D_80046DF4->samples;
 player->next=D_80046DF4->head;
 D_80046DF4->head=player;
 swapInterruptEnable(savedIrq);
}

