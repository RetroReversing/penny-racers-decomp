#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 *trackInfo;
extern u8 D_80237470[];
extern u8 D_80237471[];
extern u8 D_80237472[];
extern u8 D_80237473[];
extern u8 D_802352F4;

/* Fills the link tables for each track node from trackInfo, wrapping around the last node; the last node's count is stored in D_802352F4. */ void func_801B09F0(void) {
    u8 *node;
    u8 nodeCount;
    u16 linkIdx;
    u8 nodeIdx;

    linkIdx = 0;
    nodeCount = trackInfo[2];
    node = trackInfo;
    nodeIdx = 0;
    if (nodeCount != 0) {
        do {
            if (node[1] == 5) {
                if (nodeIdx == node[2] - 2) {
                    D_80237470[linkIdx] = node[2] - 1;
                    D_80237471[linkIdx] = 0;
                } else if (nodeIdx == trackInfo[2] - 1) {
                    D_80237470[linkIdx] = 0;
                    D_80237471[linkIdx] = 1;
                } else {
                    D_80237470[linkIdx] = nodeIdx + 1;
                    D_80237471[linkIdx] = nodeIdx + 2;
                }
            } else {
                if (nodeIdx == 0) {
                    D_80237472[0] = 0;
                    D_80237472[1] = 1;
                } else if (nodeIdx == trackInfo[2] - 1) {
                    D_80237470[0] = 0;
                    D_80237470[1] = 0;
                } else {
                    D_80237472[linkIdx] = nodeIdx;
                    D_80237473[linkIdx] = nodeIdx + 1;
                }
            }
            nodeIdx++;
            linkIdx += 2;
            node = trackInfo;
        } while (nodeIdx < node[2]);
    }
    D_802352F4 = trackInfo[2] - 1;
}

