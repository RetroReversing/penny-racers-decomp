#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { s8 a, b, c, d, e; } Rec5;
typedef struct { u8 a, b; } Pair;
extern u8 D_8019E400[];
extern u8 D_8019E4B8[];
extern u8 trackPointHeader[];
extern u8 D_801C5E9E[];
extern u8 cursorExtendFlag;
extern u8 D_801C5EA1;
extern u8 trackCursorY;
extern u16 trackCellObjIds[];
extern u8 trackCursorX;
extern Rec5 trackPointTable[];
extern Pair D_801C7082[];
extern u8 blockDirection;
extern u16 trackPointLinks[][4];
extern void *trackInfo;
extern u8 trackPointEntryCount;
extern u8 D_801C7AB8;
extern u8 trackPointIndexByCell[];
extern void objCreate();

/* Resets the track editor: cursor, cell and track-point tables, then creates the two editor objects. */
void func_801AEC94(void)
{
    u16 index;
    u8 linkIndex;

    D_801C7AB8 = 4;
    blockDirection = 4;
    if (D_801C5EA1 == 0) {
        trackCursorY = 0xB;
        trackCursorX = 0xB;
        cursorExtendFlag = 0;
        {
            u8 *cursor = D_801C5E9E;
            *cursor++ = 0;
            *cursor = 0;
        }
    } else {
        u8 *cursor = (u8 *)D_801C7082;
        trackCursorX = *cursor++;
        trackCursorY = *cursor;
    }
    trackInfo = trackPointHeader;
    trackPointEntryCount = 0;
    for (index = 0; index < 0x240; index++) {
        trackCellObjIds[index] = 0xFFFF;
        trackPointIndexByCell[index] = 0xFF;
    }
    for (index = 0; index < 0xC8; index++) {
        for (linkIndex = 0; linkIndex < 4; linkIndex++) {
            trackPointLinks[index][linkIndex] = 0xFFFF;
        }
        if (D_801C5EA1 == 0) {
            Rec5 *points = trackPointTable;
            Rec5 *point = &points[index];
            point->a = 4;
            point->b = 0;
            point->c = -1;
            point->d = -1;
            point->e = -1;
        }
    }
    func_801D65BC(7);
    resetPhysicsEntries();
    initTrackEditorRects();
    setBoardCameras();
    objCreate(0, 0, 3, 0, 0x42, 0xFF, 0, 0, D_8019E400, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    objCreate(0, 0, 3, 0, 0x50, 0xFF, 0, 0, D_8019E4B8, 0, 0, 0, 0, 0, 0, 0, 0, 0);
}
