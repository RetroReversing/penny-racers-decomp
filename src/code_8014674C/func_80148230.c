#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern u16 randomState[];
extern u8 randomByteTable[];

/* Returns a random byte from randomByteTable, indexed by the low bits of the two most recent RNG state words. */ u8 func_80148230(void) {
    return randomByteTable[(randomState[0] & 1) + ((randomState[-1] & 3) << 1)];
}

