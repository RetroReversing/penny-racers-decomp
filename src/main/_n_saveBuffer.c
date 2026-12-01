#include "decompdecomp_sync_7f811939edd240dfe2a7.h"
#line 1 "func.c"
/* Appends the DMA commands that save a delay-line segment to DMEM, splitting the copy in two when it wraps past the end of the buffer. */ Acmd *_n_saveBuffer(ALFx *r, s16 *curr_ptr, s32 buff, Acmd *p)
{
    Acmd *ptr = p;
    s32 after_end, before_end;
    s16 *updated_ptr, *delay_end;
    delay_end = &r->base[r->length];
    if (curr_ptr < r->base) curr_ptr += r->length;
    updated_ptr = curr_ptr + 184;
    if (updated_ptr > delay_end) {
        after_end = updated_ptr - delay_end;
        before_end = delay_end - curr_ptr;
        { Acmd *a = ptr++; a->words.w0 = 0x06000000 | (((before_end << 1) & 0xfff) << 12) | (buff & 0xfff); a->words.w1 = osVirtualToPhysical(curr_ptr); }
        { Acmd *a = ptr++; a->words.w0 = 0x06000000 | (((after_end << 1) & 0xfff) << 12) | ((buff + (before_end << 1)) & 0xfff); a->words.w1 = osVirtualToPhysical(r->base); }
    } else {
        Acmd *a = ptr++; a->words.w0 = 0x06170000 | (buff & 0xfff); a->words.w1 = osVirtualToPhysical(curr_ptr);
    }
    return ptr;
}

