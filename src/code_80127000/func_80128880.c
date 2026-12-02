#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 a, b, c; } Tri;
typedef struct { s16 x, y, z; u8 pad[0xA]; } Vtx;
typedef struct { u8 count; Tri *tris; Vtx *verts; u8 nverts; u8 base; } Group;
typedef struct { u8 pad0[0x40]; s16 maxx; u8 pad42[2]; s16 maxz; u8 pad46[0xA]; s16 minx; u8 pad52[2]; s16 minz; } Box;
typedef struct { Group *groups; Box *box; u8 id; } Entry;
typedef struct { u8 pad0[4]; Entry **list; } ModelB;
typedef struct { u8 pad0[4]; ModelB *b; } ModelA;
typedef struct { u8 pad0[0x18]; f32 x; f32 y; f32 z; u8 pad24[0x2C]; ModelA *model; } Obj;
typedef struct { u8 id; u8 hit; u8 count; f32 unk4; f32 x; f32 y; f32 z; Vec3 n; Vec3 p0; Vec3 p1; Vec3 p2; } Result;
extern Vec3 D_8012AB40;
extern Vec3 D_8012AB4C;
extern Vec3 D_8012AB58;
extern Vec3 D_8012AB64;
extern Vec3 D_8012AB70;
extern Vec3 D_8012AB7C;
extern Vec3 D_8012AB88;
extern Vec3 D_8012AB98[];
extern f64 D_8012AA30;
f32 vec3Dot(Vec3 *, Vec3 *);
Vec3 vec3Cross(Vec3, Vec3);
Vec3 vec3Sub(Vec3 *, Vec3 *);
s32 segmentCrossesQuad(void);
void vec3MinMax(Vec3 *, Vec3 *, Vec3 *, Vec3 *, Vec3 *);
f32 sqrtf(f32);

/* Sweeps the segment from (x,y,z) along (dx,dy,dz) against the object's collision model and records the highest triangle hit below the start in res. Counts every triangle crossed. Only entries whose boxes overlap the segment are tested. */
void func_80128880(Result *res, Obj *obj, f32 x, f32 y, f32 z, f32 dx, f32 dy, f32 dz) {
    Vec3 normal;
    Vec3 edgeA;
    Vec3 edgeB;
    f32 bestHeight;
    s32 entryIdx;
    Entry **list;
    Entry *e;
    Group *g;
    Tri *tri;
    s32 groupIdx;
    s32 vertIdx;
    s32 triIdx;
    u8 inBox;
    f32 scale;
    f32 rayT;
    f32 hitY;

    res->hit = 0;
    res->count = 0;
    D_8012AB40.x = x;
    D_8012AB40.y = y;
    D_8012AB40.z = z;
    D_8012AB58.x = x + dx;
    D_8012AB58.y = y + dy;
    D_8012AB58.z = z + dz;
    bestHeight = -32000.0f;
    list = obj->model->b->list;
    for (entryIdx = 0; (*list)[entryIdx].groups != 0; entryIdx++) {
        e = &(*list)[entryIdx];
        D_8012AB88.x = e->box->minx + obj->x - 30.0f;
        D_8012AB70.x = e->box->maxx + obj->x + 30.0f;
        D_8012AB88.z = e->box->minz + obj->z - 30.0f;
        D_8012AB70.z = e->box->maxz + obj->z + 30.0f;
        inBox = 0;
        if (D_8012AB88.x <= D_8012AB40.x && D_8012AB40.x <= D_8012AB70.x && D_8012AB88.z <= D_8012AB40.z && D_8012AB40.z <= D_8012AB70.z) {
            inBox = 1;
        }
        if (!inBox) {
            if (D_8012AB88.x <= D_8012AB58.x && D_8012AB58.x <= D_8012AB70.x && D_8012AB88.z <= D_8012AB58.z && D_8012AB58.z <= D_8012AB70.z) {
                inBox++;
            }
        }
        if (inBox) {
            for (groupIdx = 0; e->groups[groupIdx].count != 0; groupIdx++) {
                g = &e->groups[groupIdx];
                for (vertIdx = 0; vertIdx < g->nverts; vertIdx++) {
                    D_8012AB98[g->base + vertIdx].x = g->verts[vertIdx].x + obj->x;
                    D_8012AB98[g->base + vertIdx].y = g->verts[vertIdx].y + obj->y;
                    D_8012AB98[g->base + vertIdx].z = g->verts[vertIdx].z + obj->z;
                }
                for (triIdx = 0; triIdx < g->count; triIdx++) {
                    tri = &g->tris[triIdx];
                    D_8012AB64.x = D_8012AB98[tri->a].x;
                    D_8012AB64.y = D_8012AB98[tri->a].y;
                    D_8012AB64.z = D_8012AB98[tri->a].z;
                    D_8012AB4C.x = D_8012AB98[tri->b].x;
                    D_8012AB4C.y = D_8012AB98[tri->b].y;
                    D_8012AB4C.z = D_8012AB98[tri->b].z;
                    D_8012AB7C.x = D_8012AB98[tri->c].x;
                    D_8012AB7C.y = D_8012AB98[tri->c].y;
                    D_8012AB7C.z = D_8012AB98[tri->c].z;
                    vec3MinMax(&D_8012AB64, &D_8012AB4C, &D_8012AB7C, &D_8012AB88, &D_8012AB70);
                    D_8012AB88.x -= 30.0f;
                    D_8012AB88.z -= 30.0f;
                    D_8012AB70.x += 30.0f;
                    D_8012AB70.z += 30.0f;
                    inBox = 0;
                    if (D_8012AB88.x <= D_8012AB40.x && D_8012AB40.x <= D_8012AB70.x && D_8012AB88.z <= D_8012AB40.z && D_8012AB40.z <= D_8012AB70.z) {
                        inBox = 1;
                    }
                    if (!inBox) {
                        if (D_8012AB88.x <= D_8012AB58.x && D_8012AB58.x <= D_8012AB70.x && D_8012AB88.z <= D_8012AB58.z && D_8012AB58.z <= D_8012AB70.z) {
                            inBox++;
                        }
                    }
                    if (inBox) {
                        if ((u8) segmentCrossesQuad() == 1) {
                            edgeA = vec3Sub(&D_8012AB4C, &D_8012AB64);
                            edgeB = vec3Sub(&D_8012AB7C, &D_8012AB64);
                            normal = vec3Cross(edgeA, edgeB);
                            scale = D_8012AA30 / sqrtf(vec3Dot(&normal, &normal));
                            normal.x = scale * normal.x;
                            normal.y = scale * normal.y;
                            normal.z = scale * normal.z;
                            scale = -(normal.x * D_8012AB64.x + normal.y * D_8012AB64.y + normal.z * D_8012AB64.z);
                            rayT = -(x * normal.x + y * normal.y + z * normal.z + scale) / (dx * normal.x + dy * normal.y + dz * normal.z);
                            hitY = y + dy * rayT;
                            if (bestHeight < hitY) {
                                res->id = e->id;
                                res->hit = 1;
                                res->n.x = normal.x;
                                res->n.y = normal.y;
                                res->n.z = normal.z;
                                res->p0 = D_8012AB64;
                                res->p1 = D_8012AB4C;
                                res->p2 = D_8012AB7C;
                                bestHeight = hitY;
                                res->y = bestHeight;
                                res->x = x + dx * rayT;
                                res->z = z + dz * rayT;
                            }
                            res->count++;
                        }
                    }
                }
            }
        }
    }
}
