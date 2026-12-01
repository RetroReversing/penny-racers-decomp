#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern void _bnkfPatchBank(void *, u32, s32);

typedef struct { s16 revision; s16 count; u32 banks[1]; } BFile;

/* Relocates a bank file's bank pointers from file-relative offsets to absolute addresses, patching each bank in turn. */
void alBnkfNew(BFile *bankFile, s32 dataBase) {
    BFile *bank;
    u32 fileAddr;
    s32 base;
    s32 i;

    bank = bankFile;
    fileAddr = (u32)bankFile;
    base = dataBase;
    if (bank->revision == 0x4231) {
        for (i = 0; i < bank->count; i++) {
            bank->banks[i] += fileAddr;
            if (bank->banks[i] != 0) {
                _bnkfPatchBank((void *)bank->banks[i], fileAddr, base);
            }
        }
    }
}
