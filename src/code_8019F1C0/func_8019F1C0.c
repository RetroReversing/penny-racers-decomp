#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { s8 x; s8 y; } Pos;
extern Pos blockPos;
extern s8 trackCursorY, trackCursorX;
extern u8 blockDirection;
s32 getCursorDirection(u16);
void playMenuSound(s32);

/* Moves the grid cursor one step in the stick direction for playerId, unless that step would land on the blocking piece; plays a cursor sound when it moves. */ void func_8019F1C0(u16 playerId) {
    u8 stickDir;

    stickDir = getCursorDirection(playerId);
    if (stickDir == 0 && trackCursorY > 0) {
        if (blockDirection == 0) {
            if (!(blockPos.x == trackCursorX && blockPos.y == trackCursorY - 1)) {
                trackCursorY--;
                playMenuSound(0x3B);
            }
        } else if (blockDirection == 1) {
            if (!((blockPos.x == trackCursorX || blockPos.x - 1 == trackCursorX) && blockPos.y == trackCursorY - 1)) {
                trackCursorY--;
                playMenuSound(0x3B);
            }
        } else if (blockDirection == 2) {
            if (!(blockPos.x == trackCursorX && (blockPos.y == trackCursorY - 1 || blockPos.y + 1 == trackCursorY - 1))) {
                trackCursorY--;
                playMenuSound(0x3B);
            }
        } else if (blockDirection == 3) {
            if (!((blockPos.x == trackCursorX || blockPos.x + 1 == trackCursorX) && blockPos.y == trackCursorY - 1)) {
                trackCursorY--;
                playMenuSound(0x3B);
            }
        }
    } else if (stickDir == 1 && trackCursorX > 0) {
        if (blockDirection == 0) {
            if (!(blockPos.x == trackCursorX - 1 && (blockPos.y == trackCursorY || blockPos.y - 1 == trackCursorY))) {
                trackCursorX--;
                playMenuSound(0x3B);
            }
        } else if (blockDirection == 1) {
            if (!(blockPos.x == trackCursorX - 1 && blockPos.y == trackCursorY)) {
                trackCursorX--;
                playMenuSound(0x3B);
            }
        } else if (blockDirection == 2) {
            if (!(blockPos.x == trackCursorX - 1 && (blockPos.y == trackCursorY || blockPos.y + 1 == trackCursorY))) {
                trackCursorX--;
                playMenuSound(0x3B);
            }
        } else if (blockDirection == 3) {
            if (!((blockPos.x == trackCursorX - 1 || blockPos.x + 1 == trackCursorX - 1) && blockPos.y == trackCursorY)) {
                trackCursorX--;
                playMenuSound(0x3B);
            }
        }
    } else if (stickDir == 2 && trackCursorY < 0x17) {
        if (blockDirection == 0) {
            if (!(blockPos.x == trackCursorX && (blockPos.y == trackCursorY + 1 || blockPos.y - 1 == trackCursorY + 1))) {
                trackCursorY++;
                playMenuSound(0x3B);
            }
        } else if (blockDirection == 1) {
            if (!((blockPos.x == trackCursorX || blockPos.x - 1 == trackCursorX) && blockPos.y == trackCursorY + 1)) {
                trackCursorY++;
                playMenuSound(0x3B);
            }
        } else if (blockDirection == 2) {
            if (!(blockPos.x == trackCursorX && blockPos.y == trackCursorY + 1)) {
                trackCursorY++;
                playMenuSound(0x3B);
            }
        } else if (blockDirection == 3) {
            if (!((blockPos.x == trackCursorX || blockPos.x + 1 == trackCursorX) && blockPos.y == trackCursorY + 1)) {
                trackCursorY++;
                playMenuSound(0x3B);
            }
        }
    } else if (stickDir == 3 && trackCursorX < 0x17) {
        if (blockDirection == 0) {
            if (!(blockPos.x == trackCursorX + 1 && (blockPos.y == trackCursorY || blockPos.y - 1 == trackCursorY))) {
                trackCursorX++;
                playMenuSound(0x3B);
            }
        } else if (blockDirection == 1) {
            if (!((blockPos.x == trackCursorX + 1 || blockPos.x - 1 == trackCursorX + 1) && blockPos.y == trackCursorY)) {
                trackCursorX++;
                playMenuSound(0x3B);
            }
        } else if (blockDirection == 2) {
            if (!(blockPos.x == trackCursorX + 1 && (blockPos.y == trackCursorY || blockPos.y + 1 == trackCursorY))) {
                trackCursorX++;
                playMenuSound(0x3B);
            }
        } else if (blockDirection == 3) {
            if (!(blockPos.x == trackCursorX + 1 && blockPos.y == trackCursorY)) {
                trackCursorX++;
                playMenuSound(0x3B);
            }
        }
    }
}

