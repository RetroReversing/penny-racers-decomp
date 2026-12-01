#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 pad[12]; N_ALSoundPlayerLayout *snd; } PR_AudioGlobal;
typedef struct { s16 type; u16 pad; N_ALSoundStateLayout *state; union { s16 vol; f32 pitch; } value; u8 extra[4]; } PR_VolEvent;
extern PR_AudioGlobal *D_80046DF4;
extern void alEvtqPostEvent(void *, PR_VolEvent *, s32);
/* Posts a volume-change event for the current sound player's target state. */
void n_alSndpSetVol(s16 volume) {
 PR_VolEvent event;
 N_ALSoundPlayerLayout *player = D_80046DF4->snd;
 N_ALSoundStateLayout *states = player->states;
 event.type=3;
 event.state=states+player->target;
 event.value.vol=volume;
 alEvtqPostEvent((u8*)player+0x14,&event,0);
}
