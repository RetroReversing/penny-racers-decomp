#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
void _bnkfPatchInst(s32, s32, s32);

/* Relocates a bank's instrument and percussion offsets by the given offset, once per bank (flag at +2). */
void _bnkfPatchBank(void *bank, s32 offset, s32 base)
{
  s32 percussion;
  s32 instOffset;
  s32 i;
  volatile long long pad;
  s32 *slot;
  if ((*(((u8 *) bank) + 2)) == 0)
  {
 do { percussion = *((s32 *) (((u8 *) bank) + 8)); *(((u8 *) bank) + 2) = 1; if (percussion != 0) { percussion += offset; *((s32 *) (((u8 *) bank) + 8)) = percussion; _bnkfPatchInst(percussion, offset, base); } i = 0; } while (0);
    if ((*((s16 *) bank)) > 0)
    {
      do
      {
        slot = bank;
        __repair_rows:
        {
          instOffset = slot[3] + offset; slot[3] = instOffset;
          if (instOffset != 0)
          {
            _bnkfPatchInst(instOffset, offset, base);
          }
          i += 1; slot += 1;
        }

        if (i < (*((s16 *) bank)))
        {
          goto __repair_rows;
        }
      }
      while (0);
    }
  }
}
