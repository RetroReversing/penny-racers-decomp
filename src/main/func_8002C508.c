#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { s16 v; u8 pad[10]; } E;
typedef struct { u8 pad[0x40]; u8 *tab; s32 n; } T;
typedef struct { u8 pad[0xC]; T *t; } G;
typedef struct { u8 pad[0x1C]; void *o; s16 a; s16 p; f32 f; s32 z; s16 vol; u8 b; u8 c; } S;
extern G *D_80046DF4;
extern E soundDefs[];
extern u8 sfxEnabled[];

/* Claims the first free sound state for soundId, owned by the given object, and returns its index or -1 when all are busy. */ s32 func_8002C508(u8 *owner, s32 soundId)
{
    T *t = D_80046DF4->t;
    u8 *tab = t->tab;
    s16 i;

    for (i = 0; i < t->n; i++)
    {
        S *state = (S *)(i * 0x30 + (s32)tab);
        if (state->o == 0)
        {
            s32 scaledVolume;
            scaledVolume = (s32)((((f32)soundDefs[soundId].v) * ((f32)sfxEnabled[0])) * 0.047619f);
            state->o = owner;
            state->a = 5;
            state->z = 0;
            state->f = 0.5f;
            state->b = 0x40;
            state->c = 0;
            state->vol = (scaledVolume * owner[0xD]) / 127;
            return i;
        }
    }
    return -1;
}

