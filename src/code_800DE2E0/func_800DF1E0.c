#include "decompdecomp_sync_461454c3d42fc01f8e99.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[4];
    u8 count;
    u8 pad1[3];
    u16 *data;
} PathNodeSet;

typedef struct {
    u8 pad0[4];
    PathNodeSet *set;
} PathNodeRef;

typedef struct {
    PathNodeRef *ref;
    u8 pad4[8];
    u16 *buffer;
    u8 pad10[0x54];
} PathNode;

extern PathNode sPathNodes[];

/* Points a path node's buffer at buf and copies its stored points into it: a count of 1 means 16 entries, 2 means 256. */
void func_800DF1E0(u16 nodeIndex, u16 *buf) {
    s32 n;
    s32 i;

    sPathNodes[nodeIndex].buffer = buf;
    switch (sPathNodes[nodeIndex].ref->set->count) {
    case 0:
        n = 0;
        break;
    case 1:
        n = 0x10;
        break;
    case 2:
        n = 0x100;
        break;
    default:
        n = 0;
        break;
    }
    for (i = 0; i < n; i++) {
        buf[i] = sPathNodes[nodeIndex].ref->set->data[i];
    }
}
