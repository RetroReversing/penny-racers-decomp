#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct {
    /* 0x00 */ u16 unk0;
    /* 0x02 */ u8 unk2;
    /* 0x03 */ u8 unk3;
    /* 0x04 */ u16 unk4;
    /* 0x06 */ u16 unk6[16];
    /* 0x26 */ u16 unk26;
    /* 0x28 */ s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    s32 unk68;
    s32 unk6C;
} Rec801E9958;
extern Rec801E9958 slotStates[];
extern u16 defaultSlotBits[];

/* Resets the four slot records in slotStates: clears their flags, timers and counters, and copies the 16-entry default bit table into unk6. */ void func_801D87FC(void) {
    s32 i;
    s32 j;

    for (i = 0; i < 4; i++) {
        slotStates[i].unk0 = 0;
        slotStates[i].unk2 = 0;
        slotStates[i].unk3 = 0;
        slotStates[i].unk4 = 0;
        for (j = 0; j < 16; j++) {
            slotStates[i].unk6[j] = defaultSlotBits[j];
        }
        slotStates[i].unk28 = 0;
        slotStates[i].unk2C = 0;
        slotStates[i].unk30 = 0;
        slotStates[i].unk34 = 0;
        slotStates[i].unk68 = 0;
        slotStates[i].unk6C = 0;
        slotStates[i].unk38 = 0;
        slotStates[i].unk3C = 0;
        slotStates[i].unk40 = 0;
        slotStates[i].unk44 = 0;
        slotStates[i].unk48 = 0;
        slotStates[i].unk4C = 0;
        slotStates[i].unk50 = 0;
        slotStates[i].unk54 = 0;
        slotStates[i].unk58 = 0;
        slotStates[i].unk5C = 0;
        slotStates[i].unk60 = 0;
        slotStates[i].unk64 = 0;
    }
}

