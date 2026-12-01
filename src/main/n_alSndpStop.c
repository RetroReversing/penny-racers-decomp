#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 data[0x30]; } PR_SoundState;
typedef struct { u8 pad[0x3c]; s32 target; PR_SoundState *states; } PR_SoundPlayer;
typedef struct { u8 pad[12]; PR_SoundPlayer *snd; } PR_AudioGlobal;
typedef struct { s16 type; u16 pad; PR_SoundState *state; u8 extra[8]; } PR_SndEvent;
extern PR_AudioGlobal *D_80046DF4;
extern void alEvtqPostEvent(void *, PR_SndEvent *, s32);
/* Posts a stop event for the current sound player's target state. */
void n_alSndpStop(void) {
 PR_SndEvent event;
 PR_SoundPlayer *player = D_80046DF4->snd;
 PR_SoundState *states = player->states;
 event.type=1;
 event.state=states + player->target;
 alEvtqPostEvent((u8*)player+0x14,&event,0);
}
