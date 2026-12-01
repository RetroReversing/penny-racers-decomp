#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u16 objListHead;
extern u8 D_8011F2F0[];
void freeObject(s32);

/* Counts down each active object's life timer (byte 0xD) and frees objects whose timer reaches zero; restarts the walk after a free. */ void func_800E1510(void)
{
    u8 freedAny;
    u16 objIdx;
    u8 *obj;

    objIdx = objListHead;
    freedAny = 0;
    do {
        obj = D_8011F2F0 + (objIdx & 0xFFFF) * 0x64;
        if (obj[0xD] != 0) {
            obj[0xD] = obj[0xD] - 1;
            if (obj[0xD] == 0) {
                freeObject(objIdx);
                freedAny = 1;
            }
        }
        if (freedAny == 0) {
            objIdx = *(u16 *)(obj + 0x10);
        } else {
            freedAny = 0;
            objIdx = objListHead;
        }
    } while (objIdx != 0xFFFF);
}

