#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK alLink(void *, void *);              /* extern */
M2C_UNK alUnlink(void *);                      /* extern */
extern u32 auFrameCount;
extern M2C_UNK auDmaActive;
extern s32 D_8005DCB0;

/* Moves DMA buffers that have been idle for more than two frames from the active list to the free list, then advances the frame counter. */ void auCleanDMABuffers(void) {
    void *nextBuf;
    void *buf;

    buf = M2C_FIELD(&auDmaActive, void **, 0);
    if (buf != NULL) {
        do {
            nextBuf = M2C_FIELD(buf, void **, 0);
            if ((u32) (M2C_FIELD(buf, s32 *, 0xC) + 2) < (u32) auFrameCount) {
                if (M2C_FIELD(&auDmaActive, void **, 0) == buf) {
                    M2C_FIELD(&auDmaActive, void **, 0) = nextBuf;
                }
                alUnlink(buf);
                if (M2C_FIELD(&auDmaActive, void **, 4) == NULL) {
                    M2C_FIELD(&auDmaActive, void **, 4) = buf;
                    M2C_FIELD(buf, void **, 0) = NULL;
                    M2C_FIELD(buf, s32 *, 4) = 0;
                    goto block_10;
                }
                alLink(buf, M2C_FIELD(&auDmaActive, void **, 4));
                buf = nextBuf;
            } else {
block_10:
                buf = nextBuf;
            }
        } while (buf != NULL);
    }
    D_8005DCB0 = 0;
    auFrameCount += 1;
}

