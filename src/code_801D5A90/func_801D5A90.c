#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x3E]; u16 st; u8 pad40[0x24]; } R;
typedef struct {
    u8 req; s8 state; u16 id; s16 handle; u8 pad6[6]; s32 playing; f32 pitch; u16 last; s16 vol;
    u8 b18; u8 b19; u8 pad1A[2]; f32 pitch2; u8 pad20[2]; s16 vol2; u8 c24; u8 c25; u8 prio; u8 pad27; s16 timer; u8 pad2A[2];
} Ch;
typedef struct { u8 prio; u8 pad1; u16 vol; u16 time; u8 pad6[6]; } Tab;
extern R D_8011F2F0[];
extern Ch stageSoundSlots[];
extern Tab D_801D75E4[];
extern u8 sfxEnabled;
extern f64 D_801D7B10;
void resetSoundVoiceSlots(void);
void stopStageSound(u16);
s16 sndStartSound(u16);
void sndSetActiveVoice(s16);
void func_8002CFD0(void);
void func_8002CF70(s16);
void func_8002CF10(f32);
void func_8002CEB0(u8);
void func_8002CE50(u8);
s32 func_8002C690(void);
#define C stageSoundSlots[ch]
#define T D_801D75E4[C.id]
#define START \
    C.state = 0; \
    C.handle = handle; \
    C.last = C.id; \
    C.pitch2 = C.pitch = 1.0f; \
    C.c24 = C.b18 = 0x40; \
    C.c25 = C.b19 = 0; \
    C.prio = T.prio; \
    C.timer = T.time; \
    if (C.vol == 0) { \
        C.vol2 = C.vol = T.vol; \
        volume = (f32) C.vol * sfxEnabled * 0.047619f; \
        sndSetActiveVoice(handle); \
    } else { \
        C.vol2 = C.vol; \
        volume = (f32) C.vol * sfxEnabled * 0.047619f; \
        sndSetActiveVoice(handle); \
    } \
    func_8002CF70((s16) volume);

/* Runs the stage sound channel state machine for scene control `ctrl`: starts and stops queued sounds, then pushes pitch, volume and FX changes to the active voices. */
void func_801D5A90(u16 ctrl)
{
    u16 ch;
    s16 handle;
    f32 volume;

    switch (D_8011F2F0[ctrl].st) {
    case 0:
        resetSoundVoiceSlots();
        D_8011F2F0[ctrl].st = 1;
        break;
    case 1:
        for (ch = 0; ch < 8; ch++) {
            if (C.state == 0) {
                C.state = C.req;
                C.req = 0;
                if (C.state == 0) {
                    continue;
                }
            }
            switch (C.state) {
            case 1:
                if (C.handle == -1) {
                    handle = sndStartSound(C.id);
                    if (handle != -1) {
                        START
                    }
                } else {
                    if (C.prio >= T.prio) {
                        sndSetActiveVoice(C.handle);
                        func_8002CFD0();
                        C.state = 2;
                        C.vol = 0;
                    } else {
                        C.state = 0;
                    }
                }
                break;
            case 2:
                if (C.playing == 0) {
                    handle = sndStartSound(C.id);
                    if (handle != -1) {
                        START
                    }
                }
                break;
            case 3:
                sndSetActiveVoice(C.handle);
                func_8002CFD0();
                C.state = 4;
                break;
            case 4:
                if (C.playing == 0) {
                    C.state = 0;
                    C.handle = -1;
                }
                break;
            }
        }
        for (ch = 0; ch < 8; ch++) {
            if (C.handle == -1) {
                continue;
            }
            if (C.timer > 0) {
                if (--C.timer <= 0) {
                    stopStageSound(ch);
                }
            }
            sndSetActiveVoice(C.handle);
            if ((C.playing = func_8002C690()) == 1) {
                if (C.pitch != C.pitch2) {
                    func_8002CF10(C.pitch * D_801D7B10);
                }
                if (C.vol != C.vol2) {
                    volume = (f32) C.vol * sfxEnabled * 0.047619f;
                    func_8002CF70((s16) volume);
                }
                if (C.b18 != C.c24) {
                    func_8002CEB0(C.b18);
                }
                if (C.b19 != C.c25) {
                    func_8002CE50(C.b19);
                }
            }
            C.pitch2 = C.pitch;
            C.vol2 = C.vol;
            C.c24 = C.b18;
            C.c25 = C.b19;
        }
        break;
    }
}
