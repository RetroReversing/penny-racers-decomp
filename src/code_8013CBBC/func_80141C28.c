#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct Obj { u8 pad0[2]; u16 h2; u16 h4; u16 h6; u16 h8; u8 padA[2]; u8 count; u8 padD[0xB]; f32 x; f32 y; f32 z; u8 pad24[0x1A]; u16 state; u8 pad40[4]; f32 f44; f32 f48; f32 f4C; u8 pad50[0x14]; } Obj;
typedef struct { u8 pad0[2]; u16 idx; u8 pad4[0x7B0]; f32 f7B4; u8 pad7B8[4]; f32 f7BC; f32 f7C0; u8 pad7C4[4]; f32 f7C8; u8 pad7CC[0x88]; f32 f854; u8 pad858[4]; f32 f85C; u8 pad860[0x90]; } Slot;
typedef struct { f32 f0; u8 pad[0x78]; } Rec;
extern Obj D_8011F2F0[];
extern Slot sCars[];
extern Rec slotRadius[];
extern u8 hazardSpawnCount;
extern u8 D_8023984C[];
extern u8 sprayDef[];
extern void updateBouncingBall(), emitWhitePrimColorDraw(), updateDebrisPiece();
u16 objCreate(s32, s32, s32, s32, s32, s32, void *, void *, void *, f32, f32, f32, s32, s32, s32, f32, f32, f32);
u16 raceAllocSlot(void);
void initHitSlot(u16, s32, s16, f32, f32, f32, u16);
u32 nextRandom(void);
s32 func_8013E49C(u16 arg0);

/* Runs the hazard spawner for object arg0: while fewer than two hazards are live it spawns a bouncing ball with debris sprays, then pushes cars passing through fixed course zones. */
void func_80141C28(u16 arg0)
{
    s32 i;

    switch (D_8011F2F0[arg0].state) {
    case 0:
        hazardSpawnCount = 0;
        D_8011F2F0[arg0].count = 0;
        D_8011F2F0[arg0].state = 1;
        break;
    case 1:
        if (hazardSpawnCount < 2) {
            D_8011F2F0[arg0].count++;
            if (D_8011F2F0[arg0].count == 0) {
                f32 spawnX;
                f32 spawnZ;
                u16 slotId;
                u16 objId;

                {
                    f32 offset = (nextRandom() & 0x7F) * 2.826771f;

                    spawnZ = 1584.0f;
                    spawnX = spawnZ - offset;
                }
                slotId = raceAllocSlot();
                if (slotId != 0xFFFF) {
                    objId = objCreate(0, 0, 1, 0, 0x51, 0xFF, D_8023984C, updateBouncingBall, emitWhitePrimColorDraw, spawnX, 200.0f, spawnZ, 0, 0, 0, 1.0f, 1.0f, 1.0f);
                    if ((u16) (objId + 2) >= 2U) {
                        initHitSlot(slotId, objId, 0x40, 0.0f, 0.0f, 0.0f, 0x12C);
                        slotRadius[slotId].f0 = 40.0f;
                        hazardSpawnCount++;
                        for (i = 0; i < 5; i++) {
                            objId = objCreate(0, 0, 1, 0, 0x5B, (u8) (i * 10 - 0x80), sprayDef, updateDebrisPiece, 0, spawnX, 200.0f, 1570.0f, 0, 0, 0, 3.0f, 3.0f, 3.0f);
                            if ((u16) (objId + 2) >= 2U) {
                                Obj *obj = &D_8011F2F0[objId];

                                obj->h2 = obj->h4 = obj->h6 = obj->h8 = 0x40;
                                obj->f44 = (nextRandom() & 0x1F) - 16.0f;
                                obj->f48 = nextRandom() & 0xF;
                                obj->f4C = nextRandom() & 0xF;
                            }
                        }
                    } else {
                        func_8013E49C(slotId);
                    }
                }
            }
        }
        break;
    }

    for (i = 0; i < 7; i++) {
        if (sCars[i].idx != 0xFFFF) {
            Slot *slot = &sCars[i];
            Obj *obj = &D_8011F2F0[slot->idx];
            f32 posX = obj->x;
            f32 posZ;
            f32 dx;
            f32 dz;

            dx = posX - 1160.0f;
            posZ = obj->z;
            dz = posZ - 1222.0f;
            if (dx * -0.99f + dz * -0.12f < 0.0f) {
                dx = posX - 1209.0f;
                dz = posZ - 815.0f;
                if (dx * 0.01f + dz * -1.0f < 0.0f) {
                    dx = posX - 1589.0f;
                    dz = posZ - 819.0f;
                    if (dx + dz * 0.0f < 0.0f) {
                        dx = posX - 1591.0f;
                        dz = posZ - 1536.0f;
                        if (dx * -0.59f + dz * 0.81f < 0.0f) {
                            slot->f854 += 0.0424f;
                            slot->f85C -= 0.993f;
                            slot->f7B4 += 0.000424f;
                            slot->f7BC -= 0.00993f;
                            slot->f7C0 += 0.000424f;
                            slot->f7C8 -= 0.00993f;
                        }
                    }
                }
            }
        }
    }
}

