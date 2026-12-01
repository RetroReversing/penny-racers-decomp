#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
#define NULL ((void *)0)
s32 swapInterruptEnable();
extern s8 *D_80046DF4;
typedef struct N_ALSndpNode { struct N_ALSndpNode *next; u8 pad04[0xC]; s32 chainLink; } N_ALSndpNode;
typedef struct N_ALSynthList { N_ALSndpNode *head; u8 pad04[8]; N_ALSndpNode *tail; u8 pad10[0x1C]; s32 pendingLink; } N_ALSynthList;

/* Pushes a sound player onto the front of the synth's player list, with interrupts off. */
void n_alSynAddSndPlayer(N_ALSndpNode *sndPlayer) {
    s32 savedInterruptState;
    N_ALSynthList *synth;

    savedInterruptState = swapInterruptEnable(1);
    synth = (N_ALSynthList *)D_80046DF4;
    sndPlayer->chainLink = synth->pendingLink;
    sndPlayer->next = synth->head;
    synth->head = sndPlayer;
    if (synth->tail == NULL) {
        synth->tail = sndPlayer;
    }
    swapInterruptEnable(savedInterruptState, synth);
}
