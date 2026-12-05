#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 unk0[0xD]; u8 unkD; u8 unkE[0xA]; f32 x; f32 y; u8 unk20[0x1E]; u16 state; u16 mode; u8 unk42[0x22]; } Obj;
typedef struct { u8 next; u8 dur; u8 timer; u8 y; } Step;
typedef struct { u8 unk0[4]; u8 unk4; } Flag;
typedef struct { s16 a; s16 b; s16 c; u8 unk6[0x32]; } Slot;
typedef struct { Slot slots[4]; u8 unkE0[0x8F0 - 0xE0]; } CarSlots;
typedef struct { u8 unk0[0x2108]; s16 laps; } Race;
extern Obj D_8011F2F0[];
extern u8 introNextState;
extern u8 introStepFrames;
extern u8 introStepTimer;
extern u8 introTargetY;
extern Flag D_8006FB14;
typedef struct { u8 unk0[0x5F4]; Slot slots[4]; u8 unk6D4[0x8F0 - 0x6D4]; } Car;
extern CarSlots D_8022AD64[];
extern Car sCars[];
extern Race sRowBoard;
extern void playStageSound(s32, s32);
extern void updateMusicState();
extern s16 objCreate(s32, s32, s32, s32, s32, s32, void *, void *, void *,
                         f32, f32, f32, f32, f32, f32, f32, f32, f32);

#define START(n) introNextState = n; introStepFrames = 0x3C; introStepTimer = 0

/* Runs the results screen intro: slides the row in, then fills each result slot as the step timer runs out. */ void func_8013095C(u16 arg0)
{
    s32 i;
    s32 j;
    Slot *s;

    switch (D_8011F2F0[arg0].state) {
    case 0:
        START(1);
        if (sRowBoard.laps < 3) {
            D_8011F2F0[arg0].x = 40.0f;
        } else {
            D_8011F2F0[arg0].x = 140.0f;
        }
        D_8011F2F0[arg0].y = -160.0f;
        introTargetY = 0x28;
        D_8011F2F0[arg0].state = 6;
        D_8011F2F0[arg0].mode = 1;
        break;
    case 1:
        START(2);
        D_8011F2F0[arg0].state = 0xA;
        D_8011F2F0[arg0].mode = 2;
        playStageSound(7, 0x42);
        break;
    case 2:
        START(3);
        D_8011F2F0[arg0].state = 0xA;
        D_8011F2F0[arg0].mode = 3;
        playStageSound(7, 0x42);
        break;
    case 3:
        START(4);
        D_8011F2F0[arg0].state = 0xA;
        D_8011F2F0[arg0].mode = 4;
        playStageSound(7, 0x42);
        break;
    case 4:
        START(7);
        D_8011F2F0[arg0].state = 0xA;
        D_8011F2F0[arg0].mode = 5;
        D_8006FB14.unk4 = 1;
        playStageSound(7, 0x43);
        objCreate(0, 0, 3, 0, 0x7F, 0, 0, updateMusicState, 0,
                      0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
        break;
    case 5:
        D_8011F2F0[arg0].unkD = 2;
        break;
    case 6:
        D_8011F2F0[arg0].y += (introTargetY - D_8011F2F0[arg0].y) * 0.2;
        introStepTimer++;
        if (introStepFrames == introStepTimer) {
            D_8011F2F0[arg0].state = introNextState;
        }
        break;
    case 7:
        D_8011F2F0[arg0].y -= (D_8011F2F0[arg0].y + 160.0f) * 0.2;
        introStepTimer++;
        if (introStepFrames == introStepTimer) {
            D_8011F2F0[arg0].state = 5;
        }
        break;
    case 10:
        introStepTimer++;
        if (introNextState == 7) {
            switch (sRowBoard.laps) {
            case 1:
                for (i = 0; i < 2; i++) {
                    if (introStepTimer == i * 5 + 5) {
                        s = &D_8022AD64[0].slots[i];
                        s->a = i;
                        if (i == 0) {
                            s->b = 6;
                            s->c = 2;
                        }
                    }
                }
                break;
            case 2:
                for (i = 0; i < 2; i++) {
                    for (j = 0; j < 2; j++) {
                        if (introStepTimer == i * 6 + j * 2 + 5) {
                            s = &sCars[i].slots[j];
                            s->a = i * 2 + j;
                            if (j == 0) {
                                switch (i) {
                                case 0:
                                    s->b = 6;
                                    break;
                                case 1:
                                    s->b = 5;
                                    break;
                                default:
                                    s->b = 0;
                                    break;
                                }
                                s->c = 2;
                            }
                        }
                    }
                }
                break;
            case 3:
                for (i = 0; i < 3; i++) {
                    if (introStepTimer == i * 4 + 5) {
                        D_8022AD64[i].slots[0].a = -1;
                        D_8022AD64[i].slots[0].b = -1;
                        D_8022AD64[i].slots[0].c = 0;
                        D_8022AD64[i].slots[1].a = i;
                    }
                }
                break;
            case 4:
                for (i = 0; i < 4; i++) {
                    if (introStepTimer == i * 4 + 5) {
                        D_8022AD64[i].slots[0].a = -1;
                        D_8022AD64[i].slots[0].b = -1;
                        D_8022AD64[i].slots[0].c = 0;
                        D_8022AD64[i].slots[1].a = i;
                    }
                }
                break;
            }
        }
        if (introStepFrames == introStepTimer) {
            D_8011F2F0[arg0].state = introNextState;
        }
        break;
    }
}

