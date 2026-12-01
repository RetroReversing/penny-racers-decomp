#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 __osCheckId(void *pfs);
s32 __osPfsRWInode(void *pfs, u16 *page, s32 rw, s32 inodePage);

typedef struct {
    u32 unk0;
    u8 pad[0x5C];
    s32 unk60;
    u8 unk64;
} PfsState;

/* Counts the free blocks on the controller pack by scanning every inode page; the total is stored in freeBytes as bytes. */
s32 osPfsFreeBlocks(PfsState *pfs, s32 *freeBytes)
{
    u16 inodePage[128];
    u32 pageIdx;
    s32 blockIdx;
    s32 firstBlock;
    u32 page;
    u32 freeBlocks;
    s32 err;

    freeBlocks = 0;
    if ((pfs->unk0 & 1) == 0) {
        return 5;
    }
    if (__osCheckId(pfs) == 2) {
        return 2;
    }
    pageIdx = 0;
    if (freeBlocks < pfs->unk64) {
        do {
            page = pageIdx & 0xFF;
            err = __osPfsRWInode(pfs, inodePage, 0, page);
            if (err != 0) {
                return err;
            }
            firstBlock = page ? 1 : pfs->unk60;
            for (blockIdx = firstBlock; blockIdx < 0x80; blockIdx++) {
                freeBlocks += (inodePage[blockIdx] == 3);
            }
            pageIdx++;
        } while ((pageIdx & 0xFF) < pfs->unk64);
    }
    *freeBytes = freeBlocks << 8;
    return 0;
}

