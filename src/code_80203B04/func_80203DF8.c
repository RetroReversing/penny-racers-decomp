#include "decompdecomp_sync_8e97415cd29f22d6593e.h"
#line 1 "func.c"
typedef struct {
    u8 *p;
    u8 pad[96];
} Ent;

extern Ent D_8011F350[];
extern u16 D_8018BC3C;

/* Fills the next screen-transition slot: its kind, start time and parameters, with the default 320x240 area. */ void func_80203DF8(s8 kind, s16 time, s8 param1, s8 param2, u8 param3) {
    D_8011F350[D_8018BC3C].p[0] = 0;
    *(s16 *)(D_8011F350[D_8018BC3C].p + 2) = time;
    *(s16 *)(D_8011F350[D_8018BC3C].p + 4) = 0;
    if ((u8)kind == 2) {
        D_8011F350[D_8018BC3C].p[6] = param1;
        D_8011F350[D_8018BC3C].p[7] = param2;
        D_8011F350[D_8018BC3C].p[8] = param3;
    }
    *(s16 *)(D_8011F350[D_8018BC3C].p + 0xA) = 0;
    *(s16 *)(D_8011F350[D_8018BC3C].p + 0xC) = 0;
    *(s16 *)(D_8011F350[D_8018BC3C].p + 0xE) = 0x140;
    *(s16 *)(D_8011F350[D_8018BC3C].p + 0x10) = 0xF0;
    D_8011F350[D_8018BC3C].p[0] = kind;
}

