#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern s32 D_8011F350[];
extern u16 D_801E9B32;

typedef struct
{
    u8 pad[9];
    u8 f9;
    s16 fA;
    s16 fC;
    s16 fE;
    s16 f10;
} Rec;

/* Sets the position, size and flag of the active record's rect in the current racer slot. */ void func_801D8E74(s32 x, s32 y, s32 w, s32 h, u8 flag)
{
    Rec *rec;
    do {
    rec = (Rec *) D_8011F350[D_801E9B32 * 25];
    } while (0);
    rec->fA = x + 1;
    do {
    rec->fC = y + 1;
    } while (0);
    rec->fE = ((w & 0xFFFF) + 2) * 24 - 2;
    do {
    rec->f10 = ((h & 0xFFFF) + 2) * 24 - 2;
    } while (0);
    rec->f9 = flag;
}

