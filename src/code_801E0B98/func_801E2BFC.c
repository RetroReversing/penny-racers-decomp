#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 trackPointHeader[]; extern u8 saveTrackHeader[]; extern s32 saveBuffer; s32 saveChecksum(void);
typedef struct { u8 a,b,c,d,e; } R5;
extern R5 trackPointTable[];
extern u8 saveTrackPoints[];
/* Copies the menu cursor position and the track point table into the save buffer, clears the reserved bytes, then stores its checksum. */ void func_801E2BFC(void)
{
    u32 i;
    saveTrackHeader[0] = trackPointHeader[0]; saveTrackHeader[1] = trackPointHeader[1]; saveTrackHeader[2] = trackPointHeader[2]; saveTrackHeader[3] = trackPointHeader[3];
    for (i = 8; i < 0x18; i++) {
        ((u8 *) &saveBuffer)[i] = 0;
    }
    for (i = 0; i < 200; i++) {
        saveTrackPoints[i * 5 + 0] = trackPointTable[i].a;
        saveTrackPoints[i * 5 + 1] = trackPointTable[i].b;
        saveTrackPoints[i * 5 + 2] = trackPointTable[i].c;
        saveTrackPoints[i * 5 + 3] = trackPointTable[i].d;
        saveTrackPoints[i * 5 + 4] = trackPointTable[i].e;
    }
    saveBuffer = saveChecksum();
}

