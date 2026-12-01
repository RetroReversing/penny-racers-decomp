#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* identical to __osLeoAbnormalResume in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern s32 __osGlobalIntMask;
extern u8 D_80068880[];
extern void __osLeoResume(void);

/* Abnormal resume of the 64DD LEO ASIC. Waits for the PI DMA to go idle (PI_STATUS at
 * 0xA4600010), writes the saved command word with bit 28 set to the LEO command register
 * (0xA5000510), waits again, writes the saved word back, resumes LEO, resets PI and
 * sets the event bits in __osGlobalIntMask. */
/* Abnormal resume of the 64DD LEO ASIC: waits for PI DMA to idle, rewrites the saved LEO command with bit 28 set, resumes LEO, and resets PI. */ void __osLeoAbnormalResume(void)
{
  void *leoCommandReg;
  u32 piStatus;
  u32 *savedRegs = (u32 *)(*(u8 **)(D_80068880 + 0x72A8) + 0x14);

  piStatus = *(volatile u32 *)0xA4600010;
  if (piStatus & 3)
    do
    {
      piStatus = *(volatile u32 *)0xA4600010;
    }
    while (piStatus & 3);
  leoCommandReg = (void *)0xA5000510;
  *(volatile u32 *)leoCommandReg = savedRegs[4] | 0x10000000;
  piStatus = *(volatile u32 *)0xA4600010;
  if (piStatus & 3)
    do
    {
      piStatus = *(volatile u32 *)0xA4600010;
    }
    while (piStatus & 3);
  piStatus = savedRegs[4];
  *(volatile u32 *)0xA5000510 = piStatus;
  __osLeoResume();
  *(volatile u32 *)0xA4600010 = 2;
  __osGlobalIntMask |= 0x100401;
}

