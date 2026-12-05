#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct {
    u8 unk0; u8 unk1; s32 unk4; u8 unk8; u8 unk9; u8 unkA; u8 unkB; u8 unkC; u8 unkD; u8 unkE; u8 unkF;
    u8 unk10; s32 unk14; u8 unk18; u8 unk19;
} Rec;
typedef struct { s32 unk0; s32 unk4; } Pair;
extern s8 stickY;
extern s8 stickX;
extern s32 D_801E9988;
extern s32 D_801E998C;
extern s32 btnPlayPressed;
extern s32 btnStopPressed;
extern s32 btnCycleNextPressed;
extern s32 btnUpPressed;
extern s32 btnDownPressed;
extern s32 btnRightPressed;
extern s32 btnLeftPressed;
extern s32 D_801E99B4;
extern s32 btnModePressed;
extern s32 btnCyclePrevPressed;
extern s32 soundTestPane;
extern u8 channelRow;
extern s32 selectedChannel;
extern s32 soundTestMode;
extern s32 playingTrack;
extern s32 soundTestTrack;
extern Pair D_802038DC;
extern Rec seqChannelRecs[];
extern u8 D_8006FB38[];
void alSeqpStop(void *);
void musicLoadSeq(s32, s32);
void func_80027D00(s32);
void fadeSeqPlayer(s32, s32);

#define REC seqChannelRecs[selectedChannel]
#define SLIDE(flag, val, d, max) \
    if (d != 0) { \
        REC.flag = 1; \
        if (REC.val + d >= max + 1) { \
            REC.val = max; \
        } else if (REC.val + d < 0) { \
            REC.val = 0; \
        } else { \
            REC.val = d + REC.val; \
        } \
    } \
    if (btnStopPressed == 1) { \
        REC.flag = 0; \
    }

/* Sound test music page: stick steers the track list or the channel editor, A/B buttons
 * play and stop tracks, and the mode button leaves the page. */
/* Sound test music page: stick moves the track list or channel editor, play/stop buttons drive the sequence player, and the mode button leaves the page. */ void func_801FE954(void)
{
    s8 stickDx;
    s8 stickDy;
    u16 channel;

    if (stickX > 10) {
        stickDx = (f32)(stickX - 10) * 0.05;
    } else if (stickX < -10) {
        stickDx = (f32)(stickX + 10) * 0.05;
    } else {
        stickDx = 0;
    }
    if (stickY > 10) {
        stickDy = (f32)(stickY - 10) * 0.05;
    } else if (stickY < -10) {
        stickDy = (f32)(stickY + 10) * 0.05;
    } else {
        stickDy = 0;
    }
    if (btnCycleNextPressed == 1) {
        soundTestPane ^= 1;
    }
    switch (soundTestPane) {
    case 0:
        if (btnUpPressed == 1) {
            if (soundTestTrack == 0) {
                soundTestTrack = 0x19;
            } else {
                soundTestTrack--;
            }
        }
        if (btnDownPressed == 1) {
            if (soundTestTrack == 0x19) {
                soundTestTrack = 0;
            } else {
                soundTestTrack++;
            }
        }
        if (btnPlayPressed == 1) {
            alSeqpStop(D_8006FB38);
            musicLoadSeq(0, soundTestTrack);
            func_80027D00(0);
            D_802038DC.unk4 = 0;
            D_802038DC.unk0 = 0;
            playingTrack = soundTestTrack;
            for (channel = 0; channel < 16; channel++) {
                seqChannelRecs[channel].unk0 = 0x40;
                seqChannelRecs[channel].unk1 = 0;
                seqChannelRecs[channel].unk4 = 0;
                seqChannelRecs[channel].unk8 = 0;
                seqChannelRecs[channel].unk9 = 0;
                seqChannelRecs[channel].unkA = 0;
                seqChannelRecs[channel].unkB = 0;
                seqChannelRecs[channel].unkC = 0;
                seqChannelRecs[channel].unkD = 0;
                seqChannelRecs[channel].unkE = 0;
                seqChannelRecs[channel].unkF = 0x40;
                seqChannelRecs[channel].unk10 = 0;
                seqChannelRecs[channel].unk14 = 0;
                seqChannelRecs[channel].unk18 = 0;
                seqChannelRecs[channel].unk19 = 0;
            }
        }
        if (btnStopPressed == 1) {
            alSeqpStop(D_8006FB38);
            playingTrack = -1;
        }
        if (btnCyclePrevPressed == 1) {
            fadeSeqPlayer(0, 0xC8);
            playingTrack = -1;
        }
        break;
    case 1:
        if (btnRightPressed == 1) {
            selectedChannel++;
        }
        if (btnLeftPressed == 1 && selectedChannel > 0) {
            selectedChannel--;
        }
        if (btnUpPressed == 1 && channelRow != 0) {
            channelRow--;
        }
        if (btnDownPressed == 1 && channelRow < 4) {
            channelRow++;
        }
        if (D_801E99B4 == 1) {
            if (REC.unkB) {
                if (REC.unk10) {
                    REC.unk10 = 0;
                } else {
                    REC.unk10 = 0x7F;
                }
            } else {
                REC.unkB = 1;
                REC.unk10 = 0;
            }
        }
        switch (channelRow) {
        case 0:
            if (D_801E9988 == 1) {
                REC.unkC = 1;
                if (REC.unk14 < 0xFF) {
                    REC.unk14++;
                }
            }
            if (D_801E998C == 1) {
                REC.unkC = 1;
                if (REC.unk14 > 0) {
                    REC.unk14--;
                }
            }
            if (btnStopPressed == 1) {
                REC.unkC = 0;
            }
            break;
        case 1:
            SLIDE(unkB, unk10, stickDx, 0x7F);
            break;
        case 2:
            SLIDE(unkA, unkF, stickDy, 0x7F);
            break;
        case 3:
            SLIDE(unkD, unk18, stickDx, 0x7F);
            break;
        case 4:
            SLIDE(unkE, unk19, stickDx, 0xFF);
            break;
        }
        break;
    }
    if (btnModePressed == 1) {
        soundTestMode = 1;
    }
}

