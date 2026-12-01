#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 alFilterNew();
extern s32 alMainBusPull;
extern s32 alMainBusParam;

/* Initialises the main bus: no sources yet, room for maxSources entries in the sources array, and registered as a filter of type 7 (main bus). */
void alMainBusNew(void *bus, void *sources, s32 maxSources) {
    alFilterNew(bus, &alMainBusPull, &alMainBusParam, 7);
    M2C_FIELD(bus, s32 *, 0x14) = 0;
    M2C_FIELD(bus, s32 *, 0x18) = maxSources;
    M2C_FIELD(bus, s32 *, 0x1C) = sources;
}
