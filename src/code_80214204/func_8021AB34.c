#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { s16 *f0; u8 pad[96]; } Rec100;
extern u8 sRowBoard[];
extern Rec100 D_8011F350[];
extern u8 boardSlideMode;
extern u16 boardSlideRecord;

/* Eases the board slide toward the target position for the current mode and copies it into the slide record. */ void func_8021AB34(void)
{
  s16 *slide = (s16 *) (sRowBoard + 0x2108);
  s16 target = 0;
  s16 targetPos;
  if (boardSlideMode) {
    switch (boardSlideMode) {
    case 1: target = 2; break;
    case 3: target = 0x50; break;
    case 2: target = 0xA0; break;
    }
    targetPos = target; slide[4] = (s32) ((targetPos - slide[4]) / 8.0f) + slide[4]; if (slide[4] > targetPos - 2 && slide[4] < targetPos + 2) { slide[4] = target; boardSlideMode = 0; }
    slide[16] = slide[4];
    slide[17] = slide[5];
    slide[18] = slide[4] + slide[6];
    slide[19] = slide[5] + slide[7];
    D_8011F350[boardSlideRecord].f0[5] = slide[4];
  }
}

