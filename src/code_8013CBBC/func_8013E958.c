#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s16 findPathNodeContaining(u16, s32, s32, s32);
extern u8 D_8011F2F0[];
extern u8 D_8011F350[];
extern s32 hitSlotPool;
extern u16 menuFirstObjId;

/* Attaches hit slot slotIndex to the object objIndex. The object (0x64-byte entries in D_8011F2F0)
 * stores the slot pointer at +0x60 and four frame counters at +2..+8. The slot (0x7C bytes) gets the
 * velocity and kind, and its path node is looked up from the object's position. */
void func_8013E958(s32 slotIndex, s32 objIndex, s16 frames, s32 velX, f32 velY, f32 velZ, u16 kind)
{
  s32 objOffset;
  void *obj;
  void *slot;

  objIndex &= 0xFFFF;
  objOffset = objIndex * 0x64;
  obj = objOffset + (D_8011F2F0);
  slotIndex &= 0xFFFF;
  slot = ((char *) (slotIndex * 0x7C)) + (s32) (&hitSlotPool);
  *(void **)((D_8011F350) + objOffset) = slot;
  *(s16 *)((char *)obj + 8) = frames;
  *(s16 *)((char *)obj + 6) = frames;
  *(s16 *)((char *)obj + 4) = frames;
  *(s16 *)((char *)obj + 2) = frames;
  *(s32 *)((char *)slot + 8) = velX;
  *(f32 *)((char *)slot + 0xC) = velY;
  *(f32 *)((char *)slot + 0x10) = velZ;
  *(u16 *)((char *)slot + 0x14) = kind;
  *(s8 *)((char *)slot + 0x16) = 0;
  *(s16 *)((char *)slot + 0x20) = findPathNodeContaining(menuFirstObjId, *(s32 *)((char *)obj + 0x18), *(s32 *)((char *)obj + 0x1C), *(s32 *)((char *)obj + 0x20));
  *(s16 *)((char *)slot + 0x22) = 0;
  *(s8 *)((char *)slot + 0x1D) = 0;
  *(s8 *)((char *)slot + 0x1E) = 0;
}
