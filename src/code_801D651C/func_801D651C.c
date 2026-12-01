#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern char stageSoundSlots[];
extern char D_801D7DF2[];
extern char D_801D7E06[];
extern u8 sfxEnabled;

/* Queues a stage sound in a 0x2C-byte slot while sound effects are enabled. */ void func_801D651C(s32 slot, s16 soundId)
{
    s32 slotOffset;

    if (sfxEnabled != 0)
    {
        slotOffset = slot * 0x2C;
        *(u8 *)(stageSoundSlots + slotOffset) = 1;
        *(u16 *)(D_801D7DF2 + slotOffset) = soundId;
        *(u16 *)(D_801D7E06 + slotOffset) = 0;
    }
}

