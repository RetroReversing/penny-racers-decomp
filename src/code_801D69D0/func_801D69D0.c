#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x3E]; u16 state; u8 pad40[0x24]; } Obj;
typedef struct { f32 x; f32 y; f32 z; u8 pad[0x18]; } Camera;
typedef struct { s16 active; u8 pad2[2]; s16 view; u8 pad6[0x22]; } Player;
typedef struct { u8 pad0[0x2108]; Player player[4]; } Root;
typedef struct { f32 x; f32 y; f32 z; u16 id; u8 padE[2]; } Spot;
typedef struct { u8 pad0[0x1A]; u16 vol; u8 pad1C[0x10]; } Chan;
typedef struct { u8 pad0[6]; s16 vol; u8 pad8[4]; } Snd;
typedef struct { u8 pad0[4]; u8 x4; } Cfg;
extern Obj D_8011F2F0[];
extern volatile u16 gameState;
extern Cfg D_8006FB14;
extern s32 eventSoundDelay;
extern s16 eventQueueCount;
extern u16 eventSoundSlot[];
extern Root sRowBoard;
extern Camera savedPoses[];
extern Spot eventQueue[];
typedef struct { u16 v; u8 pad[0x2A]; } Out;
typedef struct { u16 v; u8 pad[10]; } In;
extern Out D_801D7E06[];
extern In soundDefs[];
f32 sqrtf(f32);
void playStageSound(s32, s16);

/* Each frame, finds the queued stage event nearest each player's saved camera pose and plays its sound, rotating through eventSoundSlot; the queue is cleared after a short delay. */ void func_801D69D0(u16 id) {
    Obj *obj;
    s32 i;
    s32 queueIndex;
    Camera *pose;
    Spot *event;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 d;
    f32 vol;
    f32 dist[4];
    s16 bestEvent[4];

    obj = &D_8011F2F0[id];
    if (gameState != 9 && D_8006FB14.x4 == 1) {
        switch (obj->state) {
        case 0:
            eventSoundDelay = 100;
            eventQueueCount = 0;
            eventSoundSlot[0] = eventSoundSlot[1] = eventSoundSlot[2] = eventSoundSlot[3] = 0;
            obj->state = 1;
            break;
        case 1:
            if (eventSoundDelay != 0) {
                eventQueueCount = 0;
                eventSoundDelay--;
                break;
            }
            bestEvent[0] = bestEvent[1] = bestEvent[2] = bestEvent[3] = -1;
            for (i = 0; i < sRowBoard.player[0].active; i++) {
                pose = &savedPoses[sRowBoard.player[i].view];
                dist[i] = 1000.0f;
                for (queueIndex = eventQueueCount - 1; queueIndex >= 0; queueIndex--) {
                    event = &eventQueue[queueIndex];
                    dx = pose->x - event->x;
                    dy = pose->y - event->y;
                    dz = pose->z - event->z;
                    d = sqrtf(dx * dx + dy * dy + dz * dz);
                    if (d < dist[i]) {
                        bestEvent[i] = event->id;
                        dist[i] = d;
                    }
                }
            }
            switch (sRowBoard.player[0].active) {
            case 1:
                if (bestEvent[0] != -1) {
                    dist[0] -= 500.0f;
                    if (dist[0] < 0.0f) {
                        playStageSound((eventSoundSlot[0] & 3) + 2, bestEvent[0]);
                        D_801D7E06[(eventSoundSlot[0] & 3) + 2].v = soundDefs[bestEvent[0]].v;
                    } else if (dist[0] < 900.0f) {
                        playStageSound((eventSoundSlot[0] & 3) + 2, bestEvent[0]);
                        vol = (f32) (s16) soundDefs[bestEvent[0]].v * (1000.0f - dist[0]) / 1000.0f;
                        D_801D7E06[(eventSoundSlot[0] & 3) + 2].v = (s32) vol;
                    }
                    eventSoundSlot[0]++;
                }
                break;
            case 2:
                if (bestEvent[0] == bestEvent[1] && bestEvent[0] != -1) {
                    playStageSound((eventSoundSlot[0] & 1) + 4, bestEvent[0]);
                    eventSoundSlot[0]++;
                } else {
                for (i = 0; i < 2; i++) {
                    if (bestEvent[i] != -1) {
                        playStageSound((eventSoundSlot[0] & 3) + 4, bestEvent[i]);
                        eventSoundSlot[0]++;
                    }
                }
                }
                break;
            case 3:
                if (bestEvent[0] == bestEvent[1] && bestEvent[0] != -1) {
                    bestEvent[1] = -1;
                }
                if (bestEvent[0] == bestEvent[2] && bestEvent[0] != -1) {
                    bestEvent[2] = -1;
                }
                if (bestEvent[1] == bestEvent[2] && bestEvent[1] != -1) {
                    bestEvent[2] = -1;
                }
                for (i = 0; i < 3; i++) {
                    if (bestEvent[i] != -1) {
                        playStageSound((eventSoundSlot[0] & 3) + 3, bestEvent[i]);
                        eventSoundSlot[0]++;
                    }
                }
                break;
            case 4:
                if (bestEvent[0] == bestEvent[1] && bestEvent[0] != -1) {
                    bestEvent[1] = -1;
                }
                if (bestEvent[0] == bestEvent[2] && bestEvent[0] != -1) {
                    bestEvent[2] = -1;
                }
                if (bestEvent[0] == bestEvent[3] && bestEvent[0] != -1) {
                    bestEvent[3] = -1;
                }
                if (bestEvent[1] == bestEvent[2] && bestEvent[1] != -1) {
                    bestEvent[2] = -1;
                }
                if (bestEvent[1] == bestEvent[3] && bestEvent[1] != -1) {
                    bestEvent[3] = -1;
                }
                if (bestEvent[2] == bestEvent[3] && bestEvent[2] != -1) {
                    bestEvent[3] = -1;
                }
                for (i = 0; i < 4; i++) {
                    if (bestEvent[i] != -1) {
                        playStageSound((eventSoundSlot[0] & 3) + 4, bestEvent[i]);
                        eventSoundSlot[0]++;
                    }
                }
                break;
            }
            eventQueueCount = 0;
            break;
        }
    }
}

