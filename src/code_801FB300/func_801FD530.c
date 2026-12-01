#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern u8 *sTableRows[];

/* Returns one byte from a row of sTableRows; row 0 has no table and yields 1. */ s32 func_801FD530(s32 row, s32 column) {
    u8 value;

    value = 1;
    if (row != 0) {
        value = sTableRows[row][column];
    }
    return value & 0xFF;
}

