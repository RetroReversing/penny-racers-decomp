#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern s32 D_8006FB38;
extern s32 D_8006FCB4[];
extern s16 D_8006FCB8;
extern s16 D_8006FCBA;
s16 seqpGetVolume(void *);

/* Starts a fade on a sequence player over frames ticks; frames 0 just saves the current volume. */ void func_80028100(s32 player, s32 frames) {
char *__repair_addr;

    s16 volume;

    volume = seqpGetVolume((void *)((s8 *)&D_8006FB38 + player * 0x184));
    if (frames != 0) {
        *(s16 *)((s8 *)&D_8006FCB8 + player * 0x184) = frames;
        *(s16 *)((s8 *)&D_8006FCBA + player * 0x184) = (u32)volume / (u32)frames;
    } else {
        *(s16 *)((s8 *)&D_8006FCBA + player * 0x184) = volume;
        *(s16 *)((s8 *)&D_8006FCB8 + player * 0x184) = 0;
    }
{
        s32 offset = player * 0x184;
        s32 flags = *(s32 *)((u8 *)&D_8006FCB4 + offset);
        *(s32 *)((u8 *)&D_8006FCB4 + offset) = flags | 1;
    }
}

