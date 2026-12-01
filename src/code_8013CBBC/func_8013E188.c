#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3;
typedef struct { u8 pad0[8]; V3 pos; s16 unk14; u8 pad16[0x60]; u16 index; u16 prev; u16 next; } HitSlot;
extern HitSlot hitSlotPool[];
extern s16 freeHitSlotCount, freeHitSlotTail, freeHitSlotHead;

/* Clears the 64-slot hit pool and links every slot into the free list. */
void func_8013E188(void) {
    u16 i;

    freeHitSlotCount = 0x40;
    for (i = 0; i < 0x40; i++) {
        hitSlotPool[i].pos.x = hitSlotPool[i].pos.y = hitSlotPool[i].pos.z = 0.0f;
        hitSlotPool[i].unk14 = 0;
        hitSlotPool[i].index = i;
    }
    freeHitSlotHead = 0;
    freeHitSlotTail = 0x3F;
    for (i = 1; i < 0x3F; i++) {
        hitSlotPool[i].prev = i - 1;
        hitSlotPool[i].next = i + 1;
    }
    hitSlotPool[0].prev = -1;
    hitSlotPool[0].next = 1;
    hitSlotPool[0x3F].prev = 0x3E;
    hitSlotPool[0x3F].next = -1;
}
