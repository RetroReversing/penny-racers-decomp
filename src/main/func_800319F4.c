#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern char D_8004A4B0[];
extern char D_8004A4B4[];
extern void midiNoopHandler();
inline static char *tableEntryAt(char *table, s32 index)
{
  return table + (index * 4);
}

/* Binary-searches ctx's region table for the entry at `index` whose bounds contain (keyA, keyB); returns NULL when none does. */
void *func_800319F4(char *ctx, unsigned char keyA, unsigned char keyB, unsigned char index)
{
  char *entry;
  char *tbl;
  char *elem;
  unsigned char *rec;
  s32 lo;
  s32 hi;
  s32 mid;
  u32 k1;
  u32 k2;
  entry = (*((char **) (ctx + 0x60))) + (index * 16);
  tbl = *((char **) ((*((char **) (ctx + 0x60))) + (index * 16)));
  hi = *((s16 *) (tbl + 0xE));
  lo = 1;
  if (tbl == NULL)
  {
    midiNoopHandler(D_8004A4B0, D_8004A4B4, 0x3CE, (*((char **) (ctx + 0x60))) + (index * 16));
  }
  if (hi > 0)
  {
    k1 = keyA & 0xFF;
    k2 = keyB & 0xFF;
    do
    {
      mid = (lo + hi) / 2;
      elem = *((char **) (tableEntryAt(tbl, mid) + 0xC));
      rec = *((unsigned char **) (elem + 4));
      if ((((k1 >= rec[2]) && (k1 <= rec[3])) && (k2 >= rec[0])) && (k2 <= rec[1]))
      {
        return elem;
      }
      if ((k1 < rec[2]) || ((k2 < rec[0]) && (k1 <= rec[3])))
      {
        hi = mid - 1;
      }
      else
      {
        lo = mid + 1;
      }
    }
    while (lo <= hi);
  }
  return NULL;
}

