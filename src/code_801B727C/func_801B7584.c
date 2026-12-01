#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 trackPointHeader[4];
extern char trackPointTable[];

/* Copies the 4-byte track header, then copies the header's point count of 5-byte records into trackPointTable and pads the rest up to 200 entries with defaults. */ void func_801B7584(void *header, s32 records)
{
    u8 *record;
    s8 *point;
    u8 index;
    u32 pointIndex;

    trackPointHeader[0] = ((u8 *) header)[0];
    trackPointHeader[1] = ((u8 *) header)[1];
    trackPointHeader[2] = ((u8 *) header)[2];
    trackPointHeader[3] = ((u8 *) header)[3];
    index = 0;
    if (trackPointHeader[2] != 0) {
        do {
            point = trackPointTable + (index & 0xFF) * 5;
            record = (u8 *) ((index & 0xFF) * 5 + records);
            point[0] = record[0];
            point[1] = record[1];
            point[2] = record[2];
            point[3] = record[3];
            point[4] = record[4];
            index++;
        } while ((u32) (index & 0xFF) < trackPointHeader[2]);
    }
    while ((index & 0xFF) < 200) { s8 *p; pointIndex = index & 0xFF;  p = trackPointTable + pointIndex * 5; p[0] = 4; p[1] = 0; p[2] = -1; p[3] = -1; p[4] = -1;  index++; }
}

