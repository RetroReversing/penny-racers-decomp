#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 data[0x30]; } PR_SoundState;
typedef struct { u8 pad[0x3c]; s32 target; PR_SoundState *states; } PR_SoundPlayer;
typedef struct { u8 pad[12]; PR_SoundPlayer *snd; } PR_AudioGlobal;
typedef struct { s16 type; u16 pad; PR_SoundState *state; union {s8 mix; f32 pitch;} value; u8 extra[4]; } PR_SndEvent;
extern PR_AudioGlobal *D_80046DF4;
extern void alEvtqPostEvent(void *, PR_SndEvent *, s32);

/* Sets the effects mix of the current sound player's target state by posting an FX-mix event (type 8) to its queue. */
void n_alSndpSetFXMix(s8 mix) {
    PR_SndEvent event;
    PR_SoundPlayer *player = D_80046DF4->snd;
    PR_SoundState *states = player->states;
    event.type = 8;
    event.state = states + player->target;
    event.value.mix = mix;
    alEvtqPostEvent((u8 *) player + 0x14, &event, 0);
}
