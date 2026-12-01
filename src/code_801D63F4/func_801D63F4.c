#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
void sndSetActiveVoice(s16 arg0);
void n_alSndpStop(void);
extern u8 stageSoundSlots;
extern u8 D_801D7DF1;
extern u16 D_801D7DF2;
extern s16 sndTestSlots;
extern s32 D_801D7DF8;
extern s32 D_801D7DFC;
extern f32 D_801D7E00;
extern u16 D_801D7E04;
extern s16 D_801D7E06;
extern u8 D_801D7E08;
extern u8 D_801D7E09;
extern u8 D_801D7E16;
extern u16 D_801D7E18;

/* Resets the 8 sound voice slots (0x2C bytes each) to their idle state, then stops each voice. */
void func_801D63F4(void)
{
    u16 slot;
    s32 slotOff;

    for (slot = 0; slot < 8; slot++) {
        slotOff = slot * 0x2C;
        *((u8 *)&stageSoundSlots + slotOff) = 0;
        *((u8 *)&D_801D7DF1 + slotOff) = 0;
        *((u16 *)((u8 *)&D_801D7DF2 + slotOff)) = 0;
        *((s16 *)((u8 *)&sndTestSlots + slotOff)) = -1;
        *((s32 *)((u8 *)&D_801D7DF8 + slotOff)) = 0;
        *((s32 *)((u8 *)&D_801D7DFC + slotOff)) = 0;
        *((f32 *)((u8 *)&D_801D7E00 + slotOff)) = 1.0f;
        *((u16 *)((u8 *)&D_801D7E04 + slotOff)) = 0;
        *((s16 *)((u8 *)&D_801D7E06 + slotOff)) = 0x7FFF;
        *((u8 *)((u8 *)&D_801D7E08 + slotOff)) = 0x40;
        *((u8 *)((u8 *)&D_801D7E16 + slotOff)) = 0xFF;
        *((u8 *)((u8 *)&D_801D7E09 + slotOff)) = 0;
        *((u16 *)((u8 *)&D_801D7E18 + slotOff)) = 0;
    }
    for (slot = 0; slot < 8; slot++) {
        sndSetActiveVoice((s16) slot);
        n_alSndpStop();
    }
}
