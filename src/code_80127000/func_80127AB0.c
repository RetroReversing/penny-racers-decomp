#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 a, b, c; } Tri;
typedef struct { s16 x, y, z; u8 pad[0xA]; } Vtx;
typedef struct { u8 count; Tri *tris; Vtx *verts; u8 nverts; u8 base; } Group;
typedef struct { u8 pad0[0x40]; s16 maxx; s16 maxy; s16 maxz; u8 pad46[0xA]; s16 minx; s16 miny; s16 minz; } Box;
typedef struct { Group *groups; Box *box; u8 id; } Entry;
typedef struct { Entry *entries; Box *box; } Mesh;
typedef struct { u8 pad0[4]; Mesh *mesh; } ModelB;
typedef struct { u8 pad0[4]; ModelB *b; } ModelA;
typedef struct { u8 pad0[0x18]; f32 x; f32 y; f32 z; u8 pad24[0x2C]; ModelA *model; } Obj;
typedef struct { u8 id; u8 steep; u8 count; u8 inside; f32 unk4; f32 x; f32 y; f32 z; Vec3 n; Vec3 p0; Vec3 p1; Vec3 p2; } Result;
extern Vec3 D_8012AB40;
extern Vec3 D_8012AB4C;
extern Vec3 D_8012AB58;
extern Vec3 D_8012AB64;
extern Vec3 D_8012AB70;
extern Vec3 D_8012AB7C;
extern Vec3 D_8012AB88;
extern Vec3 D_8012AB98[];
extern const f64 D_8012AA18;
extern f64 D_8012AA20;
extern f64 D_8012AA28;
extern char D_8012AA00[];
f32 vec3Dot(Vec3 *, Vec3 *);
Vec3 vec3Cross(Vec3, Vec3);
Vec3 vec3Sub(Vec3 *, Vec3 *);
u8 segmentCrossesQuad(void);
u8 sweptTriangleHit(Vec3 *, f32);
void vec3MinMax(Vec3 *, Vec3 *, Vec3 *, Vec3 *, Vec3 *);
void debugPrintf();
f32 sqrtf(f32);

