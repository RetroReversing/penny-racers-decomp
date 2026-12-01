#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 fadeSeqPlayer();
s32 alSeqpStop();
s32 n_alSndpStop();
extern s8 musicPlaying;
extern char D_8006FB38[];

/* Handles audio events: event 2 fades both sequence players out over 28 frames and stops sound effects; event 1 with 28 frames stops both sequence players and clears musicPlaying. */ void func_80028070(s16 event, s32 frames) {
    switch (event) {                                 /* irregular */
    case 2:
        fadeSeqPlayer(0, 0x1C);
        fadeSeqPlayer(1, 0x1C);
        n_alSndpStop();
        return;
    case 1:
        if (frames == 0x1C) {
            alSeqpStop(&D_8006FB38);
            alSeqpStop(D_8006FB38 + 0x184);
            musicPlaying = 0;
        }
        return;
    }
}

