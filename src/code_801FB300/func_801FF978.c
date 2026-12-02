#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 pan; u8 vol; u8 pad2[2]; s32 program; u8 fx; u8 prio; u8 useA; u8 useB; u8 useC; u8 useD; u8 useE; u8 panSet; u8 volSet; u8 pad11[3]; s32 programSet; u8 fxSet; u8 prioSet; u8 pad1A[2]; } Chan;
typedef struct { s32 ticks; s32 tempo; s32 savedTempo; u16 vol; u16 pad; Chan chan[16]; } Audio;
typedef struct { u8 pad0[4]; s16 kind; u8 pad6[6]; s32 state; u8 pad10[0x1C]; } Snd;
extern Audio D_802038D8;
extern Snd stageSoundSlots[];
extern u8 D_8006FB38[];
s32 alCSPGetTempo(u8 *);
s16 seqpGetVolume(u8 *);
s32 seqpGetState(u8 *);
u8 getChannelPan(u8 *, s32);
u8 getChannelVolume(u8 *, s32);
s32 alCSPGetChlProgram(u8 *, s32);
u8 getChannelFxMix(u8 *, s32);
u8 getChannelPriority(u8 *, s32);
void setSoundChannelPan(u8 *, s32, u8);
void setSoundChannelVolume(u8 *, s32, u8);
void postSeqProgramChange(u8 *, s32, u8);
void alSeqpSetChlFXMix(u8 *, s32, u8);
void cspPostChannelEvent(u8 *, s32, u8);
void sndSetActiveVoice(s16);
s32 sndpGetState(void);

/* Snapshots the sequencer's tempo, volume and per-channel settings, then restores pending overrides and refreshes sound slot states. */ void func_801FF978(void) {
    u32 i;
    s32 sndState;
    Snd *sndSlot;

    if (D_802038D8.savedTempo == 0) {
        D_802038D8.savedTempo = alCSPGetTempo(D_8006FB38);
    } else {
        D_802038D8.tempo = alCSPGetTempo(D_8006FB38);
    }
    D_802038D8.vol = seqpGetVolume(D_8006FB38);
    D_802038D8.ticks = seqpGetState(D_8006FB38);
    for (i = 0; i < 16; i++) {
        D_802038D8.chan[i].pan = getChannelPan(D_8006FB38, (u8) i);
        D_802038D8.chan[i].vol = getChannelVolume(D_8006FB38, (u8) i);
        D_802038D8.chan[i].program = alCSPGetChlProgram(D_8006FB38, (u8) i);
        D_802038D8.chan[i].fx = getChannelFxMix(D_8006FB38, (u8) i);
        D_802038D8.chan[i].prio = getChannelPriority(D_8006FB38, (u8) i);
    }
    for (i = 0; i < 16; i++) {
        if (D_802038D8.chan[i].useA) {
            setSoundChannelPan(D_8006FB38, (u8) i, D_802038D8.chan[i].panSet);
        } else {
            D_802038D8.chan[i].panSet = D_802038D8.chan[i].pan;
        }
        if (D_802038D8.chan[i].useB) {
            setSoundChannelVolume(D_8006FB38, (u8) i, D_802038D8.chan[i].volSet);
        } else {
            D_802038D8.chan[i].volSet = D_802038D8.chan[i].vol;
        }
        if (D_802038D8.chan[i].useC) {
            postSeqProgramChange(D_8006FB38, (u8) i, D_802038D8.chan[i].programSet);
        } else {
            D_802038D8.chan[i].programSet = D_802038D8.chan[i].program;
        }
        if (D_802038D8.chan[i].useD) {
            alSeqpSetChlFXMix(D_8006FB38, (u8) i, D_802038D8.chan[i].fxSet);
        } else {
            D_802038D8.chan[i].fxSet = D_802038D8.chan[i].fx;
        }
        if (D_802038D8.chan[i].useE) {
            cspPostChannelEvent(D_8006FB38, (u8) i, D_802038D8.chan[i].prioSet);
        } else {
            D_802038D8.chan[i].prioSet = D_802038D8.chan[i].prio;
        }
    }
    for (i = 0; i < 8; i++) {
        sndSetActiveVoice(i);
        sndState = sndpGetState();
        (&stageSoundSlots[i])->state = sndState;
        if (sndState == 0) {
            stageSoundSlots[i].kind = -1;
        }
    }
}

