#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s16 objCreate();
void spawnSceneFadeObjects(void);
void createNoticeScreenObj(void);
void setScreenTransition();
void spawnRecordSprite(s32, f32, f32, s32, s32, s32);
extern u8 D_801D5A90[];
extern u8 D_801D6670[];
extern u8 D_801DF62C[];
extern u8 D_801DFDEC[];
extern s16 sceneRenderObjId;
void emitSceneRenderState(void);

/* Creates the scene's background, fade, notice and transition objects, then sets up the screen transition and scene fade. */
void func_801E0D38(void)
{
    sceneRenderObjId = objCreate(0, 0, 3, 0, 0x40, 0xFF, 0, NULL, &emitSceneRenderState, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    objCreate(0, 0, 3, 0, 0x80, 0xFF, 0, D_801DF62C, D_801DFDEC, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    createNoticeScreenObj();
    setScreenTransition(0, 0x3C, 0xFF, 0xFF, 0xFF);
    spawnSceneFadeObjects();
    spawnRecordSprite(0x41, 0.0f, 0.0f, 0, 0, 0xA0);
    objCreate(0, 0xFF, 3, 0, 0x7F, 0, 0, D_801D5A90, NULL, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    objCreate(0, 0xFF, 3, 0, 0x7F, 0, 0, D_801D6670, NULL, 0, 0, 0, 0, 0, 0, 0, 0, 0);
}
