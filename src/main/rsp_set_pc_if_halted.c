#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern s32 D_A4080000;

/* Sets the RSP program counter (SP_PC) only while the RSP is halted (SP_STATUS bit 0). Returns -1 if it is running, 0 on success. */
s32 rsp_set_pc_if_halted(s32 pc) {
    if (!(*(volatile u32 *)0xA4040010 & 1)) {
        return -1;
    }
    *(volatile s32 *)0xA4080000 = pc;
    return 0;
}
