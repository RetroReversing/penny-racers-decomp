#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 nuContPakOpen();
extern s32 nuContPakStatus;
extern char nuContPakInfo[];
typedef struct
{
  s32 state;
  u8 pad[12];
} NuContPakSlot;
extern NuContPakSlot nuContPakSlots[];

/* Advances the pak slot's state machine when mode is 1 and stores the
 * resulting status code in nuContPakStatus. */
void func_801DDCDC(s32 slot, s32 mode)
{
  s32 status;

  switch (nuContPakSlots[slot & 0xFF].state) {
    case 0:
      status = 0;
      break;
    case 2:
      if ((mode & 0xFF) == 1) {
        nuContPakOpen(nuContPakInfo + ((slot & 0xFF) * 0x10), slot & 0xFF);
        status = (nuContPakSlots[slot & 0xFF].state != 0) * 2;
      } else {
        status = 1;
      }
      break;
    case 10:
      status = 2;
      break;
    case 1:
    case 3:
    case 4:
    case 6:
    case 7:
    case 8:
    case 9:
    case 11:
    default:
      status = 3;
      break;
    case 5:
      status = 4;
      break;
  }
  nuContPakStatus = status;
}
