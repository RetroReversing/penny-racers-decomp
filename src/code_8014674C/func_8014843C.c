#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 D_80189B34;
extern u8 D_80189B36;
extern u8 menuRowLast[];
extern u8 D_8018BC36[];
extern u8 D_8018BC37[];
extern u8 D_8018BC38[];
extern s16 skipFirstRowFlag;

/* Fills the menu row list (0xFF-terminated) for the current mode and skip-first-row setting. */ void func_8014843C(void)
{
    s32 idx;

    for (idx = 0; idx < 6; idx++) {
        menuRowLast[idx] = 0xFF;
    }
    if (D_80189B34 == 2) {
        menuRowLast[0] = 3;
        menuRowLast[1] = D_8018BC38[0];
        menuRowLast[2] = D_8018BC38[1];
        menuRowLast[3] = D_8018BC38[2];
    }
    if (D_80189B34 == 1) {
        switch (skipFirstRowFlag) {
        case 1:
            menuRowLast[0] = 1;
            menuRowLast[1] = D_8018BC36[0];
            break;
        case 2:
            if (!(D_80189B36 & 0x40)) {
                menuRowLast[0] = 1;
                menuRowLast[1] = D_8018BC37[0];
            } else {
                menuRowLast[0] = 2;
                menuRowLast[1] = D_8018BC36[0];
                menuRowLast[2] = D_8018BC36[1];
            }
            break;
        case 3:
            if (!(D_80189B36 & 0x40)) {
                menuRowLast[0] = 1;
                menuRowLast[1] = D_8018BC38[0];
            } else {
                menuRowLast[0] = 3;
                menuRowLast[1] = D_8018BC36[0];
                menuRowLast[2] = D_8018BC36[1];
                menuRowLast[3] = D_8018BC36[2];
            }
            break;
        }
    }
}


