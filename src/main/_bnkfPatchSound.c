#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u32 envelope; u32 keymap; u32 wavetable; u8 pad[2]; u8 flags; u8 padf; } PR_BankSound;
extern void _bnkfPatchWaveTable(u32, u32, u32);

/* Relocates a bank sound's offsets by the bank base once, then patches its wave table. */
void _bnkfPatchSound(PR_BankSound *sound, u32 bankBase, u32 waveBase) {
    if (!sound->flags) {
        sound->flags = 1;
        sound->envelope += bankBase;
        sound->keymap += bankBase;
        sound->wavetable += bankBase;
        _bnkfPatchWaveTable(sound->wavetable, bankBase, waveBase);
    }
}
