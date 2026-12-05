#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

typedef struct Msg {
    s16 type;
    void *a;
    s32 b;
    u8 c;
} Msg;

M2C_UNK __CSPHandleMetaMsg(void *, void *);
M2C_UNK __initFromBank(void *, M2C_UNK *);
M2C_UNK __n_seqpReleaseVoice(void *, M2C_UNK *, M2C_UNK);
M2C_UNK __seqpStopOsc(void *, M2C_UNK *);
M2C_UNK __unmapVoice(void *, M2C_UNK *);
s32 __voiceNeedsNoteKill(void *, M2C_UNK *, M2C_UNK);
s16 computeVoiceVolume(M2C_UNK *, void *);
M2C_UNK alEvtqFlushType(s32, M2C_UNK);
s32 alEvtqNextEvent(void *, void *);
M2C_UNK alEvtqPostEvent(void *, void *, s32);
M2C_UNK func_8002B454(void *);
M2C_UNK cspHandleMidiEvent(void *, void *);
M2C_UNK __n_setUsptFromTempo(void *, f32);
M2C_UNK __CSPPostNextSeqEvent(void *);
s32 getRemainingTime(M2C_UNK *, s32);
M2C_UNK midiNoopHandler(M2C_UNK *, M2C_UNK *, M2C_UNK);
M2C_UNK n_alSynFreeVoice(M2C_UNK *);
M2C_UNK n_alSynSetPitch(M2C_UNK *, f32);
M2C_UNK nAlSynSetVolume(M2C_UNK *, s16, s32);
M2C_UNK n_alSynStopVoice(M2C_UNK *);

