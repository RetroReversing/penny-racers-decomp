#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 waterObjTemplate[];
extern void animateWaveVerticesAlt(void);
extern void drawWaterStrips(void);
extern void spawnStageProps(void);
extern void spawnStage2Objects(void);
extern void spawnStage3Objects(void);
extern void spawnLiftAndRacerObjects(void);
extern void spawnStage5Objects(void);
extern void spawnWaterStageObjects(void);
extern void spawnWaterStageExtraObjects(void);
extern void spawnStageWaterDecorObjects(void);
extern void spawnStageObjectSet(void);
s16 objCreate(s32, s32, s32, s32, s32, s32, void *, void *, void *, f32, f32, f32, s32, f32, s32, f32, f32, f32);
/* Spawns the water object for a stage select entry, then runs that stage's setup. Stage 0 has no water. */ void func_8013D1A4(u16 stageId)
{
  switch (stageId)
  {
    case 0:
      break;
    case 1:
      objCreate(0, 0, 2, 0, 0x51, 0xFF, &waterObjTemplate, animateWaveVerticesAlt, drawWaterStrips, 604.0f, 108.0f, -1700.0f, 0, 90.0f, 0, 1.0f, 1.0f, 1.0f);
      spawnStageProps();
      break;
    case 2:
      objCreate(0, 0, 2, 0, 0x51, 0xFF, &waterObjTemplate, animateWaveVerticesAlt, drawWaterStrips, -4.0f, 108.0f, -1650.0f, 0, 270.0f, 0, 1.0f, 1.0f, 1.0f);
      spawnStage2Objects();
      break;
    case 3:
      objCreate(0, 0, 2, 0, 0x51, 0xFF, &waterObjTemplate, animateWaveVerticesAlt, drawWaterStrips, -1804.0f, 108.0f, -700.0f, 0, 270.0f, 0, 1.0f, 1.0f, 1.0f);
      spawnStage3Objects();
      break;
    case 4:
      objCreate(0, 0, 2, 0, 0x51, 0xFF, &waterObjTemplate, animateWaveVerticesAlt, drawWaterStrips, 1400.0f, 108.0f, 4.0f, 0, 0.0f, 0, 0.96f, 1.0f, 1.0f);
      spawnLiftAndRacerObjects();
      break;
    case 5:
      objCreate(0, 0, 2, 0, 0x51, 0xFF, &waterObjTemplate, animateWaveVerticesAlt, drawWaterStrips, -2222.0f, 116.0f, 2.0f, 0, 0.0f, 0, 1.2f, 1.0f, 1.0f);
      spawnStage5Objects();
      break;
    case 6:
      objCreate(0, 0, 2, 0, 0x51, 0xFF, &waterObjTemplate, animateWaveVerticesAlt, drawWaterStrips, 2300.0f, 108.0f, 1204.0f, 0, 0.0f, 0, 1.0f, 1.0f, 1.0f);
      spawnWaterStageObjects();
      break;
    case 7:
      objCreate(0, 0, 2, 0, 0x51, 0xFF, &waterObjTemplate, animateWaveVerticesAlt, drawWaterStrips, 4.0f, 108.0f, 392.0f, 0, 90.0f, 0, 0.92f, 1.0f, 1.0f);
      spawnWaterStageExtraObjects();
      break;
    case 8:
      objCreate(0, 0, 2, 0, 0x51, 0xFF, &waterObjTemplate, animateWaveVerticesAlt, drawWaterStrips, 1400.0f, 108.0f, -1196.0f, 0, 0.0f, 0, 1.0f, 1.0f, 1.0f);
      spawnStageWaterDecorObjects();
      break;
    case 9:
      objCreate(0, 0, 2, 0, 0x51, 0xFF, &waterObjTemplate, animateWaveVerticesAlt, drawWaterStrips, 604.0f, 108.0f, 3987.5f, 0, 90.0f, 0, 1.0f, 1.0f, 1.0f);
      spawnStageObjectSet();
      break;
  }
}

