#include "decompdecomp_sync_461454c3d42fc01f8e99.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xD];
    u8 unkD;
    u8 padE[2];
    u16 next;
    u8 pad12[0x54 - 0x12];
    s32 unk54;
    u8 pad58[100 - 0x58];
} Ent800E15CC;
extern u16 objListHead;
extern u16 visibleObjList[];
extern Ent800E15CC D_8011F2F0[];
void sortObjIndicesByGroup(s32, s32, u16 *);
/* Fills visibleObjList with the indices of active, unhidden objects that have an update handler, then sorts them by group. */ void func_800E15CC(void) {
    u16 count;
    u16 idx;
    Ent800E15CC *obj;

    count = 0;
    idx = objListHead;
    do {
        obj = &D_8011F2F0[idx];
        if (obj->unk54 != 0 && obj->unkD == 0) {
            visibleObjList[count] = idx;
            count++;
        }
        idx = obj->next;
    } while (idx != 0xFFFF);
    visibleObjList[count] = 0xFFFF;
    if (count - 1 > 0) {
        sortObjIndicesByGroup(0, count - 1, visibleObjList);
    }
}