extern const char cspAssertStrFile[];
extern const char D_8004A274[];
/* Drains the sequence-player (CSP) event queue and applies each event to its voices, returning the next delay. */ s32 func_8002AF40(void *csp) {
    u16 __repair_narrow_0;
    Msg msg;
    f32 sp20;
    u8 *voice;
    u8 *vs;
    s32 osc;
    s32 delta;
    u8 chan;
    M2C_UNK *temp_a1;
    M2C_UNK *temp_a1_2;
    M2C_UNK *temp_s0;
    M2C_UNK *temp_s0_2;
    M2C_UNK *temp_s0_6;
    union { M2C_UNK * pointer; s32 value; } __repair_phase_storage;
    M2C_UNK *temp_s1_2;
    M2C_UNK *temp_s1_4;
    M2C_UNK *temp_s1_5;
    M2C_UNK *temp_s1_6;
    M2C_UNK *var_a0_2;
    M2C_UNK *var_s0;
    M2C_UNK *var_s1;
    M2C_UNK *var_s1_2;
    s32 temp_s0_3;
    s32 temp_s0_3_arm;
    s16 temp_s0_5;
    
    
s32 __repair_phase_temp_s3;
    s32 temp_s3_2;
    
    s32 temp_s4_2;
    s32 temp_s6;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v1;
    u8 temp_s0_4;
    void *var_a0_3;

    temp_s6 = csp + 0x48;
    do {
        temp_s0_3 = M2C_FIELD(csp, s16 *, 0x38);
        switch (temp_s0_3) {
        case 0:
            func_8002B454(csp);
            break;
        case 9:
            msg.type = 9;
            alEvtqPostEvent(csp + 0x48, &msg, M2C_FIELD(csp, s32 *, 0x5C));
            break;
        case 5: {
            voice = M2C_FIELD(csp, u8 **, 0x3C);
            n_alSynStopVoice(voice);
            n_alSynFreeVoice(voice);
            vs = M2C_FIELD(voice, u8 **, 0x10);
            if (vs[0x37] != 0) {
                __seqpStopOsc(csp, vs);
            }
            __unmapVoice(csp, voice);
            break;
        }
        case 6: {
            voice = M2C_FIELD(csp, u8 **, 0x3C);
            vs = M2C_FIELD(voice, u8 **, 0x10);
            if (vs[0x34] == 0) {
                vs[0x34] = 1;
            }
            delta = M2C_FIELD(csp, s32 *, 0x40);
            M2C_FIELD(vs, s32 *, 0x24) = M2C_FIELD(csp, s32 *, 0x1C) + delta;
            vs[0x30] = M2C_FIELD(csp, u8 *, 0x44);
            nAlSynSetVolume(voice, computeVoiceVolume(vs, csp), delta);
            break;
        }
        case 22: {
            vs = M2C_FIELD(csp, u8 **, 0x3C);
            osc = M2C_FIELD(csp, s32 *, 0x40);
            delta = M2C_FIELD(csp, s32 (**)(s32, f32 *), 0x74)(osc, &sp20);
            vs[0x36] = (u8) sp20;
            nAlSynSetVolume(vs + 4, computeVoiceVolume(vs, csp), getRemainingTime(vs, M2C_FIELD(csp, s32 *, 0x1C)));
            msg.type = 0x16;
            msg.a = vs;
            msg.b = osc;
            alEvtqPostEvent(csp + 0x48, &msg, delta);
            break;
        }
        case 23: {
            vs = M2C_FIELD(csp, u8 **, 0x3C);
            osc = M2C_FIELD(csp, s32 *, 0x40);
            chan = M2C_FIELD(csp, u8 *, 0x44);
            delta = M2C_FIELD(csp, s32 (**)(s32, f32 *), 0x74)(osc, &sp20);
            *(f32 *)(vs + 0x2C) = sp20;
            n_alSynSetPitch(vs + 4, *(f32 *)(vs + 0x28) * *(f32 *)(vs + 0x2C) * M2C_FIELD(((chan * 0x10) + M2C_FIELD(csp, s32 *, 0x60)), f32 *, 0xC));
            msg.type = 0x17;
            msg.a = vs;
            msg.b = osc;
            msg.c = chan;
            alEvtqPostEvent(csp + 0x48, &msg, delta);
            break;
        }
        case 2:
        case 21:
            cspHandleMidiEvent(csp, csp + 0x38);
            break;
        case 7:
            __CSPHandleMetaMsg(csp, csp + 0x38);
            break;
        case 10:
            var_s1 = M2C_FIELD(csp, M2C_UNK **, 0x64);
            M2C_FIELD(csp, u16 *, 0x32) = M2C_FIELD(csp, u16 *, 0x3C);
            if (var_s1 != NULL) {
                var_a0_2 = var_s1;
                do {
                    __repair_phase_temp_s3 = (s16)(computeVoiceVolume(var_a0_2, csp));
                    nAlSynSetVolume((s8 *) var_s1 + 4, __repair_phase_temp_s3, getRemainingTime(var_s1, M2C_FIELD(csp, s32 *, 0x1C)));
                    var_s1 = *var_s1;
                    var_a0_2 = var_s1;
                } while (var_s1 != NULL);
            } else {
            default:
block_50:
            }
            break;
        case 15:
            if (M2C_FIELD(csp, s32 *, 0x2C) != 1) {
                M2C_FIELD(csp, s32 *, 0x2C) = 1;
                __CSPPostNextSeqEvent(csp);
            }
            break;
        case 16:
            if (M2C_FIELD(csp, s32 *, 0x2C) == 2) {
                while ((vs = M2C_FIELD(csp, u8 **, 0x64)) != NULL) {
                    n_alSynStopVoice(vs + 4);
                    n_alSynFreeVoice(vs + 4);
                    if (vs[0x37] != 0) {
                        __seqpStopOsc(csp, vs);
                    }
                    __unmapVoice(csp, vs + 4);
                }
                M2C_FIELD(csp, s32 *, 0x2C) = 0;
            }
            break;
        case 17:
            if (M2C_FIELD(csp, s32 *, 0x2C) == 1) {
                alEvtqFlushType((csp + 0x48), 0);
                alEvtqFlushType((csp + 0x48), 0x15);
                alEvtqFlushType((csp + 0x48), 2);
                var_s1_2 = M2C_FIELD(csp, M2C_UNK **, 0x64);
                if (var_s1_2 != NULL) {
                    do {
                        temp_s0_6 = (void *) ((4) + (s32) var_s1_2);
                        if ((__voiceNeedsNoteKill(csp, temp_s0_6, 0xC350) << 0x18) != 0) {
                            do { do { do { __n_seqpReleaseVoice(csp, temp_s0_6, 0xC350); } while (0); } while (0); } while (0);
                        }
                        var_s1_2 = *var_s1_2;
                    } while (var_s1_2 != NULL);
                }
                var_a0_3 = (void *) ((0x48) + (s32) csp);
                M2C_FIELD(csp, s32 *, 0x2C) = 2;
                msg.type = 0x10;
                alEvtqPostEvent(var_a0_3, &msg, 0x7FFFFFFF);
            }
            break;
        case 12:
            M2C_FIELD(((M2C_FIELD(csp, u8 *, 0x3C) * 0x10) + M2C_FIELD(csp, s32 *, 0x60)), u8 *, 8) = (u8) M2C_FIELD(csp, u8 *, 0x3D);
            goto block_50;
        case 13:
            if (M2C_FIELD(csp, s32 *, 0x2C) == 1) {
                midiNoopHandler(cspAssertStrFile, D_8004A274, 0x111);
            }
            M2C_FIELD(csp, M2C_UNK **, 0x18) = (M2C_UNK *) M2C_FIELD(csp, M2C_UNK **, 0x3C);
            __n_setUsptFromTempo(csp, 500000.0f);
            temp_a1 = M2C_FIELD(csp, M2C_UNK **, 0x20);
            if (temp_a1 != NULL) {
                __initFromBank(csp, temp_a1);
            }
            break;
        case 14:
            if (M2C_FIELD(csp, s32 *, 0x2C) != 0) {
                midiNoopHandler(cspAssertStrFile, D_8004A274, 0x11B);
            }
            temp_a1_2 = M2C_FIELD(csp, M2C_UNK **, 0x3C);
            M2C_FIELD(csp, M2C_UNK **, 0x20) = temp_a1_2;
            __initFromBank(csp, temp_a1_2);
            break;
        case 1:
        case 3:
        case 4:
            midiNoopHandler(cspAssertStrFile, D_8004A274, 0x128);
            goto block_50;
        }
        temp_v0 = alEvtqNextEvent(csp + 0x48, csp + 0x38);
        M2C_FIELD(csp, s32 *, 0x28) = temp_v0;
    } while (temp_v0 == 0);
    M2C_FIELD(csp, s32 *, 0x1C) = (s32) (M2C_FIELD(csp, s32 *, 0x1C) + temp_v0);
    return M2C_FIELD(csp, s32 *, 0x28);
}


