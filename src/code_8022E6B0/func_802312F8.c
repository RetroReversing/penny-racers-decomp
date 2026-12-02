#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { s32 w[13]; } Rec;
typedef struct { u8 pad0[8]; Rec rec[8]; u8 pad1A8[0x748]; } Car;
typedef struct { f32 a; f32 b; u8 c; u8 d; u8 pad[2]; } Part;
typedef struct { u8 pad0[0x20]; u16 id; } Snd;
typedef struct { u8 pad0[4]; u8 x4; } Cfg;
typedef struct { u8 type; u8 idx; u8 pad2[0x1A]; f32 val; } Ev;
typedef struct { u8 a; s8 b; u8 pad[2]; f32 p0[8]; f32 p1[8]; f32 p2[8]; f32 p3[8]; f32 p4[8]; f32 p5[8]; } Trail;
typedef struct { f32 x; f32 y; u8 pad8[0x20]; f32 dx; f32 dy; u8 pad30[0x3C]; } Node;
extern Snd stageState;
extern Car sCars[];
extern Rec D_80238EC0[];
extern Part D_80229B20[];
extern Cfg D_8006FB14;
extern u8 D_80236F58[];
extern f32 D_80237070[];
extern Ev *D_80236EA0[];
extern Trail homingTrails[7][3];
extern char D_80232EC0[], D_80232EDC[], D_80232F08[], D_80232F2C[];
extern Node *D_802CBEE0[];
extern u8 D_802352F4[];
extern u8 *D_802352CC[];
extern f32 trackSegAngle[];
extern f32 trackSegSpeed[];
extern f32 trackSegStart[];
extern f32 trackSegLength[];
void resetCar(Car *);
void initHitSlotPool(void);
s32 angleFromDelta(s32, s32);
void debugPrintf();
f32 sqrtf(f32);

/* Resets car, pickup and trail state for the current stage, then builds the per-segment track data from its node loop. */ void func_802312F8(void) {
    s32 markerCount;
    s32 i;
    s32 j;
    s32 k;
    s32 idx;
    Ev *stageEvent;
    Trail *t;
    Node *nodes;
    Node *p;
    Node *q;
    s32 a;
    s32 b;
    f32 dx;
    f32 dy;

    switch (stageState.id) {
    case 1:
        markerCount = 0x6E;
        break;
    case 2:
        markerCount = 0xB3;
        break;
    case 3:
        markerCount = 0xA9;
        break;
    case 4:
        markerCount = 0x45;
        break;
    case 5:
        markerCount = 0x69;
        break;
    case 6:
        markerCount = 0xE1;
        break;
    case 7:
        markerCount = 0x4C;
        break;
    case 8:
        markerCount = 0x6B;
        break;
    case 9:
        markerCount = 0xB4;
        break;
    }
    for (j = 0; j < 7; j++) {
        for (i = 0; i < 8; i++) {
            sCars[j].rec[i] = D_80238EC0[i];
        }
    }
    for (i = 0; i < 7; i++) {
        resetCar(&sCars[i]);
    }
    for (i = 0; i < 0x100; i++) {
        D_80229B20[i].a = 50.0f;
        D_80229B20[i].b = 60.0f;
        D_80229B20[i].c = 0;
        D_80229B20[i].d = 2;
    }
    D_8006FB14.x4 = 0;
    initHitSlotPool();
    for (i = 0; i < markerCount; i++) {
        D_80236F58[i] = 0;
        D_80237070[i] = -10000.0f;
    }
    stageEvent = D_80236EA0[stageState.id];
    while (stageEvent->type != 0) {
        switch (stageEvent->type) {
        case 1:
            D_80237070[stageEvent->idx] = stageEvent->val;
            break;
        case 2:
            D_80236F58[stageEvent->idx] = 1;
            break;
        }
        stageEvent++;
    }
    for (i = 0; i < 7; i++) {
        for (j = 0; j < 3; j++) {
            t = &homingTrails[i][j];
            t->a = 0;
            t->b = -1;
            for (k = 0; k < 8; k++) {
                t->p0[k] = t->p1[k] = t->p2[k] = 0.0f;
                t->p3[k] = t->p4[k] = t->p5[k] = 0.0f;
            }
        }
    }
    debugPrintf(D_80232EC0);
    debugPrintf(D_80232EDC);
    nodes = D_802CBEE0[stageState.id];
    for (i = 0; i < D_802352F4[stageState.id] + 1; i++) {
        a = D_802352CC[stageState.id][i * 2];
        if (i == 0) {
            b = D_802352CC[stageState.id][D_802352F4[stageState.id] * 2 - 2];
        } else {
            b = D_802352CC[stageState.id][i * 2 - 2];
        }
        p = &nodes[a];
        q = &nodes[b];
        dx = (p->dx * 50.0f + p->x) - (q->dx * 50.0f + q->x);
        dy = (p->dy * 50.0f + p->y) - (q->dy * 50.0f + q->y);
        if ((dx == 0.0f) & (dy == 0.0f)) {
            dx = dy = 1.0f;
        }
        trackSegAngle[i] = (u16) angleFromDelta(dy, dx);
        trackSegSpeed[i] = 100.0f / sqrtf(dx * dx + dy * dy) / (D_802352F4[stageState.id] + 1);
        trackSegStart[i] = 100.0f / (D_802352F4[stageState.id] + 1) * i;
        trackSegLength[i] = sqrtf(dx * dx + dy * dy);
        debugPrintf(D_80232F08, i, trackSegSpeed[i], trackSegStart[i], trackSegLength[i], trackSegAngle[i]);
    }
    debugPrintf(D_80232F2C);
}

