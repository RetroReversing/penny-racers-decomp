#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern s32 osRomBase;
extern s32 osVirtualToPhysical(void *);

/* Starts a raw PI DMA between cartridge and RAM: direction 0 reads from the cart, 1 writes to it. Returns -1 for a bad direction. */
s32 pi_raw_start_dma(s32 direction, s32 devAddr, void *vAddr, s32 nbytes) {
    s32 lenReg;

    while (*(vu32 *)0xA4600010 & 3) {
    }
    *(vu32 *)0xA4600000 = osVirtualToPhysical(vAddr);
    *(vu32 *)0xA4600004 = (osRomBase | devAddr) & 0x1fffffff;
    switch (direction) {
    case 0:
        lenReg = 0xA460000C;
        break;
    case 1:
        lenReg = 0xA4600008;
        break;
    default:
        return -1;
    }
    *(vu32 *)lenReg = nbytes - 1;
    return 0;
}
