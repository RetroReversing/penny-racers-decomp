#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct {
    f32 x0, z0, x1, z1, x2, z2, x3, z3;
    s16 n0, n1, n2, n3;
    f32 dx0, dz0;
    u8 pad30[8];
    f32 dx1, dz1;
    u8 pad40[8];
    f32 dx2, dz2;
    u8 pad50[8];
    f32 dx3, dz3;
    u8 pad60[0xC];
} TrackNode;

typedef struct {
    f32 t;
    f32 speed;
    u8 lane;
    u8 count;
    u8 padA[2];
} PathPoint;

typedef struct {
    f32 a;
    f32 b;
} CarPair;

typedef struct {
    u8 pad0[2];
    u16 obj;
    u16 x4;
    u16 x6;
    u8 pad8[0x532];
    u16 x53A;
    s16 steerTbl[17];
    s16 x55E;
    u8 pad560[0x34];
    s16 x594;
    s8 x596;
    u8 pad597[5];
    s32 x59C;
    u8 pad5A0[4];
    f32 x5A4;
    u8 pad5A8[4];
    f32 x5AC;
    u8 pad5B0[4];
    CarPair pairs[7];
    u8 pad5EC[6];
    u8 x5F2;
    u8 pad5F3[0x159];
    u8 x74C;
    u8 pad74D[0x23];
    f32 x770;
    f32 x774;
    u8 x778;
    u8 pad779[0xE7];
    u8 x860;
    u8 pad861[3];
    f32 x864;
    u8 pad868[4];
    f32 x86C;
    u8 pad870[0xB];
    s8 x87B;
    u8 pad87C[0x14];
    s32 x890;
    s32 x894;
    s32 x898;
    s32 x89C;
    u8 pad8A0;
    u8 x8A1;
    u8 pad8A2[0x2E];
    u8 x8D0;
    u8 pad8D1[0xB];
    s32 nodes;
    s32 path;
    u16 x8E4;
    u16 x8E6;
    u16 x8E8;
    u16 x8EA;
    u16 x8EC;
    u8 pad8EE[2];
} Car;

typedef struct {
    u8 pad0[0x18];
    f32 px;
    f32 py;
    f32 pz;
    f32 rx;
    f32 ry;
    u8 pad2C[0x38];
} Obj;

extern volatile u16 gameState;
extern Obj D_8011F2F0[];
extern Car sCars[];
extern f32 D_802038D4;
extern u8 sGroupSortValues[][6];
extern f32 sGroupSortKeys[][6];
extern f32 func_801FA980[];
extern f32 D_801FAB10[];
extern f32 D_801FACA0[];

void queueObjEvent(s32 objIndex, s16 eventFlags);
f32 shortestAngleDelta(f32 fromAngle, f32 toAngle);
u16 angleFromDelta(s32 dx, s32 dz);
f32 intersectEdgeParam(f32 x0, f32 y0, f32 x1, f32 y1, f32 x2, f32 y2, f32 dx, f32 dy);
void updateCarPhysics(Car *car);
f32 sqrtf(f32);

