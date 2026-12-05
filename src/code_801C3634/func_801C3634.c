#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 type; u8 mode; u8 count; } Race;
typedef struct { u8 unk0; u8 h; s8 x; s8 z; s8 type; } Spot;
extern Race *trackInfo;
extern Spot trackPointTable[];
extern u16 trackCellObjIds[];
extern u8 trackPointIndexByCell[];
extern s8 trackCursorX;
extern s8 trackCursorY;
extern s8 blockPos[];
extern s8 finishPos[];
extern u8 blockPointIdx;
extern u8 finishPointIdx;
extern s32 getBlockNeighbourPoint();
extern s32 getFinishNeighbourPoint();
extern void findTrackCellAbove();
extern void findPrevTrackNeighbor();
extern void getTrackJoinPoint();
extern void findTrackNeighbor();
extern void getTrackPointLinkUp();
extern void getTrackPointLinkBack();
extern void getTrackPointLinkDown();
extern void getTrackPointLink();

/* Finds the two neighbouring track points of a track point, from its link type, and writes their indices to out1 and out2 (the track's point count when there is none). */
void func_801C3634(u8 pointIndex, u8 *outA, u8 *outB)
{
    s8 nbAX;
    s8 nbAY;
    u8 nbALink;
    s8 nbBX;
    s8 nbBY;
    u8 nbBLink;
    s8 pointKind;

    *outA = *outB = trackInfo->count;
    nbALink = nbBLink = 4;
    nbAX = nbBX = 0x18;
    nbAY = nbBY = 0x18;
    if (trackInfo->type == 3) {
        pointKind = trackPointTable[pointIndex].type;
    } else {
        pointKind = trackPointTable[pointIndex].type - 0x2E;
    }
    if (pointKind >= 0 && pointKind <= 4) {
        findPrevTrackNeighbor(pointIndex, &nbAX, &nbAY, &nbALink);
        findTrackNeighbor(pointIndex, &nbBX, &nbBY, &nbBLink);
    } else if (pointKind >= 5 && pointKind <= 9) {
        findTrackCellAbove(pointIndex, &nbAX, &nbAY, &nbALink);
        getTrackJoinPoint(pointIndex, &nbBX, &nbBY, &nbBLink);
    } else if (pointKind >= 10 && pointKind <= 12) {
        findPrevTrackNeighbor(pointIndex, &nbAX, &nbAY, &nbALink);
        getTrackJoinPoint(pointIndex, &nbBX, &nbBY, &nbBLink);
    } else if (pointKind >= 13 && pointKind <= 15) {
        findTrackNeighbor(pointIndex, &nbAX, &nbAY, &nbALink);
        getTrackJoinPoint(pointIndex, &nbBX, &nbBY, &nbBLink);
    } else if (pointKind >= 16 && pointKind <= 18) {
        findPrevTrackNeighbor(pointIndex, &nbAX, &nbAY, &nbALink);
        findTrackCellAbove(pointIndex, &nbBX, &nbBY, &nbBLink);
    } else if (pointKind >= 19 && pointKind <= 21) {
        findTrackNeighbor(pointIndex, &nbAX, &nbAY, &nbALink);
        findTrackCellAbove(pointIndex, &nbBX, &nbBY, &nbBLink);
    } else if (pointKind >= 22 && pointKind <= 26) {
        getTrackPointLinkBack(pointIndex, &nbAX, &nbAY, &nbALink);
        findTrackNeighbor(pointIndex, &nbBX, &nbBY, &nbBLink);
    } else if (pointKind >= 27 && pointKind <= 31) {
        findPrevTrackNeighbor(pointIndex, &nbAX, &nbAY, &nbALink);
        getTrackPointLink(pointIndex, &nbBX, &nbBY, &nbBLink);
    } else if (pointKind >= 32 && pointKind <= 36) {
        getTrackPointLinkUp(pointIndex, &nbAX, &nbAY, &nbALink);
        getTrackJoinPoint(pointIndex, &nbBX, &nbBY, &nbBLink);
    } else if (pointKind >= 37 && pointKind <= 41) {
        findTrackCellAbove(pointIndex, &nbAX, &nbAY, &nbALink);
        getTrackPointLinkDown(pointIndex, &nbBX, &nbBY, &nbBLink);
    } else if (pointKind == 42) {
        getTrackJoinPoint(pointIndex, &nbBX, &nbBY, &nbBLink);
    } else if (pointKind == 43) {
        findTrackCellAbove(pointIndex, &nbAX, &nbAY, &nbALink);
    } else if (pointKind == 44) {
        findTrackNeighbor(pointIndex, &nbBX, &nbBY, &nbBLink);
    } else if (pointKind == 45) {
        findPrevTrackNeighbor(pointIndex, &nbAX, &nbAY, &nbALink);
    }
    if (nbAX == 0x18 || nbAY == 0x18) {
        *outA = trackInfo->count;
    } else if (nbAX == 0x7F && nbAY == 0x7F) {
        *outA = trackInfo->count;
    } else if (trackCellObjIds[nbAX + nbAY * 24] != 0xFFFF) {
        if (nbAX == trackCursorX && nbAY == trackCursorY) {
        *outA = trackPointIndexByCell[nbBX + nbBY * 24];
    } else if (nbAX == blockPos[0] && nbAY == blockPos[1]) {
        if (trackInfo->mode == 5) {
            *outA = getBlockNeighbourPoint(&nbAX, &nbAY, nbALink);
        } else {
            *outA = trackPointIndexByCell[nbAX + nbAY * 24];
        }
        blockPointIdx = *outA;
    } else if (nbAX == finishPos[0] && nbAY == finishPos[1]) {
        if (trackInfo->mode == 5) {
            *outA = getFinishNeighbourPoint(&nbAX, &nbAY, nbALink);
        } else {
            *outA = trackPointIndexByCell[nbAX + nbAY * 24];
        }
        finishPointIdx = *outA;
    } else if (nbALink == 0xFF) {
        *outA = 0xFF;
    } else {
        *outA = trackPointIndexByCell[nbAX + nbAY * 24];
    }
    } else {
        *outA = trackInfo->count;
    }
    if (nbBX == 0x18 || nbBY == 0x18) {
        *outB = trackInfo->count;
    } else if (nbBX == 0x7F && nbBY == 0x7F) {
        *outB = trackInfo->count;
    } else if (trackCellObjIds[nbBX + nbBY * 24] != 0xFFFF) {
        if (nbBX == trackCursorX && nbBY == trackCursorY) {
        *outB = trackPointIndexByCell[nbAX + nbAY * 24];
    } else if (nbBX == blockPos[0] && nbBY == blockPos[1]) {
        if (trackInfo->mode == 5) {
            *outB = getBlockNeighbourPoint(&nbBX, &nbBY, nbBLink);
        } else {
            *outB = trackPointIndexByCell[nbBX + nbBY * 24];
        }
        blockPointIdx = *outB;
    } else if (nbBX == finishPos[0] && nbBY == finishPos[1]) {
        if (trackInfo->mode == 5) {
            *outB = getFinishNeighbourPoint(&nbBX, &nbBY, nbBLink);
        } else {
            *outB = trackPointIndexByCell[nbBX + nbBY * 24];
        }
        finishPointIdx = *outB;
    } else if (nbBLink == 0xFF) {
        *outB = 0xFF;
    } else {
        *outB = trackPointIndexByCell[nbBX + nbBY * 24];
    }
    } else {
        *outB = trackInfo->count;
    }
}
