extern u16 bootThreadStack[];
extern u16 defaultSlotFlags[];
extern u16 slotFlags[];
extern s16 D_8021E1A8;

/* Restores the seven slot flags from their ROM defaults. */ void resetSlotFlags(void) {
    s32 i;
    for (i = 0; i < 7; i++) {
        slotFlags[i] = defaultSlotFlags[i];
    }
    D_8021E1A8 = *(u16 *)((u8 *)&bootThreadStack + 2) - 1;
}
