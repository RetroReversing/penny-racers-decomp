#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 pad0[2]; u8 count; } Hdr;
typedef struct { s8 a; s8 b; u8 pad[3]; } Ent;
extern s8 trackCursorY;
extern s8 trackCursorX;
extern u16 cursorCellIndex;
extern Ent D_801C7082[];
extern Hdr *trackInfo;
extern u8 trackPointIndexByCell[];

/* Returns the index of the track point at the cursor's position, or the point count when the cell has no point or no entry matches. */ u8 func_801C3418(void) {
    u8 index;

    if (trackPointIndexByCell[cursorCellIndex] == 0xFF) {
        return trackInfo->count;
    }
    for (index = 0; index < trackInfo->count; index++) {
        if (trackCursorX == D_801C7082[index].a && trackCursorY == D_801C7082[index].b) {
            break;
        }
    }
    return index;
}

