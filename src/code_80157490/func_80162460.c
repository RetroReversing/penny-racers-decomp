#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 pad0[0xC]; u8 index; u8 mode; u8 padE[0xA]; f32 x; f32 y; f32 z; u8 pad24[0x1A]; u16 state; u8 pad40[0x20]; struct Data *data; } Obj;
typedef struct { u8 f0; u8 f1; u8 f2; u8 f3; s16 s4; s16 s6; f32 x; f32 y; f32 z; } Ball;
typedef struct { u8 pad0[4]; u16 id; u8 pad6[0x22A]; u16 kind; u8 pad232[0x32E]; u16 flags; } Owner;
typedef struct Data { u8 pad0[4]; Owner *owner; f32 vx; f32 vy; f32 vz; s16 timer; u8 pad16[6]; Ball ball; u8 pad30[0x46]; u16 id; } Data;
typedef struct { u8 active; s8 target; u8 pad2[2]; f32 x[8]; f32 y[8]; f32 z[8]; f32 yaw[8]; f32 roll[8]; f32 pitch[8]; } Trail;
typedef struct { u8 pad0[2]; u16 idx; u8 pad4[0x8EC]; } Slot;
extern Obj D_8011F2F0[];
extern Trail homingTrails[][3];
extern Slot sCars[];
extern u16 D_8006FB10;
extern f32 trackKillY[];
f32 sqrtf(f32);
void ballMoveCollide(Ball *, f32, f32, f32, f32, f32, f32);
u8 ballCheckZoneHit(u16, void *);
void spawnCameraFly(u16, f32, void *, u16);
void queueObjEvent(u16, s16);
u16 angleFromDelta(s32, s32);
s32 func_8013E49C(u16);

/* Per-frame update for a homing ball fired by a car. In state 0 it steers toward its target car (or falls under gravity), records a trail, and on timeout, track-kill, wall or zone hit it switches to state 1. State 1 keeps the trail fading and, when its timer runs out, releases the owner's ball count and the hit slot. */
void func_80162460(u16 objIndex)
{
    Obj *obj;
    Data *data;
    Trail *trail;
    s32 i;
    f32 dist;

    obj = &D_8011F2F0[objIndex];
    data = obj->data;
    trail = &homingTrails[data->owner->id][obj->index];
    switch (D_8011F2F0[objIndex].state) {
    case 0:
        if (trail->target != -1) {
            f32 dx, dy, dz;
            f32 speed, alignment, steer, steerScale;

            Obj *target = &D_8011F2F0[sCars[trail->target].idx];

            dx = target->x - obj->x;
            dy = target->y - obj->y;
            dz = target->z - obj->z;
            dist = sqrtf(dx * dx + dy * dy + dz * dz);
            speed = sqrtf(data->vx * data->vx + data->vy * data->vy + data->vz * data->vz);
            if (dist == 0.0f) {
                dist = 1.0f;
            }
            if (speed == 0.0f) {
                speed = 1.0f;
            }
            alignment = (dx * data->vx + dy * data->vy + dz * data->vz) / (dist * speed);
            if (alignment > 1.0f) {
                steer = 0.2f;
            } else {
                steer = 0.2 - alignment * 0.15f;
            }
            if (dist < 50.0f) {
                steerScale = 10.0f / dist;
            } else if (dist < 100.0f) {
                steerScale = 15.0f / dist;
            } else if (dist < 200.0f) {
                steerScale = 20.0f / dist;
            } else if (dist < 300.0f) {
                steerScale = 25.0f / dist;
            } else {
                steerScale = 30.0f / dist;
            }
            dx *= steerScale;
            dy *= steerScale;
            dz *= steerScale;
            data->vx += (dx - data->vx) * steer;
            data->vy += (dy - data->vy) * steer * 0.5;
            data->vz += (dz - data->vz) * steer;
        } else {
            data->vy -= 0.2f;
        }
        ballMoveCollide(&data->ball, obj->x, obj->y, obj->z, data->vx, data->vy, data->vz);
        obj->x = data->ball.x;
        obj->y = data->ball.y;
        obj->z = data->ball.z;
        for (i = 0; i < 7; i++) {
            trail->x[i] = trail->x[i + 1];
            trail->y[i] = trail->y[i + 1];
            trail->z[i] = trail->z[i + 1];
            trail->yaw[i] = trail->yaw[i + 1];
            trail->roll[i] = trail->roll[i + 1];
            trail->pitch[i] = trail->pitch[i + 1];
        }
        trail->x[7] = obj->x;
        trail->y[7] = obj->y;
        trail->z[7] = obj->z;
        trail->roll[7] = trail->roll[6] + 40.0f;
        if (trail->roll[7] > 359.0f) {
            trail->roll[7] -= 360.0f;
        }
        {
            f32 dirX, dirY, dirZ;

            dist = sqrtf(data->vx * data->vx + data->vy * data->vy + data->vz * data->vz);
            if (dist != 0.0f) {
                dist = 1000.0f / dist;
            }
            dirX = dist * data->vx;
            dirY = dist * data->vy;
            dirZ = dist * data->vz;
            trail->yaw[7] = angleFromDelta(dirY, dirZ);
            trail->pitch[7] = -angleFromDelta(dirY, dirX);
        }
        if (--data->timer == 0 || obj->y < trackKillY[D_8006FB10] || (*(u32 *) &data->ball & 0xFFFF00) || ballCheckZoneHit(objIndex, data)) {
            spawnCameraFly(objIndex, 0.4f, data->owner, data->owner->kind);
            queueObjEvent(objIndex, 0x34);
            trail->active = 0;
            data->timer = 7;
            D_8011F2F0[objIndex].state = 1;
        }
        break;
    case 1:
        for (i = 0; i < 7; i++) {
            trail->x[i] = trail->x[i + 1];
            trail->y[i] = trail->y[i + 1];
            trail->z[i] = trail->z[i + 1];
            trail->yaw[i] = trail->yaw[i + 1];
            trail->roll[i] = trail->roll[i + 1];
            trail->pitch[i] = trail->pitch[i + 1];
        }
        if (--data->timer == 0) {
            s32 count;

            count = data->owner->flags & 7;
            data->owner->flags &= 0xF8;
            data->owner->flags |= count - 1;
            func_8013E49C(data->id);
            D_8011F2F0[objIndex].mode = 2;
        }
        break;
    }
}
