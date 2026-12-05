#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct SeqPlayer {
    u8 pad00[0x18];
    void *track;
    u8 pad1C[0x10];
    s32 state;
} SeqPlayer;

extern char D_8004A4B0[];
extern char D_8004A4B4[];

void alEvtqPostEvent(void *a0, s16 *a1, s32 a2);
void handleMidiChannelMessage(void *a0, s16 *a1);
void handleMidiMetaMsg(void *a0, s16 *a1);
void postNextSeqEvent(void *a0);
void midiReadEvent(void *a0, s16 *a1);
void midiNoopHandler(char *a0, char *a1, s32 a2);

/* Reads the next MIDI event from the player's track and dispatches it: channel messages go to handleMidiChannelMessage, meta messages to handleMidiMetaMsg, and the end-of-track event sets state 2 and posts event 0x10. */
/* Reads the next MIDI event from the player's track and dispatches it: type 1 to handleMidiChannelMessage, type 3 to handleMidiMetaMsg, type 4 sets state 2 and posts event 0x10; each handler is followed by postNextSeqEvent except type 4. */ void func_80030D4C(SeqPlayer *seqp) {
    s16 event[8];

    if (seqp->track != NULL) {
        midiReadEvent(seqp->track, event);
        switch (event[0]) {
        case 1:
            handleMidiChannelMessage(seqp, event);
            postNextSeqEvent(seqp);
            return;
        case 3:
            handleMidiMetaMsg(seqp, event);
            postNextSeqEvent(seqp);
            return;
        case 4:
            seqp->state = 2;
            event[0] = 0x10;
            alEvtqPostEvent((u8 *) seqp + 0x48, event, 0x7FFFFFFF);
            return;
        default:
            midiNoopHandler(D_8004A4B0, D_8004A4B4, 0x160);
            break;
        }
    }
}
