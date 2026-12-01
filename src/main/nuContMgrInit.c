#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern char D_8006C320[];
extern char D_8006C324[];
extern char contRetraceMesgQ[];
extern u8 contQueryData[];
extern u8 D_8006F9DB[];
extern s32 D_8006FEF8;
extern s32 bootThreadStack;
extern char contSiMesgQ[];
extern s32 nuContMgr;
void nuSiCallBackAdd();
void nuContDataUnLock();
void nuContQueryRead();
void osCreateMesgQueue();
/* Initialises the controller manager once and returns a bitmask of the pads found connected at boot. */ s32 nuContMgrInit(void)
{
  s32 bit;
  s32 padMask;
  s32 chan;
  s32 expectedType;
  s32 *initFlag;
  initFlag = &D_8006FEF8;
  if ((*initFlag) != 0)
  {
    return 0;
  }
  nuContDataUnLock();
  osCreateMesgQueue(contRetraceMesgQ, D_8006C320, 1);
  osCreateMesgQueue(contSiMesgQ, D_8006C324, 1);
  nuSiCallBackAdd(initFlag - 1, &nuContMgr);
  nuContQueryRead();
  bootThreadStack = 0;
  bit = 1;
  padMask = 0;
  expectedType = 5;
  for (chan = 0; chan < 0x10; chan += 4)
  {
    if (D_8006F9DB[chan] == 0)
    {
      if (((*((u16 *) (contQueryData + chan))) & 5) == expectedType)
      {
        padMask |= bit;
        bootThreadStack += 1;
      }
      bit *= 2;
    }
  }
  return padMask & 0xFF;
}

