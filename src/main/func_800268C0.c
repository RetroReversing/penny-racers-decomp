#include "decompdecomp_sync_461454c3d42fc01f8e99.h"
#line 1 "func.c"
extern void debugPrintf();
extern void debugPrintFlags();
extern char D_80046850[];
extern char D_800469A0[];
extern char D_80046B14[];
extern char D_80049ED4[];
extern char D_80049EEC[];
extern char D_80049EFC[];
extern char D_80049F04[];
extern char D_80049F08[];
extern char D_80049F1C[];
extern char D_80049F44[];
extern char D_80049F6C[];
extern char D_80049F94[];
extern char D_80049FBC[];
extern char D_80049FE4[];
extern char D_8004A00C[];
extern char D_8004A034[];
extern char D_8004A05C[];
extern char D_8004A084[];
extern char D_8004A0A0[];
extern char D_8004A0A8[];
extern char D_8004A0D0[];
extern char D_8004A0F8[];
extern char D_8004A120[];
extern char D_8004A148[];
extern char D_8004A160[];
extern char D_8004A178[];
extern char D_8004A190[];
extern char D_8004A1A8[];
extern char D_8004A1C0[];
extern char D_8004A1D8[];
extern char D_8004A1F0[];

/* Debug dump of a faulting thread: prints its saved general-purpose registers, FPU registers and fault cause. */ void func_800268C0(u8 *ctx) {
    do { debugPrintf(D_80049ED4, *(s32 *)(ctx + 0x14)); } while (0);
    debugPrintf(D_80049EEC, *(s32 *)(ctx + 0x11C));
    debugPrintFlags(*(s32 *)(ctx + 0x120), D_80049EFC, D_80046850);
    debugPrintFlags(*(s32 *)(ctx + 0x118), D_80049F04, D_800469A0);
    debugPrintf(D_80049F08, *(s32 *)(ctx + 0x124));
    debugPrintf(D_80049F1C, *(s64 *)(ctx + 0x20), *(s64 *)(ctx + 0x28), *(s64 *)(ctx + 0x30));
    debugPrintf(D_80049F44, *(s64 *)(ctx + 0x38), *(s64 *)(ctx + 0x40), *(s64 *)(ctx + 0x48));
    debugPrintf(D_80049F6C, *(s64 *)(ctx + 0x50), *(s64 *)(ctx + 0x58), *(s64 *)(ctx + 0x60));
    debugPrintf(D_80049F94, *(s64 *)(ctx + 0x68), *(s64 *)(ctx + 0x70), *(s64 *)(ctx + 0x78));
    debugPrintf(D_80049FBC, *(s64 *)(ctx + 0x80), *(s64 *)(ctx + 0x88), *(s64 *)(ctx + 0x90));
    debugPrintf(D_80049FE4, *(s64 *)(ctx + 0x98), *(s64 *)(ctx + 0xA0), *(s64 *)(ctx + 0xA8));
    debugPrintf(D_8004A00C, *(s64 *)(ctx + 0xB0), *(s64 *)(ctx + 0xB8), *(s64 *)(ctx + 0xC0));
    debugPrintf(D_8004A034, *(s64 *)(ctx + 0xC8), *(s64 *)(ctx + 0xD0), *(s64 *)(ctx + 0xD8));
    debugPrintf(D_8004A05C, *(s64 *)(ctx + 0xE0), *(s64 *)(ctx + 0xE8), *(s64 *)(ctx + 0xF0));
    debugPrintf(D_8004A084, *(s64 *)(ctx + 0xF8), *(s64 *)(ctx + 0x100));
    debugPrintFlags(*(s32 *)(ctx + 0x12C), D_8004A0A0, D_80046B14);
    debugPrintf(D_8004A0A8, (f64)*(f32 *)(ctx + 0x134), (f64)*(f32 *)(ctx + 0x13C), (f64)*(f32 *)(ctx + 0x144), (f64)*(f32 *)(ctx + 0x14C));
    debugPrintf(D_8004A0D0, (f64)*(f32 *)(ctx + 0x154), (f64)*(f32 *)(ctx + 0x15C), (f64)*(f32 *)(ctx + 0x164), (f64)*(f32 *)(ctx + 0x16C));
    debugPrintf(D_8004A0F8, (f64)*(f32 *)(ctx + 0x174), (f64)*(f32 *)(ctx + 0x17C), (f64)*(f32 *)(ctx + 0x184), (f64)*(f32 *)(ctx + 0x18C));
    debugPrintf(D_8004A120, (f64)*(f32 *)(ctx + 0x194), (f64)*(f32 *)(ctx + 0x19C), (f64)*(f32 *)(ctx + 0x1A4), (f64)*(f32 *)(ctx + 0x1AC));
    debugPrintf(D_8004A148, *(s64 *)(ctx + 0x130), *(f64 *)(ctx + 0x138));
    debugPrintf(D_8004A160, *(s64 *)(ctx + 0x140), *(f64 *)(ctx + 0x148));
    debugPrintf(D_8004A178, *(s64 *)(ctx + 0x150), *(f64 *)(ctx + 0x158));
    debugPrintf(D_8004A190, *(s64 *)(ctx + 0x160), *(f64 *)(ctx + 0x168));
    debugPrintf(D_8004A1A8, *(s64 *)(ctx + 0x170), *(f64 *)(ctx + 0x178));
    debugPrintf(D_8004A1C0, *(s64 *)(ctx + 0x180), *(f64 *)(ctx + 0x188));
    debugPrintf(D_8004A1D8, *(s64 *)(ctx + 0x190), *(f64 *)(ctx + 0x198));
    debugPrintf(D_8004A1F0, *(s64 *)(ctx + 0x1A0), *(f64 *)(ctx + 0x1A8));
}

