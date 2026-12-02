#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 pad[8]; } Entry8;
typedef struct {
    u8 flag;
    u8 color;
    u16 pad;
    Entry8 *ptr;
    u16 x;
    u16 y;
    u16 z;
    u16 w;
} Item;
extern u16 D_80232840[];
extern u8 stageState[];
extern Entry8 *D_802CBF30[];
extern u8 D_8021E144;
extern u8 D_8006FB38[];
extern u8 segmentRamStart[];
extern u8 D_80232C10[];
extern Item menuItems[];
extern u16 menuFirstObjId;
extern u16 menuObjIds[];
extern u8 D_1F9030[], D_2243D0[], D_2632D0[], D_2AFC80[], D_2D58C0[], D_2FDC40[], D_32F100[], D_355850[], D_3836A0[], segmentRomStart[];
extern void alSeqpStop(void *);
extern void dmaRomToRam(void *, void *, s32);
extern void debugPrintf(void *);
extern void spawnStageWater(u16);
extern u16 objCreate(s32, s32, s32, s32, s32, s32, void *, s32, s32, s32, s32, s32, s32, s32, s32, f32, f32, f32);
#define CALL(p) objCreate(0, 0, 2, 0, 0x51, 0xFF, p, 0, 0, 0, 0, 0, 0, 0, 0, 1.0f, 1.0f, 1.0f)

/* Selects the stage at or after sel (wrapping over 1..19), DMAs its segment into RAM, and builds the stage menu's item objects. */ u16 func_8022F780(u16 stage)
{
    Entry8 *stageTable;
    u16 firstObjId;
    s32 item;

    if (stage < 1 || stage >= 0x14) {
        stage = 1;
    }
    if (D_80232840[stage] == 0) {
        while (D_80232840[++stage] == 0) {
            if (stage >= 0x14) {
                stage = 1;
            }
        }
    }
    *(u16 *)(stageState + 0x20) = stage;
    stageTable = D_802CBF30[stage];
    if (D_8021E144 != 1) {
        alSeqpStop(D_8006FB38);
    }
    switch (stage) {
    case 1:
        dmaRomToRam(D_1F9030, segmentRamStart, D_2243D0 - D_1F9030);
        break;
    case 2:
        dmaRomToRam(D_2243D0, segmentRamStart, D_2632D0 - D_2243D0);
        break;
    case 3:
        dmaRomToRam(D_2632D0, segmentRamStart, D_2AFC80 - D_2632D0);
        break;
    case 4:
        dmaRomToRam(D_2AFC80, segmentRamStart, D_2D58C0 - D_2AFC80);
        break;
    case 5:
        dmaRomToRam(D_2D58C0, segmentRamStart, D_2FDC40 - D_2D58C0);
        break;
    case 6:
        dmaRomToRam(D_2FDC40, segmentRamStart, D_32F100 - D_2FDC40);
        break;
    case 7:
        dmaRomToRam(D_32F100, segmentRamStart, D_355850 - D_32F100);
        break;
    case 8:
        dmaRomToRam(D_355850, segmentRamStart, D_3836A0 - D_355850);
        break;
    case 9:
        dmaRomToRam(D_3836A0, segmentRamStart, segmentRomStart - D_3836A0);
        break;
    default:
        debugPrintf(D_80232C10);
        break;
    }
    spawnStageWater(stage);
    item = 0;
    menuItems[item].flag = 0;
    if (stage == 2 || stage == 6 || stage == 7) {
        menuItems[item].color = 6;
    } else {
        menuItems[item].color = 2;
    }
    menuItems[item].ptr = stageTable + item;
    menuObjIds[item] = menuFirstObjId = firstObjId = CALL(&menuItems[item]);
    menuItems[item].x = D_80232840[stage] + (u16)(firstObjId - 1);
    menuItems[item].y = firstObjId + (item + 1);
    menuItems[item].z = 0xFFFF;
    menuItems[item].w = 0xFFFF;
    for (item = 1; item < D_80232840[stage] - 1; item++) {
        menuItems[item].flag = 0;
        if (stage == 2 || stage == 6 || stage == 7) {
            menuItems[item].color = 6;
        } else {
            menuItems[item].color = 2;
        }
        if (stage == 7) {
            menuItems[9].color = 2;
            menuItems[10].color = 2;
            menuItems[11].color = 2;
        }
        menuItems[item].ptr = stageTable + item;
        menuObjIds[item] = CALL(&menuItems[item]);
        menuItems[item].x = firstObjId + (item - 1);
        menuItems[item].y = firstObjId + (item + 1);
        menuItems[item].z = 0xFFFF;
        menuItems[item].w = 0xFFFF;
    }
    menuItems[item].flag = 0;
    if (stage == 2 || stage == 6 || stage == 7) {
        menuItems[item].color = 6;
    } else {
        menuItems[item].color = 2;
    }
    menuItems[item].ptr = stageTable + item;
    menuObjIds[item] = CALL(&menuItems[item]);
    menuItems[item].x = D_80232840[stage] + (u16)(firstObjId - 2);
    menuItems[item].y = firstObjId;
    menuItems[item].z = 0xFFFF;
    menuItems[item].w = 0xFFFF;
    return stage;
}

