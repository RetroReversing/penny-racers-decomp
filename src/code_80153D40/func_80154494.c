#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 racerTimerFlags[];
extern u8 playerSlots[];
extern u8 D_802DF5A8[];

/* Appends the RDP commands that draw one racer's HUD marker to the display list. */
void func_80154494(void **dlPtr, unsigned long racerIndex)
{
    s32 xPos;

    {
        u32 *cmd = (u32 *) *dlPtr;
        *dlPtr = (void *) (cmd + 2);
        cmd[0] = 0xFA000000;
        cmd[1] = (s32) (racerTimerFlags[((racerIndex & 0xFFFF) * 100)] | ~0xFF);
    }
    {
        u32 *cmd = (u32 *) *dlPtr;
        *dlPtr = (void *) (cmd + 2);
        cmd[0] = 0xFD88001F;
        cmd[1] = (u32) D_802DF5A8;
    }
    {
        u32 *cmd = (u32 *) *dlPtr;
        *dlPtr = (void *) (cmd + 2);
        cmd[0] = 0xF5880800;
        cmd[1] = 0x07018050;
    }
    {
        u32 *cmd = (u32 *) *dlPtr;
        *dlPtr = (void *) (cmd + 2);
        cmd[0] = 0xE6000000;
        cmd[1] = 0;
    }
    {
        u32 *cmd = (u32 *) *dlPtr;
        *dlPtr = (void *) (cmd + 2);
        cmd[0] = 0xF4000000;
        cmd[1] = 0x707C0FC;
    }
    {
        u32 *cmd = (u32 *) *dlPtr;
        *dlPtr = (void *) (cmd + 2);
        cmd[0] = 0xE7000000;
        cmd[1] = 0;
    }
    {
        u32 *cmd = (u32 *) *dlPtr;
        *dlPtr = (void *) (cmd + 2);
        cmd[0] = 0xF5880800;
        cmd[1] = 0x00018050;
    }
    {
        u32 *cmd = (u32 *) *dlPtr;
        *dlPtr = (void *) (cmd + 2);
        cmd[0] = 0xF2000000;
        cmd[1] = 0x7C0FC;
    }
    {
        u32 *cmd = (u32 *) *dlPtr;
        *dlPtr = (void *) (cmd + 2);
        xPos = (0xFF - *(u16 *) (playerSlots + ((racerIndex & 0xFFFF) * 100))) & 0xFFF;
        cmd[0] = (u32) (xPos | 0xF2000000);
        cmd[1] = 0x7C0FC;
    }
}