/* Steers an AI-controlled car along its track path and sets its speed and item/attack use from the cars around it. */ void func_80226BA0(u16 id, Car *car) {
    TrackNode *node;
    PathPoint *pt;
    TrackNode *node2;
    PathPoint *pt2;
    TrackNode *nnode;
    PathPoint *npt;
    Obj *myObj;
    Car *other;
    f32 t;
    f32 speed;
    u16 count;
    u16 lane;
    u16 lane2;
    u16 cur;
    u16 nextId;
    s16 n;
    u16 i;
    f32 x, z, x2, z2, x3, z3;
    f32 dx, dz;
    f32 f, r;
    u16 k;
    f32 wa, wb, wc;
    f32 wx, wz;
    f32 ix, iz;
    f32 px, pz;
    f32 ddx, ddz, ex, ez;
    f32 dist, s;
    f32 heading;
    f32 angle1, angle2;
    f32 d, sign, steer, turn;
    f32 lim, v;
    s16 myPos;
    s32 opos;
    Obj *oobj;
    f32 ang;
    f32 key;
    f32 tt, av;

    node = (TrackNode *)(car->x8E4 * 0x6C + car->nodes);
    pt = (PathPoint *)(car->x8E4 * 0xC + car->path);
    node2 = (TrackNode *)(car->x8E6 * 0x6C + car->nodes);
    pt2 = (PathPoint *)(car->x8E6 * 0xC + car->path);
    lane = pt->lane;
    t = pt->t;
    speed = pt->speed;
    count = 0;
    if (car->x774 > 60.0f) {
        count = pt->count;
    }
    cur = car->x8E6;
    switch (lane) {
    case 1:
        nextId = node->n1;
        npt = (PathPoint *)(node->n1 * 0xC + car->path);
        nnode = (TrackNode *)(node->n1 * 0x6C + car->nodes);
        lane2 = npt->lane;
        tt = npt->t;
        x = t * node->dx1 + node->x1;
        z = t * node->dz1 + node->z1;
        break;
    case 2:
        nextId = node->n2;
        npt = (PathPoint *)(node->n2 * 0xC + car->path);
        nnode = (TrackNode *)(node->n2 * 0x6C + car->nodes);
        lane2 = npt->lane;
        tt = npt->t;
        x = t * node->dx2 + node->x2;
        z = t * node->dz2 + node->z2;
        break;
    case 3:
        nextId = node->n3;
        npt = (PathPoint *)(node->n3 * 0xC + car->path);
        nnode = (TrackNode *)(node->n3 * 0x6C + car->nodes);
        lane2 = npt->lane;
        tt = npt->t;
        x = t * node->dx3 + node->x3;
        z = t * node->dz3 + node->z3;
        break;
    case 0:
    default:
        nextId = node->n0;
        npt = (PathPoint *)(node->n0 * 0xC + car->path);
        nnode = (TrackNode *)(node->n0 * 0x6C + car->nodes);
        lane2 = npt->lane;
        tt = npt->t;
        x = t * node->dx0 + node->x0;
        z = t * node->dz0 + node->z0;
        break;
    }
    t = pt2->t;
    switch (car->x8E8) {
    case 0:
        x2 = t * node2->dx0 + node2->x0;
        z2 = t * node2->dz0 + node2->z0;
        break;
    case 1:
        x2 = t * node2->dx1 + node2->x1;
        z2 = t * node2->dz1 + node2->z1;
        break;
    case 2:
        x2 = t * node2->dx2 + node2->x2;
        z2 = t * node2->dz2 + node2->z2;
        break;
    case 3:
        x2 = t * node2->dx3 + node2->x3;
        z2 = t * node2->dz3 + node2->z3;
        break;
    default:
        x2 = z2 = 0.0f;
        break;
    }
    for (i = 0; i < count; i++) {
        switch (lane2) {
        case 1:
            npt = (PathPoint *)(nnode->n1 * 0xC + car->path);
            nnode = (TrackNode *)(nnode->n1 * 0x6C + car->nodes);
            break;
        case 2:
            npt = (PathPoint *)(nnode->n2 * 0xC + car->path);
            nnode = (TrackNode *)(nnode->n2 * 0x6C + car->nodes);
            break;
        case 3:
            npt = (PathPoint *)(nnode->n3 * 0xC + car->path);
            nnode = (TrackNode *)(nnode->n3 * 0x6C + car->nodes);
            break;
        case 0:
        default:
            npt = (PathPoint *)(nnode->n0 * 0xC + car->path);
            nnode = (TrackNode *)(nnode->n0 * 0x6C + car->nodes);
            break;
        }
        lane2 = npt->lane;
        tt = npt->t;
    }
    switch (lane2) {
    case 0:
        x3 = tt * nnode->dx0 + nnode->x0;
        z3 = tt * nnode->dz0 + nnode->z0;
        break;
    case 1:
        x3 = tt * nnode->dx1 + nnode->x1;
        z3 = tt * nnode->dz1 + nnode->z1;
        break;
    case 2:
        x3 = tt * nnode->dx2 + nnode->x2;
        z3 = tt * nnode->dz2 + nnode->z2;
        break;
    case 3:
        x3 = tt * nnode->dx3 + nnode->x3;
        z3 = tt * nnode->dz3 + nnode->z3;
        break;
    default:
        x3 = z3 = 0.0f;
        break;
    }
    dx = x - x2;
    ix = z - z2;
    dz = ix;
    do {
        iz = -dx; f = intersectEdgeParam(x2, z2, x, z, D_8011F2F0[id].px, D_8011F2F0[id].pz, ix, iz); } while (0);
    r = f * 100.0f;
    if (r > 99.0f) {
        r = 99.0f;
    } else if (r < 0.0f) {
        r = 0.0f;
    }
    wa = func_801FA980[(s32)r];
    wb = D_801FAB10[(s32)r];
    wc = D_801FACA0[(s32)r];
    wx = x2 * wa;
    wx += x * wb;
    wx += x3 * wc;
    wz = z2 * wa;
    wz += z * wb;
    wz += z3 * wc;
    ix = dx * f;
    ix += x2;
    iz = dz * f;
    iz += z2;
    px = *&D_8011F2F0[id].px;
    pz = *&D_8011F2F0[id].pz;
    ddx = ix - px;
    ddz = iz - pz;
    ix = px - ix;
    iz = pz - iz;
    dist = ix * ix;
    dist += iz * iz;
    dist = sqrtf(dist);
    s = dist * 0.01f;
    if (s < 1.0f) {
        s = 0.0f;
    }
    heading = D_8011F2F0[id].ry;
    angle1 = angleFromDelta(ddz, ddx);
    angle2 = angleFromDelta((f32)(s32)wz - D_8011F2F0[id].pz - iz * s,
                            (f32)(s32)wx - D_8011F2F0[id].px - ix * s);
    if (cur == car->x8E4 || cur == nextId || (nextId >> 16)) {
        iz = shortestAngleDelta(heading, angle1) * 0.16f;
        if (iz > 0.0f) {
            sign = 1.0f;
        } else {
            sign = -1.0f;
        }
        iz = ((iz > 0.0f) ? iz : -iz) + s;
    } else {
        iz = shortestAngleDelta(heading, angle2) * 0.6f;
        if (((iz > 0.0f) ? iz : -iz) < 5.0f) {
            if (shortestAngleDelta(heading, angle1) > 0.0f) {
                sign = 1.0f;
            } else {
                sign = -1.0f;
            }
        } else {
            if (iz > 0.0f) {
                sign = 1.0f;
            } else {
                sign = -1.0f;
            }
        }
        iz = ((iz > 0.0f) ? iz : -iz) + s;
    }
    if (iz > 15.0f) {
        iz = 15.0f;
    }
    turn = -car->steerTbl[(s32)iz];
    turn *= sign;
    if (car->x8EA != 0) {
        if (car->x8EC-- == 0) {
            car->x8EA = 0;
        }
        if (car->x8A1 != 1) {
            if (car->x86C < 103.0f) {
                car->x894++;
                car->x890 = 0;
                car->x87B = 0;
            } else {
                car->x894 = 0;
                car->x890++;
                car->x87B = turn;
            }
        } else {
            car->x8EA = 0;
            car->x8EC = 0;
        }
    } else {
        car->x87B = turn;
        other = &sCars[car->x5F2];
        if (car->x4 < 6) {
            if (car->x59C < other->x59C + 100 && other->x59C < car->x59C) {
                lim = (100.0f - (f32)(car->x59C - other->x59C)) * 0.01f * other->x774;
                v = speed * car->x5AC;
                if (lim < v) {
                    speed = v;
                } else {
                    speed = lim;
                }
            } else if (car->x59C < other->x59C) {
                if (gameState != 9) {
                    speed = 999.0f;
                } else if (iz < 4.0f) {
                    speed = 999.0f;
                }
            }
        }
        if (car->x770 < speed) {
            car->x890++;
        } else {
            car->x890 = 0;
        }
        car->x894 = 0;
    }
    if (car->x74C < 5) {
        car->x89C = 0;
    }
    if (sCars[0].obj == id) {
        D_802038D4 = car->x87B;
    }
    if (car->x4 == 6 && car->x778 == 0) {
        queueObjEvent(id, 0x38);
    }
    car->x898 = 0;
    myObj = &D_8011F2F0[car->obj];
    myPos = ((u16 *)&car->x59C)[1];
do {     myPos -= car->x594 * 100;
    for (i = 0; i < 7; i++) {
        if (sCars[i].obj != 0xFFFF && sCars[i].obj != car->obj && car->x8A1 == 0 && car->x860 != 0) {
            other = &sCars[i];
            oobj = &D_8011F2F0[other->obj];
            opos = -(other->x594 * 100);
            opos += ((u16 *)&other->x59C)[1];
            iz = myObj->ry - (f32)angleFromDelta(oobj->pz - myObj->pz, oobj->px - myObj->px);
            iz = (iz > 0.0f) ? iz : -iz;
            if (sGroupSortKeys[car->x4][i] < 200.0f && myPos < (s16)opos) {
                if (iz < 20.0f && car->pairs[i].a > 0.5f && !(car->x778 & 0x1F)) {
                queueObjEvent(id, 0x37);
            }
            }
            if (car->x55E != 0) {
                switch (car->x53A) {
                case 1:
                    if (sGroupSortKeys[car->x4][i] < 300.0f && sGroupSortKeys[car->x4][i] > 100.0f && myPos < (s16)opos) {
                        if (iz < 20.0f && !(car->x778 & 0x3F)) {
                        if (car->pairs[i].a > 0.3f) {
                            car->x898 = 1;
                            car->pairs[i].a *= car->x5A4;
                        } else if (car->pairs[i].b > 0.3f) {
                            car->x898 = 1;
                            car->pairs[i].b = 0;
                        }
                    }
                    }
                    break;
                case 2:
                    if (sGroupSortKeys[car->x4][i] < 100.0f) {
                        if (car->pairs[i].a > 0.3f) {
                            car->x898 = 1;
                            car->pairs[i].a *= car->x5A4;
                        } else if (car->pairs[i].b > 0.3f) {
                            car->x898 = 1;
                            car->pairs[i].b = 0;
                        }
                    }
                    break;
                case 3:
                    tt = car->x864 * 64.0f;
                    av = car->x87B * 0.74f;
                    av = (av > 0.0f) ? av : -av;
                    if (tt < av && car->x8D0 == 0 && 1.0f - (av - tt) * 0.03125f < 0.6f && car->x8A1 == 0) {
                        car->x898 = 1;
                    }
                    break;
                case 4:
                case 5:
                    k = sGroupSortValues[car->x4][0];
                    if (k == i && sGroupSortKeys[car->x4][k] < 90.0f) {
                        if (car->pairs[k].a > 0.5f) {
                            car->x898 = 1;
                            car->pairs[k].a *= car->x5A4;
                            car->x6 |= 0x20;
                        } else if (car->pairs[i].b > 0.5f) {
                            car->x898 = 1;
                            car->pairs[i].b = 0;
                            car->x6 |= 0x20;
                        }
                    }
                    break;
                case 6:
                case 12:
                    if (sGroupSortKeys[car->x4][i] < 800.0f && myPos < (s16)opos) {
                        if (iz < 20.0f && car->x778 == 0) {
                        if (car->pairs[i].a > 0.3f) {
                            car->x898 = 1;
                            car->pairs[i].a *= car->x5A4;
                            car->x6 |= 0x20;
                        } else if (car->pairs[i].b > 0.3f) {
                            car->x898 = 1;
                            car->pairs[i].b = 0;
                            car->x6 |= 0x20;
                        }
                    }
                    }
                    break;
                case 7:
                    if (sGroupSortKeys[car->x4][i] < 500.0f && sGroupSortKeys[car->x4][i] > 200.0f && (s16)opos < myPos && !(car->x778 & 0x1F)) {
                        if (car->pairs[i].a > 0.3f) {
                            car->x898 = 1;
                            car->pairs[i].a *= car->x5A4;
                        } else if (car->pairs[i].b > 0.3f) {
                            car->x898 = 1;
                            car->pairs[i].b = 0;
                        }
                    }
                    break;
                case 8:
                case 9:
                case 10:
                    if (sGroupSortKeys[car->x4][i] < 500.0f) {
                        if (sGroupSortKeys[car->x4][i] > 200.0f && car->x770 > 100.0f && (s16)opos < myPos && car->x778 == 0) {
                            if (car->pairs[i].a > 0.3f) {
                                car->x898 = 1;
                                car->pairs[i].a *= car->x5A4;
                            } else if (car->pairs[i].b > 0.3f) {
                                car->x898 = 1;
                                car->pairs[i].b = 0;
                            }
                        }
                    } else if (car->pairs[i].b > 0.6f) {
                        car->x898 = 1;
                        car->pairs[i].b = 0;
                    }
                    break;
                case 11:
                    if (other->x596 < 4 && car->x778 == 0) {
                        if (car->pairs[i].a > 0.3f) {
                            car->x898 = 1;
                            car->pairs[i].a *= car->x5A4;
                        } else if (car->pairs[i].b > 0.3f) {
                            car->x898 = 1;
                            car->pairs[i].b = 0;
                        }
                    }
                    break;
                case 13:
                case 14:
                    if (sGroupSortKeys[car->x4][i] < 300.0f && sGroupSortKeys[car->x4][i] > 100.0f && myPos < (s16)opos) {
                        if (iz < 20.0f && !(car->x778 & 0x3F)) {
                        if (car->pairs[i].a > 0.3f) {
                            car->x898 = 1;
                            car->pairs[i].a *= car->x5A4;
                            car->x6 |= 0x20;
                        } else if (car->pairs[i].b > 0.3f) {
                            car->x898 = 1;
                            car->pairs[i].b = 0;
                            car->x6 |= 0x20;
                        }
                    }
                    }
                    break;
                case 15:
                    if (sGroupSortKeys[car->x4][i] < 900.0f && sGroupSortKeys[car->x4][i] > 200.0f && myPos < (s16)opos) {
                        if (iz < 50.0f && !(car->x778 & 0xF)) {
                        if (car->pairs[i].a > 0.3f) {
                            car->x898 = 1;
                            car->pairs[i].a *= car->x5A4;
                            car->x6 |= 0x20;
                        } else if (car->pairs[i].b > 0.3f) {
                            car->x898 = 1;
                            car->pairs[i].b = 0;
                            car->x6 |= 0x20;
                        }
                    }
                    }
                    break;
                }
            }
        }
    } } while (0);
    updateCarPhysics(car);
}