/* Slides a point along its move vector, pushing it off every track triangle it hits (up to a limit of hits), and records the contact. */ void func_80127AB0(Result *res, Obj *obj, f32 push, f32 x, f32 y, f32 z, f32 dx, f32 dy, f32 dz, u8 all) {
    Vec3 normal;
    Vec3 edgeA;
    Vec3 edgeB;
    f32 len;
    f32 scale;
    f32 dist;
    f32 depth;
    s32 entryIdx;
    u8 again;
    Mesh *mesh;
    Entry *e;
    Group *g;
    Tri *tri;
    s32 groupIdx;
    s32 vertIdx;
    s32 triIdx;
    u8 inBox;
    u8 id;

    res->steep = 0;
    res->count = 0;
    res->inside = 0;
    D_8012AB40.x = x;
    D_8012AB40.y = y;
    D_8012AB40.z = z;
    D_8012AB58.x = x + dx;
    D_8012AB58.y = y + dy;
    D_8012AB58.z = z + dz;
    mesh = obj->model->b->mesh;
    again = 1;
restart:
    while (again) {
        again = 0;
        for (entryIdx = 0; mesh->entries[entryIdx].groups != 0; entryIdx++) {
            e = &mesh->entries[entryIdx];
            id = e->id;
            if (id != 2) {
            if (!all) {
                if (id == 1) continue;
                if (id == 3) continue;
            }
            D_8012AB88.x = e->box->minx + obj->x - 30.0f;
            D_8012AB70.x = e->box->maxx + obj->x + 30.0f;
            D_8012AB88.y = e->box->miny + obj->y - 30.0f;
            D_8012AB70.y = e->box->maxy + obj->y + 30.0f;
            D_8012AB88.z = e->box->minz + obj->z - 30.0f;
            D_8012AB70.z = e->box->maxz + obj->z + 30.0f;
            inBox = 0;
            if (D_8012AB88.x <= D_8012AB40.x && D_8012AB40.x <= D_8012AB70.x && D_8012AB88.z <= D_8012AB40.z && D_8012AB40.z <= D_8012AB70.z && D_8012AB88.y <= D_8012AB40.y && D_8012AB40.y <= D_8012AB70.y) {
                inBox = 1;
            }
            if (!inBox) {
                if (D_8012AB88.x <= D_8012AB58.x && D_8012AB58.x <= D_8012AB70.x && D_8012AB88.z <= D_8012AB58.z && D_8012AB58.z <= D_8012AB70.z && D_8012AB88.y <= D_8012AB58.y && D_8012AB58.y <= D_8012AB70.y) {
                    inBox++;
                }
            }
            if (!inBox) {
                continue;
            }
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
                    D_8012AB88.y -= 30.0f;
                    D_8012AB88.z -= 30.0f;
                    D_8012AB70.x += 30.0f;
                    D_8012AB70.y += 30.0f;
                    D_8012AB70.z += 30.0f;
                    inBox = 0;
                    if (D_8012AB88.x <= D_8012AB40.x && D_8012AB40.x <= D_8012AB70.x && D_8012AB88.z <= D_8012AB40.z && D_8012AB40.z <= D_8012AB70.z && D_8012AB88.y <= D_8012AB40.y && D_8012AB40.y <= D_8012AB70.y) {
                        inBox = 1;
                    }
                    if (!inBox) {
                        if (D_8012AB88.x <= D_8012AB58.x && D_8012AB58.x <= D_8012AB70.x && D_8012AB88.z <= D_8012AB58.z && D_8012AB58.z <= D_8012AB70.z && D_8012AB88.y <= D_8012AB58.y && D_8012AB58.y <= D_8012AB70.y) {
                            inBox++;
                        }
                    }
                    if (!inBox) {
                        continue;
                    }
                    edgeA = vec3Sub(&D_8012AB4C, &D_8012AB64);
                    edgeB = vec3Sub(&D_8012AB7C, &D_8012AB64);
                    normal = vec3Cross(edgeA, edgeB);
                    len = sqrtf(vec3Dot(&normal, &normal));
                    if (len == 0.0f) {
                        debugPrintf("### l=0 Error! ###\n");
                    }
                    scale = 1.0 / len;
                    normal.x = scale * normal.x;
                    normal.y = scale * normal.y;
                    normal.z = scale * normal.z;
                    scale = -(normal.x * D_8012AB64.x + normal.y * D_8012AB64.y + normal.z * D_8012AB64.z);
                    dist = normal.x * D_8012AB58.x + normal.y * D_8012AB58.y + normal.z * D_8012AB58.z + scale;
                    if (segmentCrossesQuad() == 1) {
                        D_8012AB58.x -= dist * normal.x - normal.x * 0.1;
                        D_8012AB58.y -= dist * normal.y - normal.y * 0.1;
                        D_8012AB58.z -= dist * normal.z - normal.z * 0.1;
                        if ((1.0f - normal.y) * 90.0f < 40.0f) {
                            res->steep = 1;
                        }
                        res->id = e->id;
                        res->n.x = normal.x;
                        res->n.y = normal.y;
                        res->n.z = normal.z;
                        res->p0 = D_8012AB64;
                        res->p1 = D_8012AB4C;
                        res->p2 = D_8012AB7C;
                        res->count++;
                        again = 1;
                        goto restart;
                    }
                    if ((1.0f - normal.y) * 90.0f < 40.0f) {
                        depth = 0.0f;
                    } else {
                        depth = push * (1.0f - normal.y);
                    }
                    if (sweptTriangleHit(&normal, depth)) {
                        D_8012AB58.x -= dist * normal.x - normal.x * (depth + 1.0);
                        D_8012AB58.y -= dist * normal.y - normal.y * (depth + 1.0);
                        D_8012AB58.z -= dist * normal.z - normal.z * (depth + 1.0);
                        if ((1.0f - normal.y) * 90.0f < 40.0f) {
                            res->steep = 1;
                        }
                        res->id = e->id;
                        res->n.x = normal.x;
                        res->n.y = normal.y;
                        res->n.z = normal.z;
                        res->p0 = D_8012AB64;
                        res->p1 = D_8012AB4C;
                        res->p2 = D_8012AB7C;
                        res->count++;
                        again = 1;
                        goto restart;
                    }
                }
            }
            }
        }
    }
    if (D_8012AB58.x <= mesh->box->maxx + obj->x && mesh->box->minx + obj->x <= D_8012AB58.x
        && D_8012AB58.z <= mesh->box->maxz + obj->z && mesh->box->minz + obj->z <= D_8012AB58.z) {
        res->inside = 1;
    } else {
        res->inside = 0;
    }
    if (res->count >= 5) {
        res->x = x;
        res->y = y;
        res->z = z;
    } else {
        res->x = D_8012AB58.x;
        res->y = D_8012AB58.y;
        res->z = D_8012AB58.z;
    }
}

