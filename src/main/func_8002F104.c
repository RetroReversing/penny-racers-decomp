#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct {u32 w0,w1;} PRCmd;

/* Appends the RSP command words that DMA one ADPCM chunk, load its book when flags bit 1 is set, and decode the samples. */
PRCmd *func_8002F104(PRCmd *cmd, void *state, s32 sampleCount, s32 dataSize, u16 dmemOut, s32 dmemIn, s32 flags)
{
    s32 dmaAddr, dmaOffset, dmaBytes;

    if (dataSize > 0) {
        dmaAddr = (*(s32 (**)(s32, s32, s32)) ((char *) state + 0x28))(*(s32 *) ((char *) state + 0x3c), dataSize, *(s32 *) ((char *) state + 0x2c));
        dmaOffset = dmaAddr & 7;
        dataSize += dmaOffset;
        dmaBytes = dataSize;
        {
            s32 delta = (dmaBytes & 7) - 8;
            dmaBytes = dmaBytes - delta;
        }
        {
            PRCmd *entry = cmd++;
            {
                u32 size = (dmaBytes & 0xfff) << 12;
                u32 low = (dmemIn & 0xfff) | 0x04000000;
                entry->w0 = size | low;
            }
            entry->w1 = dmaAddr - dmaOffset;
        }
    } else {
        dmaOffset = 0;
    }
    if (flags & 2) {
        PRCmd *entry = cmd++;
        entry->w0 = 0x0f000000;
        entry->w1 = *(u32 *) ((char *) state + 0x10) & 0x1fffffff;
    }
    {
        PRCmd *entry = cmd++;
        entry->w0 = (*(u32 *) ((char *) state + 0xc) & 0xffffff) | 0x01000000;
        entry->w1 = (flags << 28) | (((sampleCount * 2) & 0xfff) << 16) | (dmaOffset << 12) | (dmemOut & 0xfff);
    }
    *(s32 *) ((char *) state + 0x38) = 0;
    return cmd;
}
