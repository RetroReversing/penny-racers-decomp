#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct {
    u8 unk0;
    u8 b1;
    u8 pad2[6];
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 padE;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    u8 pad28[0xC];
} Def;
typedef struct {
    u8 unk0;
    u8 b1;
    u8 pad2[0xE];
} SmallDef;
typedef struct {
    u8 unk0;
    u8 type;
    u16 h[4];
    u8 unkA;
    u8 unkB;
    u8 unkC;
    u8 unkD;
    u16 unkE;
    u16 prev;
    u16 next;
    u16 child;
    f32 x;
    f32 y;
    f32 z;
    f32 rx;
    f32 ry;
    f32 rz;
    f32 sx;
    f32 sy;
    f32 sz;
    u16 mtx;
    u16 unk3E;
    u16 unk40;
    f32 unk44;
    f32 unk48;
    f32 unk4C;
    void *def;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
} Obj;
typedef struct {
    u16 prev;
    u16 next;
    u8 pad4[0x304];
} Mat;
extern Obj D_8011F2F0[];
extern Mat modelTransforms[];
extern u16 D_800E1E80;
extern u16 modelTransformFree;
extern u16 D_80126FF0;
extern u16 modelTransformInUse;
extern u16 D_80126FF4;
extern u16 objListHead;

/* Allocates an object slot from the free list, links it into the active list, takes a model transform if the type needs one, and fills it from the definition at defs[defIdx] (sub-objects for type 4). Returns the slot, 0xFFFF if no slot is free, or 0xFFFE if no transform is free. */
s32 func_800DE41C(u8 defIdx, u8 group, u8 objType, u16 handle, u8 unkA, u8 unkC, Def *defs, s32 dataA, s32 dataB, f32 x, f32 y, f32 z, f32 rx, f32 ry, f32 rz, f32 sx, f32 sy, f32 sz) {
    u16 slot;
    u16 i;
    u16 c;

    if (sx == 0.0) {
        sx = 1.0f;
    }
    if (sy == 0.0) {
        sy = 1.0f;
    }
    if (sz == 0.0) {
        sz = 1.0f;
    }
    if (objType != 4) {
        if (objType == 1) {
            if (D_80126FF0 < defs[defIdx].unk8) {
                return 0xFFFF;
            }
            if (modelTransformFree < defs[defIdx].unk8) {
                return 0xFFFE;
            }
        } else {
            if (D_80126FF4 == 0xFFFF) {
                return 0xFFFF;
            }
            if (objType != 3 && modelTransformInUse == 0xFFFF) {
                return 0xFFFE;
            }
        }
    }
    D_80126FF0--;
    slot = D_80126FF4;
    D_80126FF4 = D_8011F2F0[D_80126FF4].next;
    D_8011F2F0[D_80126FF4].prev = 0xFFFF;
    D_8011F2F0[slot].prev = objListHead;
    D_8011F2F0[slot].next = 0xFFFF;
    D_8011F2F0[slot].child = 0xFFFF;
    if (objListHead != 0xFFFF) {
        if (objType == 4) {
            D_8011F2F0[objListHead].child = slot;
        } else {
            D_8011F2F0[objListHead].next = slot;
        }
    }
    objListHead = slot;
    if ((objType != 3) | (dataB != 0)) {
        modelTransformFree--;
        D_8011F2F0[slot].mtx = modelTransformInUse;
        modelTransformInUse = modelTransforms[modelTransformInUse].next;
        modelTransforms[modelTransformInUse].prev = 0xFFFF;
        modelTransforms[D_8011F2F0[slot].mtx].next = 0xFFFF;
        modelTransforms[D_8011F2F0[slot].mtx].prev = 0xFFFF;
    } else {
        D_8011F2F0[slot].mtx = 0xFFFF;
    }
    D_8011F2F0[slot].unk0 = group;
    D_8011F2F0[slot].type = objType;
    for (i = 0; i < 4; i++) {
        D_8011F2F0[slot].h[i] = handle;
    }
    D_8011F2F0[slot].unkA = unkA;
    D_8011F2F0[slot].unkC = unkC;
    D_8011F2F0[slot].unkD = 0;
    D_8011F2F0[slot].unk3E = 0;
    D_8011F2F0[slot].unk40 = 0;
    D_8011F2F0[slot].x = x;
    D_8011F2F0[slot].y = y;
    D_8011F2F0[slot].z = z;
    D_8011F2F0[slot].sx = sx;
    D_8011F2F0[slot].sy = sy;
    D_8011F2F0[slot].sz = sz;
    D_8011F2F0[slot].rx = rx;
    D_8011F2F0[slot].ry = ry;
    D_8011F2F0[slot].rz = rz;
    D_8011F2F0[slot].unk54 = dataA;
    D_8011F2F0[slot].unk58 = dataB;
    D_8011F2F0[slot].unk5C = 0;
    D_8011F2F0[slot].unk44 = 0;
    D_8011F2F0[slot].unk48 = 0;
    D_8011F2F0[slot].unk4C = 0;
    switch (objType) {
    case 1:
        D_8011F2F0[slot].child = D_80126FF4;
        D_800E1E80 = slot;
        D_8011F2F0[slot].unkE = slot;
    case 4:
        D_8011F2F0[slot].unkB = defs[defIdx].b1;
        D_8011F2F0[slot].def = &defs[defIdx];
        c = defs[defIdx].unkC;
        if (c != 0xFFFF) {
            func_800DE41C(c, group, 4, handle, unkA, unkC, defs, dataA, dataB, defs[c].f10, defs[c].f14, defs[c].f18, defs[c].f1C, defs[c].f20, defs[c].f24, 1.0f, 1.0f, 1.0f);
        }
        c = defs[defIdx].unkA;
        if (c != 0xFFFF) {
            func_800DE41C(c, group, 4, handle, unkA, unkC, defs, dataA, dataB, defs[c].f10, defs[c].f14, defs[c].f18, defs[c].f1C, defs[c].f20, defs[c].f24, 1.0f, 1.0f, 1.0f);
        }
        D_8011F2F0[slot].unkE = D_800E1E80;
        break;
    case 2:
        D_8011F2F0[slot].unkB = ((SmallDef *) defs)[defIdx].b1;
        D_8011F2F0[slot].def = &((SmallDef *) defs)[defIdx];
        break;
    case 3:
        D_8011F2F0[slot].unkB = 0;
        break;
    }
    if (objType != 4) {
        objListHead = slot;
    }
    return slot;
}
