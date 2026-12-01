#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
/* identical to func_8029C638 in South Park (local match library) (matched), with its names changed by decompdecomp */
s32 func_8003F330(void) ;
                                                  
 

extern s32 D_800F62E0;
s32 func_8029DDA0(void *, s32, s32);

void func_8029C610(void) ;
                                     
 

extern s32 D_8004AA70;
extern s32 D_8004AA74;
s32 func_800346B0(void *, void *, s32);
s32 func_80034640(s32);
s32 osInvalDCache(s32, s32);
s32 osWritebackDCache(s32, s32);

/* Starts a raw SI DMA of 64 bytes between DRAM and the PIF (direction 0: PIF to RAM, 1: RAM to PIF). Fails with -1 while the SI is busy. */ s32 func_8003F350(s32 direction, s32 dramAddr) {
    if (dramAddr & 3) {
        func_800346B0(&D_8004AA70, &D_8004AA74, 0x37);
    }
    if (func_8003F330() != 0) {
        return -1;
    }
    if (direction == 1) {
        osWritebackDCache(dramAddr, 0x40);
    }
    *(volatile s32 *)0xA4800000 = func_80034640(dramAddr);
    if (direction == 0) {
        *(volatile s32 *)0xA4800004 = 0x1FC007C0;
    } else {
        *(volatile s32 *)0xA4800010 = 0x1FC007C0;
    }
    if (direction == 0) {
        osInvalDCache(dramAddr, 0x40);
    }
    return 0;
}

extern s32 D_800B3A80;
extern s32 D_800F62D8;
s32 func_8029D588(void *, void *, s32);
s32 func_8029DC78(void *, void *, s32);

void func_8029C5A4(void) ;
             

                          
                       
                                                            
                                         
     
                                         
 

