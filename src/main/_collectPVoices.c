#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* identical to collectPVoices in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* identical to collectPVoices in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to func_8008EC30 in V-RALLY (matched), with its names changed by decompdecomp */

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



s32 alLink();
s32 alUnlink();

/* Moves every voice on the synth's list at offset 0x14 over to the list at offset 0x4. */ void _collectPVoices(void *synth) {
    s32 voice;
    void *synthPtr;

    synthPtr = synth;
    voice = *(s32 *)((char *)synthPtr + 0x14);
    if (voice != 0) {
        do {
            alUnlink(voice);
            alLink(voice, synthPtr + 4);
            voice = *(s32 *)((char *)synthPtr + 0x14);
        } while (voice != 0);
    }
}

