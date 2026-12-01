#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 queueObjEvent();
s32 updateCarPhysics();
extern char padInputBase[];
extern char D_801E9D81[];
extern s32 playerPadOffset;

/* Turns the player's pad byte into car input flags and hold counters, sends the 0x37 event on a new button-8 press, then runs car physics. */ unsigned short func_80228140(s32 playerId, void *car)
{
  u8 *padByte;
  padByte = (u8 *) (playerPadOffset + (s32) padInputBase);
  if ((*padByte) != 0xFF)
  {
    if ((*padByte) & 2)
    {
      *((s32 *) (((char *) car) + 0x890)) += 1;
    }
    else
    {
      *((s32 *) (((char *) car) + 0x890)) = 0;
    }
    if ((*(padInputBase + playerPadOffset)) & 4)
    {
      *((s32 *) (((char *) car) + 0x894)) += 1;
    }
    else
    {
      *((s32 *) (((char *) car) + 0x894)) = 0;
    }
    if (0x10 & (*(padInputBase + playerPadOffset)))
    {
      *((s32 *) (((char *) car) + 0x898)) += 1;
    }
    else
    {
      *((s32 *) (((char *) car) + 0x898)) = 0;
    }
    if ((*(padInputBase + playerPadOffset)) & 8)
    {
      *((s32 *) (((char *) car) + 0x89C)) += 1;
    }
    else
    {
      *((s32 *) (((char *) car) + 0x89C)) = 0;
    }
    if ((*(padInputBase + playerPadOffset)) & 1)
    {
      *((s8 *) (((char *) car) + 0x87C)) = -0x40;
    }
    else
    {
      *((s8 *) (((char *) car) + 0x87C)) = 0;
    }
    *((u8 *) (((char *) car) + 0x87B)) = (u8) (*(D_801E9D81 + playerPadOffset));
  if ((*((s32 *) (((char *) car) + 0x89C))) == 1) { queueObjEvent(playerId & 0xFFFF, 0x37); }
  updateCarPhysics(car);
  }
}

