#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; u8 cn[4]; } Vtx;
typedef struct { u8 player; u8 unk1[0xA]; u8 unkB; u8 unkC[0x32]; u16 state; u8 unk40[4]; f32 vx; f32 vy; f32 vz; u8 unk50[0x14]; } Obj;
typedef struct {
    u8 unk0[0x72C]; f32 posA[3]; f32 posB[3]; u8 unk744[0x860 - 0x744]; u8 ground; u8 unk861[3]; f32 grip;
    u8 unk868[0x8A1 - 0x868]; u8 mode; u8 unk8A2[0x8F0 - 0x8A2];
} Car;
extern Obj D_8011F2F0[];
extern Car sCars[];
extern Vtx skidQuadVerts[][4];
extern Vtx skidTrailVerts[][16];
extern u8 skidTrailIndex[];
extern void updateSkidMarkFade();
extern void drawSkidMarkQuad();
extern s16 objCreate(s32, s32, s32, s32, s32, s32, void *, void *, void *,
                         f32, f32, f32, f32, f32, f32, f32, f32, f32);

/* Per-player skid mark update: on init, resets the four base quad verts and the trail buffer; while the car is skidding, copies its rear edge points into a new trail quad. */
void func_8015BD20(u16 objIndex)
{
    u8 player = D_8011F2F0[objIndex].player;
    Car *car = &sCars[player];
    Vtx *vert;
    Vtx *src;
    s32 quad;
    u16 quadId;
    f32 edgeA[4];
    f32 edgeB[4];

    switch (D_8011F2F0[objIndex].state) {
    case 0:
        vert = &skidQuadVerts[player][0];
        vert->flag = 0;
        vert->tc[0] = 0;
        vert->tc[1] = 0;
        vert->cn[0] = 0;
        vert->cn[1] = 0x7F;
        vert->cn[2] = 0;
        vert->cn[3] = 0xFF;
        vert = &skidQuadVerts[player][1];
        vert->flag = 0;
        vert->tc[0] = 0x800;
        vert->tc[1] = 0;
        vert->cn[0] = 0;
        vert->cn[1] = 0x7F;
        vert->cn[2] = 0;
        vert->cn[3] = 0xFF;
        vert = &skidQuadVerts[player][2];
        vert->flag = 0;
        vert->tc[0] = 0;
        vert->tc[1] = 0x40;
        vert->cn[0] = 0;
        vert->cn[1] = 0x7F;
        vert->cn[2] = 0;
        vert->cn[3] = 0xFF;
        vert = &skidQuadVerts[player][3];
        vert->flag = 0;
        vert->tc[0] = 0x800;
        vert->tc[1] = 0x40;
        vert->cn[0] = 0;
        vert->cn[1] = 0x7F;
        vert->cn[2] = 0;
        vert->cn[3] = 0xFF;
        for (quad = 0; quad < 4; quad++) {
            vert = &skidTrailVerts[player][quad * 4 + 0];
            vert->flag = 0;
            vert->tc[0] = 0;
            vert->tc[1] = 0;
            vert->cn[0] = 0;
            vert->cn[1] = 0x7F;
            vert->cn[2] = 0;
            vert->cn[3] = 0xFF;
            vert = &skidTrailVerts[player][quad * 4 + 1];
            vert->flag = 0;
            vert->tc[0] = 0x800;
            vert->tc[1] = 0;
            vert->cn[0] = 0;
            vert->cn[1] = 0x7F;
            vert->cn[2] = 0;
            vert->cn[3] = 0xFF;
            vert = &skidTrailVerts[player][quad * 4 + 2];
            vert->flag = 0;
            vert->tc[0] = 0;
            vert->tc[1] = 0x40;
            vert->cn[0] = 0;
            vert->cn[1] = 0x7F;
            vert->cn[2] = 0;
            vert->cn[3] = 0xFF;
            vert = &skidTrailVerts[player][quad * 4 + 3];
            vert->flag = 0;
            vert->tc[0] = 0x800;
            vert->tc[1] = 0x40;
            vert->cn[0] = 0;
            vert->cn[1] = 0x7F;
            vert->cn[2] = 0;
            vert->cn[3] = 0xFF;
        }
        skidTrailIndex[player] = 0;
        D_8011F2F0[objIndex].state = 1;
        break;
    case 1:
        if (!(car->grip > 0.95 && D_8011F2F0[objIndex].vx == 0.0f) && car->ground && car->mode != 4) {
            edgeA[0] = car->posA[0];
            edgeA[1] = car->posA[1];
            edgeA[2] = car->posA[2];
            edgeB[0] = car->posB[0];
            edgeB[1] = car->posB[1];
            edgeB[2] = car->posB[2];
            vert = &skidQuadVerts[player][0];
            vert->ob[0] = edgeA[0];
            vert->ob[1] = edgeA[1] + 1.0f;
            vert->ob[2] = edgeA[2];
            vert = &skidQuadVerts[player][1];
            vert->ob[0] = edgeB[0];
            vert->ob[1] = edgeB[1] + 1.0f;
            vert->ob[2] = edgeB[2];
            if (D_8011F2F0[objIndex].vx == 0.0f) {
                vert = &skidQuadVerts[player][2];
                vert->ob[0] = edgeA[0];
                vert->ob[1] = edgeA[1] + 1.0f;
                vert->ob[2] = edgeA[2];
                vert = &skidQuadVerts[player][3];
                vert->ob[0] = edgeB[0];
                vert->ob[1] = edgeB[1] + 1.0f;
                vert->ob[2] = edgeB[2];
            }
            if (D_8011F2F0[objIndex].vx == 10.0f || car->grip > 0.95 || !car->ground || car->mode == 4) {
                quadId = objCreate(0, 0, 3, 0, 0x52, 0xAA, 0, updateSkidMarkFade, drawSkidMarkQuad,
                                   0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
                D_8011F2F0[quadId].unkB = 0xE;
                D_8011F2F0[quadId].vx = player;
                D_8011F2F0[quadId].vy = skidTrailIndex[player];
                D_8011F2F0[quadId].vz = car->grip;
                vert = &skidTrailVerts[player][skidTrailIndex[player] * 4 + 0];
                src = &skidQuadVerts[player][0];
                vert->ob[0] = src->ob[0];
                vert->ob[1] = src->ob[1];
                vert->ob[2] = src->ob[2];
                vert = &skidTrailVerts[player][skidTrailIndex[player] * 4 + 1];
                src = &skidQuadVerts[player][1];
                vert->ob[0] = src->ob[0];
                vert->ob[1] = src->ob[1];
                vert->ob[2] = src->ob[2];
                vert = &skidTrailVerts[player][skidTrailIndex[player] * 4 + 2];
                src = &skidQuadVerts[player][2];
                vert->ob[0] = src->ob[0];
                vert->ob[1] = src->ob[1];
                vert->ob[2] = src->ob[2];
                vert = &skidTrailVerts[player][skidTrailIndex[player] * 4 + 3];
                src = &skidQuadVerts[player][3];
                vert->ob[0] = src->ob[0];
                vert->ob[1] = src->ob[1];
                vert->ob[2] = src->ob[2];
                if (skidTrailIndex[player] < 3) {
                    skidTrailIndex[player]++;
                } else {
                    skidTrailIndex[player] = 0;
                }
                vert = &skidQuadVerts[player][2];
                src = &skidQuadVerts[player][0];
                vert->ob[0] = src->ob[0];
                vert->ob[1] = src->ob[1];
                vert->ob[2] = src->ob[2];
                vert = &skidQuadVerts[player][3];
                src = &skidQuadVerts[player][1];
                vert->ob[0] = src->ob[0];
                vert->ob[1] = src->ob[1];
                vert->ob[2] = src->ob[2];
                if (car->grip > 0.95) {
                reset:
                    D_8011F2F0[objIndex].vx = 0.0f;
                } else {
                    D_8011F2F0[objIndex].vx = 1.0f;
                }
            } else {
                D_8011F2F0[objIndex].vx += 1.0f;
            }
        } else {
            goto reset;
        }
        break;
    }
}
