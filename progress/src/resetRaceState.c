extern void setStartCountdown();
extern void resetCarSlotFlags(void *);
extern void initObjList();
extern void initModelTransforms();
extern void resetSlotStates();
extern void resetPhysicsEntries();
extern void resetCar(void *);
extern u8 sCars[];
extern u8 sCarSlots[];
extern s16 D_8018A44A[];
extern s16 D_80189C94;
extern s8 D_8018A43C;
extern s8 D_8018D678;
extern s8 D_8021F028[];

/* Resets all per-race state: slot records, the 7 car structs, the 8 car slot entries, object and model lists, and the timers. Called once from bootGame. */
void resetRaceState(void)
{
    s32 i;
    s32 off;

    resetSlotStates();
    setStartCountdown();
    resetPhysicsEntries();
    initModelTransforms();
    initObjList();
    for (i = 0; i < 7; i++) {
        resetCar(sCars + i * 2288);
    }
    for (i = 0; i < 8; i++) {
        off = i * 376;
        resetCarSlotFlags(sCarSlots + off);
        *(s16 *)(sCarSlots + off) = i;
        *(s16 *)(sCarSlots + off + 2) = i;
        *(s16 *)(sCarSlots + off + 4) = i;
        *(s16 *)(sCarSlots + off + 6) = i;
        *(s16 *)(sCarSlots + off + 8) = i;
        *(s16 *)(sCarSlots + off + 10) = i;
    }
    D_8021F028[0] = 0x15;
    D_8021F028[1] = 0x15;
    D_8021F028[2] = 0;
    for (i = 0; i < 4; i++) {
        D_8018A44A[i] = 0;
    }
    D_8018D678 = 0;
    D_8018A43C = 0;
    D_80189C94 = 0;
}
