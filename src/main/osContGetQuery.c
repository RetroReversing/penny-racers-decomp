#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct {
    u16 type;
    u8 status;
    u8 errno;
} OSContStatus;

void osContGetInitData(u8 *pattern, OSContStatus *data);

/* Reads the controllers' init data into data[]; the connection bitmask it also returns is not needed here. */
void osContGetQuery(OSContStatus *data) {
    u8 pattern;

    osContGetInitData(&pattern, data);
}

