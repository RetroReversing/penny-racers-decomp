#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern s8 randomSequenceTable[4][8][34];
void buildRandomSequenceTable(s32, s32);

/* Rebuilds every random sequence table, keeping each channel's current value: it saves the value at the current index, rebuilds the table, then points the channel's index back at the same value. */
void func_8014B410(void)
{
  u8 savedValues[8];
  s32 setIndex;
  s32 channel;
  s32 k;

  for (setIndex = 0; setIndex < 4; setIndex++) {
    for (channel = 0; channel < 8; channel++) {
      k = randomSequenceTable[setIndex][channel][0];
      savedValues[channel] = randomSequenceTable[setIndex][channel][k + 2];
    }
    buildRandomSequenceTable(setIndex, 1);
    for (channel = 0; channel < 8; channel++) {
      randomSequenceTable[setIndex][channel][0] = 0;
      for (k = 0; k < randomSequenceTable[setIndex][channel][1]; k++) {
        if (randomSequenceTable[setIndex][channel][k + 2] == savedValues[channel]) {
          randomSequenceTable[setIndex][channel][0] = k;
          break;
        }
      }
    }
  }
}

