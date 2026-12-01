#include "decompdecomp_sync_8e97415cd29f22d6593e.h"
#line 1 "func.c"
extern u8 D_80168D20[];
extern u8 D_80168D28[];
extern u8 D_80168D30[];
extern u8 D_80189B34;
extern s16 skipFirstRowFlag;

/* Maps a menu row flag to a row value through one of three tables, chosen by the current mode and skipFirstRowFlag; 0xFF means no row. */ u8 func_801497AC(u8 rowFlag) {
    u8 result;
    u8 index;

    result = 0xFF;
    if (rowFlag != 0xFF) {
        index = rowFlag & 7;
        if (D_80189B34 == 2) {
            if (skipFirstRowFlag == 1) {
                result = D_80168D28[index];
            } else {
                result = D_80168D20[index];
            }
        } else {
            result = D_80168D30[index];
        }
    }
    return result;
}

