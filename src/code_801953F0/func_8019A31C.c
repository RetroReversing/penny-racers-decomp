#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 a, b; } Hdr;
extern u8 getCursorEdgeCell(void);
extern s8 trackCursorY;
extern s8 trackCursorX;
extern Hdr *trackInfo;

/* Returns which of the 16 cells (4x4 grid) the cursor is on, for track mode 5; otherwise defers to getCursorEdgeCell. */ u8 func_8019A31C(void)
{
    u8 cell;
    if (trackInfo->b == 5) {
        if (trackCursorX == 0 || trackCursorX == 0x17) {
            if (trackCursorY == 0) {
                cell = 0;
            } else if (trackCursorY == 0x17) {
                cell = 0;
            } else if (trackCursorY == 1) {
                cell = 1;
            } else {
                cell = trackCursorY == 0x16 ? 2 : 3;
            }
        } else if (trackCursorX == 1) {
            if (trackCursorY == 0 || trackCursorY == 0x17) {
                cell = 4;
            } else if (trackCursorY == 1) {
                cell = 5;
            } else {
                cell = trackCursorY == 0x16 ? 6 : 7;
            }
        } else if (trackCursorX == 0x16) {
            if (trackCursorY == 0 || trackCursorY == 0x17) {
                cell = 8;
            } else if (trackCursorY == 1) {
                cell = 9;
            } else {
                cell = trackCursorY == 0x16 ? 0xA : 0xB;
            }
        } else {
            if (trackCursorY == 0 || trackCursorY == 0x17) {
                cell = 0xC;
            } else if (trackCursorY == 1) {
                cell = 0xD;
            } else {
                cell = trackCursorY == 0x16 ? 0xE : 0xF;
            }
        }
    } else {
        cell = getCursorEdgeCell();
    }
    return cell;
}

