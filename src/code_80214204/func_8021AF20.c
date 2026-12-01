#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u8 pad4[0x9];
    u8 unkD;
    u8 padE[2];
    u16 unk10;
    u16 unk12;
    u8 pad14[0x50];
} Struct8021AF20;

extern Struct8021AF20 D_8011F2F0[];
extern u16 D_8018BC3C;
extern u16 objListHead;

/* Sets state 4 on every object in the active list, then clears the state of the player object and activeIdx so they stay active. */ void func_8021AF20(u16 activeIdx) {
    u16 objIdx;

    objIdx = objListHead;
    while (objIdx != 0xFFFF) {
        D_8011F2F0[objIdx].unkD = 4;
        objIdx = D_8011F2F0[objIdx].unk10;
    }
    D_8011F2F0[D_8018BC3C].unkD = 0;
    D_8011F2F0[activeIdx].unkD = 0;
}

