#include "decompdecomp_sync_8e97415cd29f22d6593e.h"
#line 1 "func.c"
extern s16 modelTransformFree;
extern s16 modelTransformInUse;
extern s16 modelTransforms;
extern s16 modelTransformsNext;
extern s16 modelTransformEnd;

/* Resets the model transform pool: 0x140 entries of 776 bytes each, with prev/next
 * indices at offsets 0 and 2. Entries 1..0x13E are linked into the free list, and
 * modelTransformEnd is the last entry. */
void func_800DE38C(void) {
    s32 nextIndex;
    s32 index;
    u32 scaled;
    u32 entryOffset;

    modelTransformFree = 0x140;
    modelTransformInUse = 0;
    *(u16 *)((u8 *)&modelTransforms + 0) = 0xFFFF;
    *(u16 *)((u8 *)&modelTransforms + 2) = 1;
    index = 1;
    do {
        scaled = index * 2;do{
        entryOffset = (((scaled + index) << 5) + index) * 8;}while(0);
        *(u16 *)((u8 *)&modelTransforms + entryOffset) = index - 1;
        nextIndex = index + 1;
        *(u16 *)((u8 *)&modelTransformsNext + entryOffset) = nextIndex;
        index = nextIndex;
    } while (index < 0x13F);
    *(u16 *)((u8 *)&modelTransformEnd + 0) = 0x13E;
    *(u16 *)((u8 *)&modelTransformEnd + 2) = 0xFFFF;
}
