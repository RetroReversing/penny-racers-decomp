#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 b0; u8 pad1; u16 h2; u16 h4; u16 h6; u16 h8; u8 padA[0xE]; f32 x; f32 y; f32 z; u8 pad24[0x1A]; u16 state; u8 pad40[4]; f32 f44; f32 f48; f32 f4C; u8 pad50[0x10]; struct Data *data; } Obj;
typedef struct { u8 f0; u8 f1; u8 f2; u8 f3; s16 s4; s16 s6; f32 x; f32 y; f32 z; f32 nx; f32 ny; f32 nz; } Ball;
typedef struct Data { u8 pad0[8]; f32 vx; f32 vy; f32 vz; s16 timer; u8 pad16[6]; Ball ball; u8 pad3C[0x2B]; u8 hit[7]; } Data;
typedef struct { f32 f0; u8 pad[0x78]; } Rec;
typedef struct { void *p; u8 pad[0x78]; } Rec2;
typedef struct { u8 pad0[0x774]; f32 speed; u8 pad778[0x48]; f32 vx; f32 vy; f32 vz; u8 pad7CC[0x124]; } Slot;
extern Obj D_8011F2F0[];
extern Rec slotRadius[];
extern Rec2 slotOwner[];
extern Slot sCars[];
extern u16 liftHitIndex;
extern u16 menuFirstObjId;
extern u8 D_802390C8[];
extern void updateSpriteEffectObject(), appendRacerTimerRdpStateIfActive();
f32 sqrtf(f32);
u16 objCreate(s32, s32, s32, s32, s32, s32, void *, void *, void *, f32, f32, f32, s32, s32, s32, f32, f32, f32);
u16 raceAllocSlot(void);
void initHitSlot(u16, s32, s16, f32, f32, f32, u16);
void ballMoveCollide(Ball *, f32, f32, f32, f32, f32, f32);
u8 ballCheckZoneHit(u16, void *);
u8 liftHitCars(u16, void *);
void queueObjEvent(u16, s16);
u16 findPathNodeContaining(u16, f32, f32, f32);
void liftCopyFlags(u16);

