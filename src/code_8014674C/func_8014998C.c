#include "decompdecomp_sync_461454c3d42fc01f8e99.h"
#line 1 "func.c"
extern u8 D_80189B34;
extern u8 rowSkipTable[];
extern s16 skipFirstRowFlag;
extern u8 D_80237632[];
extern u8 D_8018BC36;
extern u8 D_8018BC37;
extern u8 D_8018BC38;
extern u8 D_80237633;
extern u8 D_80237635;
extern u8 D_80237637;
extern u8 D_80237639;

/* Resets rowSkipTable to 0xFF, then fills it from the ROM seed tables for the current mode. */ void func_8014998C(void) {
    s32 i;
    u8 *seedTable;
    u8 *dst;

    for (i = 0; i < 6; i++) {
        rowSkipTable[i] = 0xFF;
    }
    if (D_80189B34 == 2) {
        i = 0;
        seedTable = D_80237632;
        for (; i < 6; i++) {
            rowSkipTable[i] = (seedTable + i * 2)[1];
        }
    }
    if (D_80189B34 == 1) {
        switch (skipFirstRowFlag) {
        case 3:
            D_8018BC38 = D_80237639;
        case 2:
            D_8018BC37 = D_80237637;
        case 1:
            dst = &D_8018BC36;
            *dst = D_80237635;
            dst--;
            *dst = D_80237633;
            break;
        }
    }
}

