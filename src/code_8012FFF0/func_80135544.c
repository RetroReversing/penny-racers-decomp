#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct {
    u8 player;
    u8 unk1[0xC];
    u8 unkD;
    u8 unkE[0x30];
    u16 state;
    u8 unk40[8];
    f32 timer;
    u8 unk4C[0x18];
} Obj;
typedef struct { s16 snd; u8 unk2[0x36]; } Slot;
typedef struct { u8 unk0[0x5F4]; Slot slots[4]; u8 unk6D4[0x879 - 0x6D4]; u8 mode; u8 unk87A[0x8F0 - 0x87A]; } Car;
typedef struct { u8 unk0[4]; u16 unk8; u8 unkA[2]; s16 unkC; u8 unkE[0x12]; u16 unk20; u8 unk22[10]; } Row;
typedef struct { u8 unk0[0x2108]; s16 laps; u8 unk210A[2]; Row rows[4]; } Race;

extern Obj D_8011F2F0[];
extern Car sCars[];
extern Race sRowBoard;
extern u8 D_80189CC8;
extern u16 D_80167E62;
extern u16 D_80167E60;
extern u8 D_80189C84[];
extern u16 D_80183B4C[];
extern u16 D_80183B50;
extern u16 D_8018A26E[];
extern u16 D_80190C90;
extern void updateSlideOutBanner();
extern void drawRacerIcon();
extern void updateResultRowState();
extern void drawResultRow();
extern void stopStageSound();
extern void func_801D65BC();
extern s16 objCreate(s32, s32, s32, s32, s32, s32, void *, void *, void *,
                         f32, f32, f32, f32, f32, f32, f32, f32, f32);

#define SPAWN(z) objCreate(0, D_8011F2F0[arg0].player, 3, 0, 0x82, 0, 0, updateSlideOutBanner, drawRacerIcon, \
                               0.0f, 0.0f, z, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f)

/* Runs one racer's result row: spawns the banner, waits for its timer, slides the row out, then spawns the next result object. */ void func_80135544(u16 arg0)
{
    s32 slot;
    u16 id;

    switch (D_8011F2F0[arg0].state) {
    case 0:
        if (sCars[D_8011F2F0[arg0].player].mode != 5) {
            if (D_80189CC8 == 1) {
                if (D_80167E62) {
                    SPAWN(0.0f);
                } else {
                    SPAWN(D_80189C84[D_8011F2F0[arg0].player] - 1.0f);
                }
            } else {
                SPAWN(255.0f);
            }
            D_80183B4C[D_8011F2F0[arg0].player] = 200;
        } else {
            D_80183B4C[D_8011F2F0[arg0].player] = 400;
        }
        D_80183B50 = 0;
        D_8011F2F0[arg0].state = 1;
    case 1:
        D_8011F2F0[arg0].timer = (u16) ((u32) D_8011F2F0[arg0].timer + 1);
        if ((u16) (u32) D_8011F2F0[arg0].timer > D_80183B4C[D_8011F2F0[arg0].player]) {
            D_8011F2F0[arg0].state = 2;
            for (slot = 0; slot < 4; slot++) {
                if (sCars[D_8011F2F0[arg0].player].slots[slot].snd != -1) {
                    stopStageSound(sCars[D_8011F2F0[arg0].player].slots[slot].snd);
                }
                sCars[D_8011F2F0[arg0].player].slots[slot].snd = -1;
            }
            if (sRowBoard.laps == D_80167E60 && D_80183B50 == 0) {
                func_801D65BC(5);
                D_80183B50 = 1;
            }
        }
        break;
    case 2:
        if (sRowBoard.rows[D_8011F2F0[arg0].player].unkC > 0x90) {
            sRowBoard.rows[D_8011F2F0[arg0].player].unkC -= 4;
            sRowBoard.rows[D_8011F2F0[arg0].player].unk20 =
                (sRowBoard.rows[D_8011F2F0[arg0].player].unk8 += 4);
        } else {
            D_8011F2F0[arg0].state = 3;
        }
        break;
    case 3:
        D_8011F2F0[arg0].unkD = D_8011F2F0[D_8018A26E[D_8011F2F0[arg0].player]].unkD = 2;
        if (D_80167E60 == sRowBoard.laps) {
            D_8011F2F0[D_80190C90].unkD = 2;
        }
        D_8018A26E[D_8011F2F0[arg0].player] =
            objCreate(0, D_8011F2F0[arg0].player, 3, 0, 0x80, 0, 0, updateResultRowState, drawResultRow,
                          0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
        break;
    }
}

