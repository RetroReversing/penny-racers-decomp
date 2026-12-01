#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct {
    u16 f0, f2, f4, f6, f8, fA, fC, fE;
    u8 pad[0x10];
    u16 f20, f22, f24, f26;
} TrackEditorRect;

extern TrackEditorRect sTrackEditorRects[];

/* Fills the track editor's rectangle table: two active rectangles with their sizes and positions, and two disabled entries. Called by initTrackEditor. */
void func_801AEEE8(void) {
    u8 i;
    sTrackEditorRects[0].f0 = 1;
    sTrackEditorRects[0].f2 = 0;
    sTrackEditorRects[0].f4 = 1;
    sTrackEditorRects[0].f6 = 2;
    sTrackEditorRects[0].fC = 0xF0;
    sTrackEditorRects[0].fE = 0xF0;
    sTrackEditorRects[0].f8 = 0;
    sTrackEditorRects[0].fA = 0;
    sTrackEditorRects[0].f20 = 0;
    sTrackEditorRects[0].f22 = 0;
    sTrackEditorRects[0].f24 = 0xF0;
    sTrackEditorRects[0].f26 = 0xF0;
    sTrackEditorRects[1].f0 = 1;
    sTrackEditorRects[1].f2 = 3;
    sTrackEditorRects[1].f4 = 4;
    sTrackEditorRects[1].f6 = 5;
    sTrackEditorRects[1].fC = 0x78;
    sTrackEditorRects[1].fE = 0x5A;
    sTrackEditorRects[1].f8 = 0x3C;
    sTrackEditorRects[1].fA = 0x4B;
    sTrackEditorRects[1].f20 = 0x3C;
    sTrackEditorRects[1].f22 = 0x4B;
    sTrackEditorRects[1].f24 = 0xB4;
    sTrackEditorRects[1].f26 = 0xA5;
    for (i = 2; i < 4; i++) {
        sTrackEditorRects[i].f0 = 0;
    }
}

