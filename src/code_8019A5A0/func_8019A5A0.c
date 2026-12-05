#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 a; u8 b; s8 x; s8 y; s8 type; } TrackPoint;
typedef struct { u8 m0; u8 mode; u8 count; } TrackInfo;
typedef struct { s8 x; s8 y; } CellPos;
typedef struct {
    u8 cell[0x240];
    u16 links[200][4];
} TrackCopy;

extern TrackPoint trackPointTable[];
extern u16 trackPointLinks[][4];
extern u8 trackPointIndexByCell[];
extern TrackInfo *trackInfo;
extern u8 blockDirection;
extern CellPos blockPos;
extern CellPos finishPos;
extern u8 trackCursorX;
extern u8 trackCursorY;
extern u16 trackCellObjIds[];
extern u8 trackPointEntryCount;
extern u8 D_8011F2FD[][100];
void func_801C2FFC(u8 cur, u8 next, s8 *x, s8 *y);

/* Walks the track from the block under the cursor, checking each joint against the piece types allowed for the track mode and recording the valid run of points. */ u8 func_8019A5A0(void)
{
    TrackCopy local;
    TrackPoint recs[200];
    s8 x;
    s8 y;
    u16 i;
    u8 k;
    u8 j;
    u16 cell;
    u8 n;
    u8 cur;
    u8 next;
    u8 failStep;
    u8 loopClosed;
    s8 kind;
    s8 kindNext;

    failStep = trackInfo->count;
    n = 0;
    loopClosed = 0;
    for (i = 0; i < 0x240; i++) {
        local.cell[i] = 0xFF;
    }
    for (i = 0; i < 200; i++) {
        for (k = 0; k < 4; k++) {
            local.links[i][k] = 0xFFFF;
        }
        (recs + i)->a = 4;
        (recs + i)->b = 0;
        (recs + i)->x = -1;
        (recs + i)->y = -1;
        (recs + i)->type = -1;
    }
    cur = trackPointIndexByCell[blockPos.x + blockPos.y * 24];
    if (trackInfo->m0 == 3) {
        kind = trackPointTable[cur].type;
    } else {
        kind = trackPointTable[cur].type - 0x2E;
    }
    if (trackInfo->mode == 5) {
        if (blockDirection == 0) {
            if (kind >= 5 && kind < 10) {
                x = trackPointTable[cur].x;
                y = trackPointTable[cur].y - 1;
            } else {
                trackCursorX = trackPointTable[cur].x;
                trackCursorY = trackPointTable[cur].y;
                return 0;
            }
        } else if (blockDirection == 1) {
            if (kind >= 0 && kind < 5) {
                x = trackPointTable[cur].x - 1;
                y = trackPointTable[cur].y;
            } else {
                trackCursorX = trackPointTable[cur].x;
                trackCursorY = trackPointTable[cur].y;
                return 0;
            }
        } else if (blockDirection == 2) {
            if (kind >= 5 && kind < 10) {
                x = trackPointTable[cur].x;
                y = trackPointTable[cur].y + 1;
            } else {
                trackCursorX = trackPointTable[cur].x;
                trackCursorY = trackPointTable[cur].y;
                return 0;
            }
        } else if (blockDirection == 3) {
            if (kind >= 0 && kind < 5) {
                x = trackPointTable[cur].x + 1;
                y = trackPointTable[cur].y;
            } else {
                goto fail;
            }
        }
    } else if (trackInfo->mode == 6) {
        if (blockDirection == 0) {
            if (kind == 0x2B) {
                x = trackPointTable[cur].x;
                y = trackPointTable[cur].y - 1;
            } else {
                trackCursorX = trackPointTable[cur].x;
                trackCursorY = trackPointTable[cur].y;
                return 0;
            }
        } else if (blockDirection == 1) {
            if (kind == 0x2D) {
                x = trackPointTable[cur].x - 1;
                y = trackPointTable[cur].y;
            } else {
                trackCursorX = trackPointTable[cur].x;
                trackCursorY = trackPointTable[cur].y;
                return 0;
            }
        } else if (blockDirection == 2) {
            if (kind == 0x2A) {
                x = trackPointTable[cur].x;
                y = trackPointTable[cur].y + 1;
            } else {
                trackCursorX = trackPointTable[cur].x;
                trackCursorY = trackPointTable[cur].y;
                return 0;
            }
        } else if (blockDirection == 3) {
            if (kind == 0x2C) {
                x = trackPointTable[cur].x + 1;
                y = trackPointTable[cur].y;
            } else {
                trackCursorX = trackPointTable[cur].x;
                trackCursorY = trackPointTable[cur].y;
                return 0;
            }
        }
    }
    for (i = 0; i < trackInfo->count - 1; i++) {
        next = trackPointIndexByCell[x + y * 24];
        if (trackInfo->m0 == 3) {
            kindNext = trackPointTable[next].type;
        } else {
            kindNext = trackPointTable[next].type - 0x2E;
        }
        if ((trackPointTable[cur].b == 0 && trackPointTable[next].b == 0x78)
            || (trackPointTable[cur].b == 0x78 && trackPointTable[next].b == 0)) {
            trackCursorX = trackPointTable[cur].x;
            trackCursorY = trackPointTable[cur].y;
            return 0;
        }
        if (trackPointTable[cur].a == 0) {
            if (trackPointTable[cur].x != trackPointTable[next].x || trackPointTable[cur].y != trackPointTable[next].y + 1) {
                failStep = i;
            } else {
                if (trackInfo->mode == 6 && trackPointTable[cur].x == finishPos.x && trackPointTable[cur].y - 1 == finishPos.y) {
                    if (kindNext != 0x2a) {
                        failStep = i;
                    } else {
                        if (trackPointTable[cur].b == trackPointTable[next].b) {
                            if (trackPointTable[cur].b == 0x78) {
                                if ((kind >= 0x5 && kind < 0xa) || (kind >= 0x10 && kind < 0x16)) {
                                    func_801C2FFC(cur, next, &x, &y);
                                    (recs + n)->a = trackPointTable[cur].a;
                                    (recs + n)->b = trackPointTable[cur].b;
                                    (recs + n)->x = trackPointTable[cur].x;
                                    (recs + n)->y = trackPointTable[cur].y;
                                    (recs + n)->type = trackPointTable[cur].type;
                                    for (k = 0; k < 4; k++) {
                                        local.links[n][k] = trackPointLinks[cur][k];
                                    }
                                    local.cell[recs[n].x + recs[n].y * 24] = n;
                                    n++;
                                    cur = next;
                                    next = trackPointIndexByCell[x + y * 24];
                                    func_801C2FFC(cur, next, &x, &y);
                                    (recs + n)->a = trackPointTable[cur].a;
                                    (recs + n)->b = trackPointTable[cur].b;
                                    (recs + n)->x = trackPointTable[cur].x;
                                    (recs + n)->y = trackPointTable[cur].y;
                                    (recs + n)->type = trackPointTable[cur].type;
                                    for (k = 0; k < 4; k++) {
                                        local.links[n][k] = trackPointLinks[cur][k];
                                    }
                                    local.cell[recs[n].x + recs[n].y * 24] = n;
                                    n++;
                                    loopClosed = 1;
                                    break;
                                }
                                failStep = i;
                            } else if ((kind >= 0x5 && kind < 0xa) || (kind >= 0x10 && kind < 0x16) || (kind >= 0x25 && kind < 0x2a)) {
                                func_801C2FFC(cur, next, &x, &y);
                                (recs + n)->a = trackPointTable[cur].a;
                                (recs + n)->b = trackPointTable[cur].b;
                                (recs + n)->x = trackPointTable[cur].x;
                                (recs + n)->y = trackPointTable[cur].y;
                                (recs + n)->type = trackPointTable[cur].type;
                                for (k = 0; k < 4; k++) {
                                    local.links[n][k] = trackPointLinks[cur][k];
                                }
                                local.cell[recs[n].x + recs[n].y * 24] = n;
                                n++;
                                cur = next;
                                next = trackPointIndexByCell[x + y * 24];
                                func_801C2FFC(cur, next, &x, &y);
                                (recs + n)->a = trackPointTable[cur].a;
                                (recs + n)->b = trackPointTable[cur].b;
                                (recs + n)->x = trackPointTable[cur].x;
                                (recs + n)->y = trackPointTable[cur].y;
                                (recs + n)->type = trackPointTable[cur].type;
                                for (k = 0; k < 4; k++) {
                                    local.links[n][k] = trackPointLinks[cur][k];
                                }
                                local.cell[recs[n].x + recs[n].y * 24] = n;
                                n++;
                                loopClosed = 1;
                                break;
                            } else {
                                failStep = i;
                            }
                        } else if (trackPointTable[cur].b == 0) {
                            if (!(kind >= 0x20 && kind < 0x25)) {
                                failStep = i;
                            }
                        } else if (trackPointTable[cur].b == 0x3C) {
                            if (trackPointTable[next].b == 0) {
                                failStep = i;
                            } else if (trackPointTable[next].b == 0x78) {
                                if (!(kind >= 0x20 && kind < 0x25)) {
                                    failStep = i;
                                }
                            }
                        } else if (trackPointTable[cur].b == 0x78) {
                            failStep = i;
                        }
                        if (failStep == trackInfo->count) {
                            func_801C2FFC(cur, next, &x, &y);
                            (recs + n)->a = trackPointTable[cur].a;
                            (recs + n)->b = trackPointTable[cur].b;
                            (recs + n)->x = trackPointTable[cur].x;
                            (recs + n)->y = trackPointTable[cur].y;
                            (recs + n)->type = trackPointTable[cur].type;
                            for (k = 0; k < 4; k++) {
                                local.links[n][k] = trackPointLinks[cur][k];
                            }
                            local.cell[recs[n].x + recs[n].y * 24] = n;
                            n++;
                            cur = next;
                            next = trackPointIndexByCell[x + y * 24];
                            func_801C2FFC(cur, next, &x, &y);
                            (recs + n)->a = trackPointTable[cur].a;
                            (recs + n)->b = trackPointTable[cur].b;
                            (recs + n)->x = trackPointTable[cur].x;
                            (recs + n)->y = trackPointTable[cur].y;
                            (recs + n)->type = trackPointTable[cur].type;
                            for (k = 0; k < 4; k++) {
                                local.links[n][k] = trackPointLinks[cur][k];
                            }
                            local.cell[recs[n].x + recs[n].y * 24] = n;
                            n++;
                            loopClosed = 1;
                            break;
                        }
                    }
                }
                if (trackPointTable[cur].b == trackPointTable[next].b) {
                    if (trackPointTable[cur].b == 0 || trackPointTable[cur].b == 0x3C) {
                        if ((kind >= 0x20 && kind < 0x25)) {
                            if (!(kindNext >= 0x25 && kindNext < 0x2a)) {
                                failStep = i;
                            }
                        } else if ((kind >= 0x5 && kind < 0xa) || (kind >= 0x10 && kind < 0x16) || (kind >= 0x25 && kind < 0x2a) || kind == 0x2b) {
                            if (!((kindNext >= 0x5 && kindNext < 0x10))) {
                                if (!(kindNext >= 0x20 && kindNext < 0x25)) {
                                    failStep = i;
                                }
                            }
                        } else {
                            failStep = i;
                        }
                    } else if (trackPointTable[cur].b == 0x78) {
                        if (!((kind >= 0x5 && kind < 0xa) || (kind >= 0x10 && kind < 0x16) || kind == 0x2b)) {
                            failStep = i;
                        } else if (!((kindNext >= 0x5 && kindNext < 0x10))) {
                            failStep = i;
                        }
                    }
                } else if (trackPointTable[cur].b == 0) {
                    if ((kind >= 0x20 && kind < 0x25)) {
                        if (!((kindNext >= 0x5 && kindNext < 0x10) || (kindNext >= 0x20 && kindNext < 0x25))) {
                            failStep = i;
                        }
                    } else {
                        failStep = i;
                    }
                } else if (trackPointTable[cur].b == 0x3C) {
                    if (trackPointTable[next].b == 0) {
                        if ((kind >= 0x5 && kind < 0xa) || (kind >= 0x10 && kind < 0x16) || (kind >= 0x25 && kind < 0x2a) || kind == 0x2b) {
                            if (!(kindNext >= 0x25 && kindNext < 0x2a)) {
                                failStep = i;
                            }
                        } else {
                            failStep = i;
                        }
                    } else if (trackPointTable[next].b == 0x78) {
                        if ((kind >= 0x20 && kind < 0x25)) {
                            if (!((kindNext >= 0x5 && kindNext < 0x10))) {
                                failStep = i;
                            }
                        } else {
                            failStep = i;
                        }
                    }
                } else if (trackPointTable[cur].b == 0x78) {
                    if (!((kind >= 0x5 && kind < 0xa) || (kind >= 0x10 && kind < 0x16) || kind == 0x2b)) {
                        failStep = i;
                    } else if (!(kindNext >= 0x25 && kindNext < 0x2a)) {
                        failStep = i;
                    }
                }
            }
        } else if (trackPointTable[cur].a == 1) {
            if (trackPointTable[cur].x != trackPointTable[next].x + 1 || trackPointTable[cur].y != trackPointTable[next].y) {
                failStep = i;
            } else {
                if (trackInfo->mode == 6 && trackPointTable[cur].x - 1 == finishPos.x && trackPointTable[cur].y == finishPos.y) {
                    if (kindNext != 0x2c) {
                        failStep = i;
                    } else {
                        if (trackPointTable[cur].b == trackPointTable[next].b) {
                            if (trackPointTable[cur].b == 0x78) {
                                if ((kind >= 0 && kind < 0x5) || (kind >= 0xa && kind < 0xd) || (kind >= 0x10 && kind < 0x13)) {
                                    func_801C2FFC(cur, next, &x, &y);
                                    (recs + n)->a = trackPointTable[cur].a;
                                    (recs + n)->b = trackPointTable[cur].b;
                                    (recs + n)->x = trackPointTable[cur].x;
                                    (recs + n)->y = trackPointTable[cur].y;
                                    (recs + n)->type = trackPointTable[cur].type;
                                    for (k = 0; k < 4; k++) {
                                        local.links[n][k] = trackPointLinks[cur][k];
                                    }
                                    local.cell[recs[n].x + recs[n].y * 24] = n;
                                    n++;
                                    cur = next;
                                    next = trackPointIndexByCell[x + y * 24];
                                    func_801C2FFC(cur, next, &x, &y);
                                    (recs + n)->a = trackPointTable[cur].a;
                                    (recs + n)->b = trackPointTable[cur].b;
                                    (recs + n)->x = trackPointTable[cur].x;
                                    (recs + n)->y = trackPointTable[cur].y;
                                    (recs + n)->type = trackPointTable[cur].type;
                                    for (k = 0; k < 4; k++) {
                                        local.links[n][k] = trackPointLinks[cur][k];
                                    }
                                    local.cell[recs[n].x + recs[n].y * 24] = n;
                                    n++;
                                    loopClosed = 1;
                                    break;
                                }
                                failStep = i;
                            } else if ((kind >= 0 && kind < 0x5) || (kind >= 0xa && kind < 0xd) || (kind >= 0x10 && kind < 0x13) || (kind >= 0x1b && kind < 0x20)) {
                                func_801C2FFC(cur, next, &x, &y);
                                (recs + n)->a = trackPointTable[cur].a;
                                (recs + n)->b = trackPointTable[cur].b;
                                (recs + n)->x = trackPointTable[cur].x;
                                (recs + n)->y = trackPointTable[cur].y;
                                (recs + n)->type = trackPointTable[cur].type;
                                for (k = 0; k < 4; k++) {
                                    local.links[n][k] = trackPointLinks[cur][k];
                                }
                                local.cell[recs[n].x + recs[n].y * 24] = n;
                                n++;
                                cur = next;
                                next = trackPointIndexByCell[x + y * 24];
                                func_801C2FFC(cur, next, &x, &y);
                                (recs + n)->a = trackPointTable[cur].a;
                                (recs + n)->b = trackPointTable[cur].b;
                                (recs + n)->x = trackPointTable[cur].x;
                                (recs + n)->y = trackPointTable[cur].y;
                                (recs + n)->type = trackPointTable[cur].type;
                                for (k = 0; k < 4; k++) {
                                    local.links[n][k] = trackPointLinks[cur][k];
                                }
                                local.cell[recs[n].x + recs[n].y * 24] = n;
                                n++;
                                loopClosed = 1;
                                break;
                            } else {
                                failStep = i;
                            }
                        } else if (trackPointTable[cur].b == 0) {
                            if (!(kind >= 0x16 && kind < 0x1b)) {
                                failStep = i;
                            }
                        } else if (trackPointTable[cur].b == 0x3C) {
                            if (trackPointTable[next].b == 0) {
                                failStep = i;
                            } else if (trackPointTable[next].b == 0x78) {
                                if (!(kind >= 0x16 && kind < 0x1b)) {
                                    failStep = i;
                                }
                            }
                        } else if (trackPointTable[cur].b == 0x78) {
                            failStep = i;
                        }
                        if (failStep == trackInfo->count) {
                            func_801C2FFC(cur, next, &x, &y);
                            (recs + n)->a = trackPointTable[cur].a;
                            (recs + n)->b = trackPointTable[cur].b;
                            (recs + n)->x = trackPointTable[cur].x;
                            (recs + n)->y = trackPointTable[cur].y;
                            (recs + n)->type = trackPointTable[cur].type;
                            for (k = 0; k < 4; k++) {
                                local.links[n][k] = trackPointLinks[cur][k];
                            }
                            local.cell[recs[n].x + recs[n].y * 24] = n;
                            n++;
                            cur = next;
                            next = trackPointIndexByCell[x + y * 24];
                            func_801C2FFC(cur, next, &x, &y);
                            (recs + n)->a = trackPointTable[cur].a;
                            (recs + n)->b = trackPointTable[cur].b;
                            (recs + n)->x = trackPointTable[cur].x;
                            (recs + n)->y = trackPointTable[cur].y;
                            (recs + n)->type = trackPointTable[cur].type;
                            for (k = 0; k < 4; k++) {
                                local.links[n][k] = trackPointLinks[cur][k];
                            }
                            local.cell[recs[n].x + recs[n].y * 24] = n;
                            n++;
                            loopClosed = 1;
                            break;
                        }
                    }
                }
                if (trackPointTable[cur].b == trackPointTable[next].b) {
                    if (trackPointTable[cur].b == 0 || trackPointTable[cur].b == 0x3C) {
                        if ((kind >= 0x16 && kind < 0x1b)) {
                            if (!(kindNext >= 0x1b && kindNext < 0x20)) {
                                failStep = i;
                            }
                        } else if ((kind >= 0 && kind < 0x5) || (kind >= 0xa && kind < 0xd) || (kind >= 0x10 && kind < 0x13) || (kind >= 0x1b && kind < 0x20) || kind == 0x2d) {
                            if (!((kindNext >= 0 && kindNext < 0x5) || (kindNext >= 0xd && kindNext < 0x10) || (kindNext >= 0x13 && kindNext < 0x16))) {
                                if (!(kindNext >= 0x16 && kindNext < 0x1b)) {
                                    failStep = i;
                                }
                            }
                        } else {
                            failStep = i;
                        }
                    } else if (trackPointTable[cur].b == 0x78) {
                        if (!((kind >= 0 && kind < 0x5) || (kind >= 0xa && kind < 0xd) || (kind >= 0x10 && kind < 0x13) || kind == 0x2d)) {
                            failStep = i;
                        } else if (!((kindNext >= 0 && kindNext < 0x5) || (kindNext >= 0xd && kindNext < 0x10) || (kindNext >= 0x13 && kindNext < 0x16))) {
                            failStep = i;
                        }
                    }
                } else if (trackPointTable[cur].b == 0) {
                    if ((kind >= 0x16 && kind < 0x1b)) {
                        if (!((kindNext >= 0 && kindNext < 0x5) || (kindNext >= 0xd && kindNext < 0x10) || (kindNext >= 0x13 && kindNext < 0x1b))) {
                            failStep = i;
                        }
                    } else {
                        failStep = i;
                    }
                } else if (trackPointTable[cur].b == 0x3C) {
                    if (trackPointTable[next].b == 0) {
                        if ((kind >= 0 && kind < 0x5) || (kind >= 0xa && kind < 0xd) || (kind >= 0x10 && kind < 0x13) || (kind >= 0x1b && kind < 0x20) || kind == 0x2d) {
                            if (!(kindNext >= 0x1b && kindNext < 0x20)) {
                                failStep = i;
                            }
                        } else {
                            failStep = i;
                        }
                    } else if (trackPointTable[next].b == 0x78) {
                        if ((kind >= 0x16 && kind < 0x1b)) {
                            if (!((kindNext >= 0 && kindNext < 0x5) || (kindNext >= 0xd && kindNext < 0x10) || (kindNext >= 0x13 && kindNext < 0x16))) {
                                failStep = i;
                            }
                        } else {
                            failStep = i;
                        }
                    }
                } else if (trackPointTable[cur].b == 0x78) {
                    if (!((kind >= 0 && kind < 0x5) || (kind >= 0xa && kind < 0xd) || (kind >= 0x10 && kind < 0x13) || kind == 0x2d)) {
                        failStep = i;
                    } else if (!(kindNext >= 0x1b && kindNext < 0x20)) {
                        failStep = i;
                    }
                }
            }
        } else if (trackPointTable[cur].a == 2) {
            if (trackPointTable[cur].x != trackPointTable[next].x || trackPointTable[cur].y != trackPointTable[next].y - 1) {
                failStep = i;
            } else {
                if (trackInfo->mode == 6 && trackPointTable[cur].x == finishPos.x && trackPointTable[cur].y + 1 == finishPos.y) {
                    if (kindNext != 0x2b) {
                        failStep = i;
                    } else {
                        if (trackPointTable[cur].b == trackPointTable[next].b) {
                            if (trackPointTable[cur].b == 0x78) {
                                if ((kind >= 0x5 && kind < 0xa) || (kind >= 0xa && kind < 0x10)) {
                                    func_801C2FFC(cur, next, &x, &y);
                                    (recs + n)->a = trackPointTable[cur].a;
                                    (recs + n)->b = trackPointTable[cur].b;
                                    (recs + n)->x = trackPointTable[cur].x;
                                    (recs + n)->y = trackPointTable[cur].y;
                                    (recs + n)->type = trackPointTable[cur].type;
                                    for (k = 0; k < 4; k++) {
                                        local.links[n][k] = trackPointLinks[cur][k];
                                    }
                                    local.cell[recs[n].x + recs[n].y * 24] = n;
                                    n++;
                                    cur = next;
                                    next = trackPointIndexByCell[x + y * 24];
                                    func_801C2FFC(cur, next, &x, &y);
                                    (recs + n)->a = trackPointTable[cur].a;
                                    (recs + n)->b = trackPointTable[cur].b;
                                    (recs + n)->x = trackPointTable[cur].x;
                                    (recs + n)->y = trackPointTable[cur].y;
                                    (recs + n)->type = trackPointTable[cur].type;
                                    for (k = 0; k < 4; k++) {
                                        local.links[n][k] = trackPointLinks[cur][k];
                                    }
                                    local.cell[recs[n].x + recs[n].y * 24] = n;
                                    n++;
                                    loopClosed = 1;
                                    break;
                                }
                                failStep = i;
                            } else if ((kind >= 0x5 && kind < 0xa) || (kind >= 0xa && kind < 0x10) || (kind >= 0x20 && kind < 0x25)) {
                                func_801C2FFC(cur, next, &x, &y);
                                (recs + n)->a = trackPointTable[cur].a;
                                (recs + n)->b = trackPointTable[cur].b;
                                (recs + n)->x = trackPointTable[cur].x;
                                (recs + n)->y = trackPointTable[cur].y;
                                (recs + n)->type = trackPointTable[cur].type;
                                for (k = 0; k < 4; k++) {
                                    local.links[n][k] = trackPointLinks[cur][k];
                                }
                                local.cell[recs[n].x + recs[n].y * 24] = n;
                                n++;
                                cur = next;
                                next = trackPointIndexByCell[x + y * 24];
                                func_801C2FFC(cur, next, &x, &y);
                                (recs + n)->a = trackPointTable[cur].a;
                                (recs + n)->b = trackPointTable[cur].b;
                                (recs + n)->x = trackPointTable[cur].x;
                                (recs + n)->y = trackPointTable[cur].y;
                                (recs + n)->type = trackPointTable[cur].type;
                                for (k = 0; k < 4; k++) {
                                    local.links[n][k] = trackPointLinks[cur][k];
                                }
                                local.cell[recs[n].x + recs[n].y * 24] = n;
                                n++;
                                loopClosed = 1;
                                break;
                            } else {
                                failStep = i;
                            }
                        } else if (trackPointTable[cur].b == 0) {
                            if (!(kind >= 0x25 && kind < 0x2a)) {
                                failStep = i;
                            }
                        } else if (trackPointTable[cur].b == 0x3C) {
                            if (trackPointTable[next].b == 0) {
                                failStep = i;
                            } else if (trackPointTable[next].b == 0x78) {
                                if (!(kind >= 0x25 && kind < 0x2a)) {
                                    failStep = i;
                                }
                            }
                        } else if (trackPointTable[cur].b == 0x78) {
                            failStep = i;
                        }
                        if (failStep == trackInfo->count) {
                            func_801C2FFC(cur, next, &x, &y);
                            (recs + n)->a = trackPointTable[cur].a;
                            (recs + n)->b = trackPointTable[cur].b;
                            (recs + n)->x = trackPointTable[cur].x;
                            (recs + n)->y = trackPointTable[cur].y;
                            (recs + n)->type = trackPointTable[cur].type;
                            for (k = 0; k < 4; k++) {
                                local.links[n][k] = trackPointLinks[cur][k];
                            }
                            local.cell[recs[n].x + recs[n].y * 24] = n;
                            n++;
                            cur = next;
                            next = trackPointIndexByCell[x + y * 24];
                            func_801C2FFC(cur, next, &x, &y);
                            (recs + n)->a = trackPointTable[cur].a;
                            (recs + n)->b = trackPointTable[cur].b;
                            (recs + n)->x = trackPointTable[cur].x;
                            (recs + n)->y = trackPointTable[cur].y;
                            (recs + n)->type = trackPointTable[cur].type;
                            for (k = 0; k < 4; k++) {
                                local.links[n][k] = trackPointLinks[cur][k];
                            }
                            local.cell[recs[n].x + recs[n].y * 24] = n;
                            n++;
                            loopClosed = 1;
                            break;
                        }
                    }
                }
                if (trackPointTable[cur].b == trackPointTable[next].b) {
                    if (trackPointTable[cur].b == 0 || trackPointTable[cur].b == 0x3C) {
                        if ((kind >= 0x25 && kind < 0x2a)) {
                            if (!(kindNext >= 0x20 && kindNext < 0x25)) {
                                failStep = i;
                            }
                        } else if ((kind >= 0x5 && kind < 0xa) || (kind >= 0xa && kind < 0x10) || (kind >= 0x20 && kind < 0x25) || kind == 0x2a) {
                            if (!((kindNext >= 0x5 && kindNext < 0xa) || (kindNext >= 0x10 && kindNext < 0x16))) {
                                if (!(kindNext >= 0x25 && kindNext < 0x2a)) {
                                    failStep = i;
                                }
                            }
                        } else {
                            failStep = i;
                        }
                    } else if (trackPointTable[cur].b == 0x78) {
                        if (!((kind >= 0x5 && kind < 0xa) || (kind >= 0xa && kind < 0x10) || kind == 0x2a)) {
                            failStep = i;
                        } else if (!((kindNext >= 0x5 && kindNext < 0xa) || (kindNext >= 0x10 && kindNext < 0x16))) {
                            failStep = i;
                        }
                    }
                } else if (trackPointTable[cur].b == 0) {
                    if ((kind >= 0x25 && kind < 0x2a)) {
                        if (!((kindNext >= 0x5 && kindNext < 0xa) || (kindNext >= 0x10 && kindNext < 0x16) || (kindNext >= 0x25 && kindNext < 0x2a))) {
                            failStep = i;
                        }
                    } else {
                        failStep = i;
                    }
                } else if (trackPointTable[cur].b == 0x3C) {
                    if (trackPointTable[next].b == 0) {
                        if ((kind >= 0x5 && kind < 0xa) || (kind >= 0xa && kind < 0x10) || (kind >= 0x20 && kind < 0x25) || kind == 0x2a) {
                            if (!(kindNext >= 0x20 && kindNext < 0x25)) {
                                failStep = i;
                            }
                        } else {
                            failStep = i;
                        }
                    } else if (trackPointTable[next].b == 0x78) {
                        if ((kind >= 0x25 && kind < 0x2a)) {
                            if (!((kindNext >= 0x5 && kindNext < 0xa) || (kindNext >= 0x10 && kindNext < 0x16))) {
                                failStep = i;
                            }
                        } else {
                            failStep = i;
                        }
                    }
                } else if (trackPointTable[cur].b == 0x78) {
                    if (!((kind >= 0x5 && kind < 0xa) || (kind >= 0xa && kind < 0x10) || kind == 0x2a)) {
                        failStep = i;
                    } else if (!(kindNext >= 0x20 && kindNext < 0x25)) {
                        failStep = i;
                    }
                }
            }
        } else if (trackPointTable[cur].a == 3) {
            if (trackPointTable[cur].x != trackPointTable[next].x - 1 || trackPointTable[cur].y != trackPointTable[next].y) {
                failStep = i;
            } else {
                if (trackInfo->mode == 6 && trackPointTable[cur].x + 1 == finishPos.x && trackPointTable[cur].y == finishPos.y) {
                    if (kindNext != 0x2d) {
                        failStep = i;
                    } else {
                        if (trackPointTable[cur].b == trackPointTable[next].b) {
                            if (trackPointTable[cur].b == 0x78) {
                                if ((kind >= 0 && kind < 0x5) || (kind >= 0xd && kind < 0x10) || (kind >= 0x13 && kind < 0x16)) {
                                    func_801C2FFC(cur, next, &x, &y);
                                    (recs + n)->a = trackPointTable[cur].a;
                                    (recs + n)->b = trackPointTable[cur].b;
                                    (recs + n)->x = trackPointTable[cur].x;
                                    (recs + n)->y = trackPointTable[cur].y;
                                    (recs + n)->type = trackPointTable[cur].type;
                                    for (k = 0; k < 4; k++) {
                                        local.links[n][k] = trackPointLinks[cur][k];
                                    }
                                    local.cell[recs[n].x + recs[n].y * 24] = n;
                                    n++;
                                    cur = next;
                                    next = trackPointIndexByCell[x + y * 24];
                                    func_801C2FFC(cur, next, &x, &y);
                                    (recs + n)->a = trackPointTable[cur].a;
                                    (recs + n)->b = trackPointTable[cur].b;
                                    (recs + n)->x = trackPointTable[cur].x;
                                    (recs + n)->y = trackPointTable[cur].y;
                                    (recs + n)->type = trackPointTable[cur].type;
                                    for (k = 0; k < 4; k++) {
                                        local.links[n][k] = trackPointLinks[cur][k];
                                    }
                                    local.cell[recs[n].x + recs[n].y * 24] = n;
                                    n++;
                                    loopClosed = 1;
                                    break;
                                }
                                failStep = i;
                            } else if ((kind >= 0 && kind < 0x5) || (kind >= 0xd && kind < 0x10) || (kind >= 0x13 && kind < 0x16) || (kind >= 0x16 && kind < 0x1b)) {
                                func_801C2FFC(cur, next, &x, &y);
                                (recs + n)->a = trackPointTable[cur].a;
                                (recs + n)->b = trackPointTable[cur].b;
                                (recs + n)->x = trackPointTable[cur].x;
                                (recs + n)->y = trackPointTable[cur].y;
                                (recs + n)->type = trackPointTable[cur].type;
                                for (k = 0; k < 4; k++) {
                                    local.links[n][k] = trackPointLinks[cur][k];
                                }
                                local.cell[recs[n].x + recs[n].y * 24] = n;
                                n++;
                                cur = next;
                                next = trackPointIndexByCell[x + y * 24];
                                func_801C2FFC(cur, next, &x, &y);
                                (recs + n)->a = trackPointTable[cur].a;
                                (recs + n)->b = trackPointTable[cur].b;
                                (recs + n)->x = trackPointTable[cur].x;
                                (recs + n)->y = trackPointTable[cur].y;
                                (recs + n)->type = trackPointTable[cur].type;
                                for (k = 0; k < 4; k++) {
                                    local.links[n][k] = trackPointLinks[cur][k];
                                }
                                local.cell[recs[n].x + recs[n].y * 24] = n;
                                n++;
                                loopClosed = 1;
                                break;
                            } else {
                                failStep = i;
                            }
                        } else if (trackPointTable[cur].b == 0) {
                            if (!(kind >= 0x1b && kind < 0x20)) {
                                failStep = i;
                            }
                        } else if (trackPointTable[cur].b == 0x3C) {
                            if (trackPointTable[next].b == 0) {
                                failStep = i;
                            } else if (trackPointTable[next].b == 0x78) {
                                if (!(kind >= 0x1b && kind < 0x20)) {
                                    failStep = i;
                                }
                            }
                        } else if (trackPointTable[cur].b == 0x78) {
                            failStep = i;
                        }
                        if (failStep == trackInfo->count) {
                            func_801C2FFC(cur, next, &x, &y);
                            (recs + n)->a = trackPointTable[cur].a;
                            (recs + n)->b = trackPointTable[cur].b;
                            (recs + n)->x = trackPointTable[cur].x;
                            (recs + n)->y = trackPointTable[cur].y;
                            (recs + n)->type = trackPointTable[cur].type;
                            for (k = 0; k < 4; k++) {
                                local.links[n][k] = trackPointLinks[cur][k];
                            }
                            local.cell[recs[n].x + recs[n].y * 24] = n;
                            n++;
                            cur = next;
                            next = trackPointIndexByCell[x + y * 24];
                            func_801C2FFC(cur, next, &x, &y);
                            (recs + n)->a = trackPointTable[cur].a;
                            (recs + n)->b = trackPointTable[cur].b;
                            (recs + n)->x = trackPointTable[cur].x;
                            (recs + n)->y = trackPointTable[cur].y;
                            (recs + n)->type = trackPointTable[cur].type;
                            for (k = 0; k < 4; k++) {
                                local.links[n][k] = trackPointLinks[cur][k];
                            }
                            local.cell[recs[n].x + recs[n].y * 24] = n;
                            n++;
                            loopClosed = 1;
                            break;
                        }
                    }
                }
                if (trackPointTable[cur].b == trackPointTable[next].b) {
                    if (trackPointTable[cur].b == 0 || trackPointTable[cur].b == 0x3C) {
                        if ((kind >= 0x1b && kind < 0x20)) {
                            if (!(kindNext >= 0x16 && kindNext < 0x1b)) {
                                failStep = i;
                            }
                        } else if ((kind >= 0 && kind < 0x5) || (kind >= 0xd && kind < 0x10) || (kind >= 0x13 && kind < 0x16) || (kind >= 0x16 && kind < 0x1b) || kind == 0x2c) {
                            if (!((kindNext >= 0 && kindNext < 0x5) || (kindNext >= 0xa && kindNext < 0xd) || (kindNext >= 0x10 && kindNext < 0x13))) {
                                if (!(kindNext >= 0x1b && kindNext < 0x20)) {
                                    failStep = i;
                                }
                            }
                        } else {
                            failStep = i;
                        }
                    } else if (trackPointTable[cur].b == 0x78) {
                        if (!((kind >= 0 && kind < 0x5) || (kind >= 0xd && kind < 0x10) || (kind >= 0x13 && kind < 0x16) || kind == 0x2c)) {
                            failStep = i;
                        } else if (!((kindNext >= 0 && kindNext < 0x5) || (kindNext >= 0xa && kindNext < 0xd) || (kindNext >= 0x10 && kindNext < 0x13))) {
                            failStep = i;
                        }
                    }
                } else if (trackPointTable[cur].b == 0) {
                    if ((kind >= 0x1b && kind < 0x20)) {
                        if (!((kindNext >= 0 && kindNext < 0x5) || (kindNext >= 0xa && kindNext < 0xd) || (kindNext >= 0x10 && kindNext < 0x13) || (kindNext >= 0x1b && kindNext < 0x20))) {
                            failStep = i;
                        }
                    } else {
                        failStep = i;
                    }
                } else if (trackPointTable[cur].b == 0x3C) {
                    if (trackPointTable[next].b == 0) {
                        if ((kind >= 0 && kind < 0x5) || (kind >= 0xd && kind < 0x10) || (kind >= 0x13 && kind < 0x16) || (kind >= 0x16 && kind < 0x1b) || kind == 0x2c) {
                            if (!(kindNext >= 0x16 && kindNext < 0x1b)) {
                                failStep = i;
                            }
                        } else {
                            failStep = i;
                        }
                    } else if (trackPointTable[next].b == 0x78) {
                        if ((kind >= 0x1b && kind < 0x20)) {
                            if (!((kindNext >= 0 && kindNext < 0x5) || (kindNext >= 0xa && kindNext < 0xd) || (kindNext >= 0x10 && kindNext < 0x13))) {
                                failStep = i;
                            }
                        } else {
                            failStep = i;
                        }
                    }
                } else if (trackPointTable[cur].b == 0x78) {
                    if (!((kind >= 0 && kind < 0x5) || (kind >= 0xd && kind < 0x10) || (kind >= 0x13 && kind < 0x16) || kind == 0x2c)) {
                        failStep = i;
                    } else if (!(kindNext >= 0x16 && kindNext < 0x1b)) {
                        failStep = i;
                    }
                }
            }
        }
        if (failStep != trackInfo->count) {
            goto fail;
        }
        func_801C2FFC(cur, next, &x, &y);
        (recs + n)->a = trackPointTable[cur].a;
        (recs + n)->b = trackPointTable[cur].b;
        (recs + n)->x = trackPointTable[cur].x;
        (recs + n)->y = trackPointTable[cur].y;
        (recs + n)->type = trackPointTable[cur].type;
        for (k = 0; k < 4; k++) {
            local.links[n][k] = trackPointLinks[cur][k];
        }
        local.cell[recs[n].x + recs[n].y * 24] = n;
        n++;
        cur = next;
        kind = kindNext;
        if (trackInfo->mode == 5 && trackPointTable[cur].x == finishPos.x && trackPointTable[cur].y == finishPos.y) {
            break;
        }
    }
    cur = trackPointIndexByCell[finishPos.x + finishPos.y * 24];
    if (trackInfo->m0 == 3) {
        kind = trackPointTable[cur].type;
    } else {
        kind = trackPointTable[cur].type - 0x2E;
    }
    if (trackInfo->mode == 5) {
        if (trackPointTable[cur].a == 0 || trackPointTable[cur].a == 2) {
            if (!(kind >= 5 && kind < 10)) {
                trackCursorX = trackPointTable[cur].x;
                trackCursorY = trackPointTable[cur].y;
                return 0;
            }
        } else if ((trackPointTable[cur].a == 1 || trackPointTable[cur].a == 3) && !(kind >= 0 && kind < 5)) {
            trackCursorX = trackPointTable[cur].x;
            trackCursorY = trackPointTable[cur].y;
            return 0;
        }
        if (blockDirection == 0) {
            if (blockPos.x != finishPos.x || blockPos.y != finishPos.y - 1) {
                trackCursorX = trackPointTable[cur].x;
                trackCursorY = trackPointTable[cur].y;
                return 0;
            }
            goto lk;
        } else if (blockDirection == 1) {
            if (blockPos.x != finishPos.x - 1 || blockPos.y != finishPos.y) {
                trackCursorX = trackPointTable[cur].x;
                trackCursorY = trackPointTable[cur].y;
                return 0;
            }
            goto lk;
        } else if (blockDirection == 2) {
            if (blockPos.x != finishPos.x || blockPos.y != finishPos.y + 1) {
                trackCursorX = trackPointTable[cur].x;
                trackCursorY = trackPointTable[cur].y;
                return 0;
            }
            goto lk;
        } else if (blockDirection == 3) {
            if (blockPos.x != finishPos.x + 1 || blockPos.y != finishPos.y) {
                trackCursorX = trackPointTable[cur].x;
                trackCursorY = trackPointTable[cur].y;
                return 0;
            }
        lk:
            next = trackPointIndexByCell[blockPos.x + blockPos.y * 24];
        } else {
            next = trackPointIndexByCell[blockPos.x + blockPos.y * 24];
        }
        if (trackPointTable[cur].b != trackPointTable[next].b) {
            trackCursorX = trackPointTable[cur].x;
            trackCursorY = trackPointTable[cur].y;
            return 0;
        }
    } else if (trackPointTable[cur].a == 0) {
        if (kind != 0x2A) {
            trackCursorX = trackPointTable[cur].x;
            trackCursorY = trackPointTable[cur].y;
            return 0;
        }
    } else if (trackPointTable[cur].a == 1) {
        if (kind != 0x2C) {
            trackCursorX = trackPointTable[cur].x;
            trackCursorY = trackPointTable[cur].y;
            return 0;
        }
    } else if (trackPointTable[cur].a == 2) {
        if (kind != 0x2B) {
            trackCursorX = trackPointTable[cur].x;
            trackCursorY = trackPointTable[cur].y;
            return 0;
        }
    } else if (trackPointTable[cur].a == 3) {
        if (kind != 0x2D) {
            trackCursorX = trackPointTable[cur].x;
            trackCursorY = trackPointTable[cur].y;
            return 0;
        }
    }
    goto finish;
fail:
    trackCursorX = trackPointTable[cur].x;
    trackCursorY = trackPointTable[cur].y;
    return 0;
finish:
    if (!loopClosed) {
        (recs + n)->a = trackPointTable[cur].a;
        (recs + n)->b = trackPointTable[cur].b;
        (recs + n)->x = trackPointTable[cur].x;
        (recs + n)->y = trackPointTable[cur].y;
        (recs + n)->type = trackPointTable[cur].type;
        for (k = 0; k < 4; k++) {
            local.links[n][k] = trackPointLinks[cur][k];
        }
        local.cell[recs[n].x + recs[n].y * 24] = n;
        n++;
    }
    for (i = 0; i < 24; i++) {
        for (k = 0; k < 24; k++) {
            cell = i + k * 24;
            if (trackCellObjIds[cell] != 0xFFFF && local.cell[cell] == 0xFF) {
                D_8011F2FD[trackCellObjIds[cell]][0] = 2;
                trackCellObjIds[cell] = 0xFFFF;
                trackPointEntryCount--;
                for (j = 0; j < 4; j++) {
                    if (trackPointLinks[trackPointIndexByCell[cell]][j] != 0xFFFF) {
                        D_8011F2FD[trackPointLinks[trackPointIndexByCell[cell]][j]][0] = 2;
                        trackPointLinks[trackPointIndexByCell[cell]][j] = 0xFFFF;
                        trackPointEntryCount--;
                    }
                }
            }
            trackPointIndexByCell[cell] = 0xFF;
        }
    }
    for (i = 0; i < n; i++) {
        (trackPointTable + i)->a = recs[i].a;
        (trackPointTable + i)->b = recs[i].b;
        (trackPointTable + i)->x = recs[i].x;
        (trackPointTable + i)->y = recs[i].y;
        (trackPointTable + i)->type = recs[i].type;
        for (k = 0; k < 4; k++) {
            trackPointLinks[i][k] = local.links[i][k];
        }
        cell = trackPointTable[i].x;
        cell += trackPointTable[i].y * 24;
        trackPointIndexByCell[cell] = i;
    }
    for (; i < 200; i++) {
        (trackPointTable + i)->a = 4;
        (trackPointTable + i)->b = 0;
        (trackPointTable + i)->x = -1;
        (trackPointTable + i)->y = -1;
        (trackPointTable + i)->type = -1;
        for (k = 0; k < 4; k++) {
            trackPointLinks[i][k] = 0xFFFF;
        }
    }
    trackInfo->count = n;
    return trackInfo->count;
}

