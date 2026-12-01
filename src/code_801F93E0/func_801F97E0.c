#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 drawViewObjects();
extern u8 D_80046837;
extern s16 sRowBoard[];
extern u32 *D_800DE0E4;
extern u8 D_801F9958[];
extern u8 func_801F9950[];

/* Collects the rows that are active on the board and draws their view objects into the display list. */ void func_801F97E0(u32 arg0)
{
    s32 activeRows[6];
    s32 activeCount;
    s32 row;
    u32 *dl;
    s32 *activeList;

    activeCount = 0;
    row = 0;
    activeList = activeRows;
loop_scan:
    if (sRowBoard[4228 + row * 20] != 0) {
        activeList[activeCount] = row;
        activeCount++;
    }
    row++;
    if (row < 4) {
        goto loop_scan;
    }
    if (activeCount > 0) {
        row = 0;
        do {
            dl = D_800DE0E4;
            D_800DE0E4 = dl + 2;
            dl[0] = 0xBC000002;
            dl[1] = 0x80000040;
            D_800DE0E4 = dl + 4;
            dl[2] = 0x03860010;
            dl[3] = (u32)D_801F9958;
            D_800DE0E4 = dl + 6;
            dl[4] = 0x03880010;
            dl[5] = (u32)func_801F9950;
            drawViewObjects((void *)&D_800DE0E4, D_80046837, arg0, (u8)activeRows[row], row & 0xFF);
            row++;
        } while (row < activeCount);
    }
}

