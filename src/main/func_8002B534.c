#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { s32 attackTime, decayTime, releaseTime; u8 attackVolume, decayVolume; } Env;
typedef struct { u8 vmin,vmax,kmin,kmax,keyBase; s8 detune; } Key;
typedef struct { Env *envelope; Key *keyMap; void *wavetable; u8 samplePan, sampleVolume, flags; } Sound;
typedef struct { u8 volume, pan, priority, flags, tremType, tremRate, tremDepth, tremDelay, vibType, vibRate, vibDepth, vibDelay; s16 bendRange, soundCount; Sound *soundArray[1]; } Inst;
typedef struct { s16 instCount; u8 flags,pad; s32 sampleRate; Inst *percussion; Inst *instArray[1]; } Bank;
typedef struct { Inst *instrument; s16 bendRange; u8 fxId,pan,priority,vol,fxmix,sustain; f32 pitchBend; } Chan;
typedef struct VS { struct VS *next; u8 voice[28]; Sound *sound; s32 envEndTime; f32 pitch,vibrato; u8 envGain,channel,key,velocity,envPhase,phase,tremelo,flags; } VS;
typedef struct { s32 ticks; u8 status,byte1,byte2; u32 duration; } Midi;
typedef struct { s16 type,pad; union { Midi midi; struct { VS *vs; void *state; u8 chan; } osc; struct { void *voice; s32 delta; u8 vol; } vol; } msg; } Event;
typedef struct { s16 priority,fxBus; u8 unityPitch; } Config;
typedef struct { u8 pad0[0x1c]; s32 curTime; Bank *bank; s32 uspt,nextDelta,state; u16 mask; s16 vol; u8 maxChannels, debugFlags; u8 pad1[0x2a]; Chan *chanState; VS *vAllocHead,*vAllocTail,*vFreeList; s32 (*initOsc)(void **,f32 *,u8,u8,u8,u8); } Player;
void *lookupVoice(void *, u8, u8);
void *allocVoice(void *, u8, u8, u8);
void __n_seqpReleaseVoice(void *, void *, s32);
void setInstChanState(void *, void *, u8);
s32 __vsPan(void *, void *);
s16 computeVoiceVolume(void *, void *);
void alEvtqPostEvent(void *, void *, s32);
s32 acquireVoice(void *, Config *);
void queueVoiceParam(void *, s32);
void queueSoundPlay(void *, void *, f32, s16, s32, s32, s32);
Sound *func_800319F4(void *, u8, u8, u8);
s32 getRemainingTime(void *, s32);
void midiNoopHandler(const char *, const char *, s32);
void n_alSynSetPan(void *, s32);
void n_alSynSetPitch(void *, f32);
void nAlSynSetVolume(void *, s16, s32);
extern u8 D_8021F02A;
extern const char cspAssertStrFile[], D_8004A274[];
/* Handles one MIDI message for the channel: note on/off, aftertouch, channel controls, program change and pitch bend. */ void func_8002B534(Player *seqp, Event *event) {
    void *voice;
    VS *vs;
    s32 status;
    u8 chan,key,vel,byte1,byte2;
    Midi *midi = &event->msg.midi;
    s16 vol;
    Event evt;
    s32 deltaTime;
    VS *vstate;
    u8 pan;
    status = midi->status & 0xf0;
    chan = midi->status & 0x0f;
    byte1 = key = midi->byte1;
    byte2 = vel = midi->byte2;
    switch (status) {
    case 0x90:
        if (vel != 0) {
            Config config;
            Sound *sound;
            s16 cents;
            f32 pitch, oscValue;
            u8 fxmix;
            void *oscState;
            Inst *inst;
            if (seqp->state != 1) break;
            sound = func_800319F4(seqp,key,vel,chan);
            if (!sound) break;
            config.priority = seqp->chanState[chan].priority;
            config.fxBus = 0;
            config.unityPitch = 0;
            vstate = allocVoice(seqp,key,vel,chan);
            if (!vstate) break;
            do { voice = &vstate->voice; } while (0);
            acquireVoice(voice,&config);
            vstate->sound = sound;
            vstate->envPhase = 0;
            if (seqp->chanState[chan].sustain > 63) vstate->phase = 2;
            else vstate->phase = 0;
            cents = (key - sound->keyMap->keyBase)*100 + sound->keyMap->detune;
            vstate->pitch = alCents2Ratio(cents);
            vstate->envGain = sound->envelope->attackVolume;
            vstate->envEndTime = seqp->curTime + sound->envelope->attackTime;
            vstate->flags = 0;
            inst = seqp->chanState[chan].instrument;
            oscValue = 127.0f;
            if (inst->tremType && seqp->initOsc) {
                deltaTime = seqp->initOsc(&oscState,&oscValue,inst->tremType,inst->tremRate,inst->tremDepth,inst->tremDelay);
                if (deltaTime) {
                    evt.type = 0x16; evt.msg.osc.vs = vstate; evt.msg.osc.state = oscState;
                    alEvtqPostEvent((u8 *)seqp+0x48,&evt,deltaTime); vstate->flags |= 1;
                }
            }
            vstate->tremelo = (u8)oscValue;
            oscValue = 1.0f;
            if (inst->vibType && seqp->initOsc) {
                deltaTime = seqp->initOsc(&oscState,&oscValue,inst->vibType,inst->vibRate,inst->vibDepth,inst->vibDelay);
                if (deltaTime) {
                    evt.type = 0x17; evt.msg.osc.vs = vstate; evt.msg.osc.state = oscState; evt.msg.osc.chan = chan;
                    alEvtqPostEvent((u8 *)seqp+0x48,&evt,deltaTime); vstate->flags |= 2;
                }
            }
            vstate->vibrato = oscValue;
            pitch = vstate->pitch * seqp->chanState[chan].pitchBend * vstate->vibrato;
            fxmix = seqp->chanState[chan].fxmix;
            pan = __vsPan(vstate,seqp);
            vol = computeVoiceVolume(vstate,seqp);
            deltaTime = sound->envelope->attackTime;
            if (D_8021F02A == 0) { queueSoundPlay(voice,sound->wavetable,pitch,vol,pan,fxmix,deltaTime); } else { pan = 0x40; queueSoundPlay(voice,sound->wavetable,pitch,vol,pan,fxmix,deltaTime); }
            evt.type = 6; evt.msg.vol.voice = voice; evt.msg.vol.vol = sound->envelope->decayVolume; evt.msg.vol.delta = sound->envelope->decayTime;
            alEvtqPostEvent((u8 *)seqp+0x48,&evt,deltaTime);
            if (midi->duration) {
                evt.type = 0x15; evt.msg.midi.status = chan | 0x80; evt.msg.midi.byte1 = key; evt.msg.midi.byte2 = 0;
                deltaTime = seqp->uspt * midi->duration;
                alEvtqPostEvent((u8 *)seqp+0x48,&evt,deltaTime);
            }
            break;
        }
    case 0x80:
        vstate = lookupVoice(seqp,key,chan);
        if (!vstate) break;
        if (vstate->phase == 2) vstate->phase = 4;
        else { vstate->phase = 3; __n_seqpReleaseVoice(seqp,&vstate->voice,vstate->sound->envelope->releaseTime); }
        break;
    case 0xa0:
        vstate = lookupVoice(seqp,key,chan);
        if (!vstate) break;
        vstate->velocity = byte2;
        nAlSynSetVolume(&vstate->voice,computeVoiceVolume(vstate,seqp),getRemainingTime(vstate,seqp->curTime));
        break;
    case 0xd0:
        for (vs=seqp->vAllocHead;vs;vs=vs->next) if (vs->channel == chan) {
            vs->velocity = byte1; nAlSynSetVolume(&vs->voice,computeVoiceVolume(vs,seqp),getRemainingTime(vs,seqp->curTime));
        }
        break;
    case 0xb0:
        switch (byte1) {
        case 10:
            seqp->chanState[chan].pan=byte2;
            for (vs=seqp->vAllocHead;vs;vs=vs->next) if (vs->channel==chan) { pan=__vsPan(vs,seqp); n_alSynSetPan(&vs->voice,pan); }
            break;
        case 7:
            seqp->chanState[chan].vol=byte2;
            for (vs=seqp->vAllocHead;vs;vs=vs->next) if (vs->channel==chan && vs->envPhase!=3) { vol=computeVoiceVolume(vs,seqp); nAlSynSetVolume(&vs->voice,vol,getRemainingTime(vs,seqp->curTime)); }
            break;
        case 16: seqp->chanState[chan].priority=byte2; break;
        case 64:
            seqp->chanState[chan].sustain=byte2;
            for (vs=seqp->vAllocHead;vs;vs=vs->next) if (vs->channel==chan && vs->phase!=3) {
                if (byte2>63) { if (vs->phase==0) vs->phase=2; }
                else if (vs->phase==2) vs->phase=0;
                else if (vs->phase==4) { vs->phase=3; __n_seqpReleaseVoice(seqp,&vs->voice,vs->sound->envelope->releaseTime); }
            }
            break;
        case 91:
            seqp->chanState[chan].fxmix=byte2;
            for (vs=seqp->vAllocHead;vs;vs=vs->next) if (vs->channel==chan) queueVoiceParam(&vs->voice,byte2);
            break;
        }
        break;
    case 0xc0:
        if (!seqp->bank) midiNoopHandler(cspAssertStrFile,D_8004A274,0x295);
        if (key < seqp->bank->instCount) setInstChanState(seqp,seqp->bank->instArray[key],chan);
        break;
    case 0xe0: {
        s32 bendVal;
        s32 cents;
        f32 bendRatio;
        bendVal = ((byte2 << 7)+byte1)-8192;
        cents = (seqp->chanState[chan].bendRange*bendVal)/8192;
        bendRatio = alCents2Ratio(cents);
        seqp->chanState[chan].pitchBend=bendRatio;
        for (vs=seqp->vAllocHead;vs;vs=vs->next) if (vs->channel==chan) n_alSynSetPitch(&vs->voice,vs->pitch*bendRatio*vs->vibrato);
        break;
    }
    }
}