/* Per-frame update for a ball object: waits for a car to hit it, then bounces it off walls and cars with spark effects, and resets it to its start point when it falls off the course. */
void func_80167510(u16 objIdx)
{
    Obj *obj;
    Data *data;
    s32 hitIdx;
    u16 fxId;
    Obj *fx;

    obj = &D_8011F2F0[objIdx];
    switch (obj->state) {
    case 0: {
        u16 slotId;

        slotId = raceAllocSlot();
        if (slotId == 0xFFFF) {
            return;
        }
        initHitSlot(slotId, objIdx, 0, 0.0f, 0.0f, 0.0f, 4);
        obj->state = 2;
        slotRadius[slotId].f0 = 15.0f;
        slotOwner[slotId].p = sCars;
        obj->f44 = obj->x;
        obj->f48 = obj->y;
        obj->f4C = obj->z;
        obj->y += 100.0f;
        break;
    }
    case 1:
        data = obj->data;
        if (ballCheckZoneHit(objIdx, data)) {
            Slot *s;
            f32 t;

            queueObjEvent(objIdx, 0x29);
            obj->state = 2;
            s = &sCars[liftHitIndex];
            t = s->speed * 0.01f;
            data->vx = s->vx * 1.5f;
            data->vy = s->vy * 1.5f + 2.0f + t;
            data->vz = s->vz * 1.5f;
            fxId = objCreate(0, 0, 1, 0, 0x5B, 0x8C, D_802390C8, updateSpriteEffectObject, appendRacerTimerRdpStateIfActive, obj->x, obj->y + 5.0f, obj->z, 0, 0, 0, 0.08f, 0.08f, 0.08f);
            if ((u16) (fxId + 2) >= 2U) {
                fx = &D_8011F2F0[fxId];
                fx->h2 = fx->h4 = fx->h6 = fx->h8 = 0x40;
                fx->f44 = s->vx;
                fx->f48 = s->vy;
                fx->f4C = s->vz;
            }
        }
        break;
    case 2:
        data = obj->data;
        data->vy -= 0.15f;
        ballMoveCollide(&data->ball, obj->x, obj->y, obj->z, data->vx, data->vy, data->vz);
        obj->x = data->ball.x;
        obj->y = data->ball.y;
        obj->z = data->ball.z;
        obj->b0 = data->ball.s4 - menuFirstObjId;
        if (data->ball.f2 != 0) {
            for (hitIdx = 0; hitIdx < 7; hitIdx++) {
                data->hit[hitIdx] = 0;
            }
            fxId = objCreate(0, 0, 1, 0, 0x5B, 0x8C, D_802390C8, updateSpriteEffectObject, appendRacerTimerRdpStateIfActive, obj->x, obj->y + 5.0f, obj->z, 0, 0, 0, 0.08f, 0.08f, 0.08f);
            if ((u16) (fxId + 2) >= 2U) {
                fx = &D_8011F2F0[fxId];
                fx->h2 = fx->h4 = fx->h6 = fx->h8 = 0x40;
                fx->f44 = 0.0f;
                fx->f48 = 0.3f;
                fx->f4C = 0.0f;
            }
            if (--data->timer == 0) {
                fxId = objCreate(0, 0, 1, 0, 0x5B, 0xFA, D_802390C8, updateSpriteEffectObject, appendRacerTimerRdpStateIfActive, obj->x, obj->y, obj->z, 0, 0, 0, 0.08f, 0.08f, 0.08f);
                if ((u16) (fxId + 2) >= 2U) {
                    fx = &D_8011F2F0[fxId];
                    fx->h2 = fx->h4 = fx->h6 = fx->h8 = 0x40;
                    fx->f44 = data->vx * 0.8f;
                    fx->f48 = data->vy * 0.8f;
                    fx->f4C = data->vz * 0.8f;
                }
                data->timer = 5;
                obj->state = 1;
                return;
            }
            {
                f32 vx, vz, len, nx, nz;

                vx = data->vx;
                vz = data->vz;
                len = sqrtf(vx * vx + vz * vz);
                nx = data->ball.nx;
                nz = data->ball.nz;
                if (len != 0.0f) {
                    f32 d;

                    d = (vx * nx + vz * nz) / len * len * -1.3f;
                    vx += nx * d;
                    vz += nz * d;
                    data->vx = vx;
                    data->vz = vz;
                    data->vy *= 0.8f;
                    if (data->vy < 0.0f) {
                        data->vy = -data->vy;
                    }
                }
            }
        }
        if (liftHitCars(objIdx, data)) {
            for (hitIdx = 0; hitIdx < 7; hitIdx++) {
                data->hit[hitIdx] = 0;
            }
            fxId = objCreate(0, 0, 1, 0, 0x5B, 0xFA, D_802390C8, updateSpriteEffectObject, appendRacerTimerRdpStateIfActive, obj->x, obj->y, obj->z, 0, 0, 0, 0.08f, 0.08f, 0.08f);
            if ((u16) (fxId + 2) >= 2U) {
                fx = &D_8011F2F0[fxId];
                fx->h2 = fx->h4 = fx->h6 = fx->h8 = 0x40;
                fx->f44 = data->vx * 0.8f;
                fx->f48 = data->vy * 0.8f;
                fx->f4C = data->vz * 0.8f;
            }
            obj->x = obj->f44;
            obj->y = obj->f48 + 150.0f;
            obj->z = obj->f4C;
            data->ball.s4 = findPathNodeContaining(menuFirstObjId, obj->x, obj->y, obj->z);
            data->ball.s6 = 0;
            data->ball.f1 = 0;
            data->ball.f2 = 0;
            data->vx = 0.0f;
            data->vy = 0.0f;
            data->vz = 0.0f;
        }
        if (obj->y < -200.0f) {
            obj->x = obj->f44;
            obj->y = obj->f48;
            obj->z = obj->f4C;
            data->ball.s4 = findPathNodeContaining(menuFirstObjId, obj->x, obj->y, obj->z);
            data->ball.s6 = 0;
            data->ball.f1 = 0;
            data->ball.f2 = 0;
            data->vx = 0.0f;
            data->vy = 0.0f;
            data->vz = 0.0f;
            obj->state = 1;
        }
        break;
    }
    liftCopyFlags(objIdx);
}
