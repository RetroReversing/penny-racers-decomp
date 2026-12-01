#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[4];
    u16 flags4;
    u16 flags6;
    u16 flags8;
    u8 padA[0xE];
    f32 x18;
    f32 x1C;
    f32 x20;
    u8 pad24[0x40];
} Obj64;
typedef struct {
    u8 pad0[0x160];
    u8 name[14];
    u8 pad16E[0xA];
} Rec178;
void dmaRomToRam(void *, void *, s32);
u16 objCreate();
void createSceneObjects(void);
void func_80149FA8(s32);
void clearSlotWords(void);
void initRandomSlot(s32);
void resetSlotFlags(void);
void clearSlotStates(void);
void initMenuCallbacks(void);
void clearNoticeSlotBytes(s32);
void copyCarSlotRows(s32);
void createNoticeScreenObj(void);
extern u8 segmentRomEnd[];
extern u8 D_3E9850[];
extern Rec178 D_800DA26A[];
extern Obj64 D_8011F2F0[];
extern u8 D_8021B014[];
extern u8 D_8021B064[];
extern s8 unlockAllFlag;
extern u16 noticeColorId;
extern u8 D_8030BD90[];
void addPrimColorCmds(void);
void updateNoticeScreen(void);
void drawNoticeSlot(void);

/* Sets up the notice screen: loads its ROM data, resets per-slot state and scene objects, creates the tint object, then the notice callbacks. */ void func_80214260(void)
{
    s32 i;
    s32 j;
    Obj64 *colorObj;
    s32 k;

    dmaRomToRam(segmentRomEnd, D_8030BD90, D_3E9850 - segmentRomEnd);
    for (i = 0; i < 4; i++) {
        initRandomSlot(i);
    }
    clearSlotWords();
    resetSlotFlags();
    clearSlotStates();
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 14; j++) {
            D_800DA26A[i].name[j] = 0;
        }
    }
    unlockAllFlag = 0;
    createSceneObjects();
    noticeColorId = objCreate(0, 0, 3, 0, 0, 0xFF, 0, 0, &addPrimColorCmds, 0, 0, 0, 0, 0, 0, 0, 0, 0);

    D_8011F2F0[noticeColorId].flags4 |= 0x20;
    D_8011F2F0[noticeColorId].flags6 |= 0x20;
    D_8011F2F0[noticeColorId].flags8 |= 0x20;
    colorObj = &D_8011F2F0[noticeColorId];
    colorObj->x18 = 255.0f;
    colorObj->x1C = 255.0f;
    colorObj->x20 = 255.0f;
    for (i = 0; i < 4; i++) {
        D_8021B064[i] = 0;
        D_8021B014[i] = 0;
        initRandomSlot(i);
        func_80149FA8(i);
        copyCarSlotRows(i);
        clearNoticeSlotBytes(i & 0xFF);
    }
    createNoticeScreenObj();
    initMenuCallbacks();
    objCreate(0, 0, 3, 0, 0x40, 0, 0, &updateNoticeScreen, &drawNoticeSlot, 0, 0, 0, 0, 0, 0, 0, 0, 0);
}

