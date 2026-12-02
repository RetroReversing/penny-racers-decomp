extern void *gfxRetraceFunc;
extern void *gfxPreRenderFunc;
extern s32 gfxPendingTasks;
extern s32 gfxMesgBuf[];
extern s32 gfxMesgQueue[];

s32 nuScAddClient(s32 *, s32 *, s32);
s32 func_80033A90(s32 *, s32 *, s32);
s32 osRecvMesg(s32 *, s16 **, s32);

/* Graphics thread message loop: registers for retrace messages and dispatches the retrace and pre-render callbacks. */ void gfxThreadLoop(void) {
    s32 scClient[4];
    s16 *msg;

    gfxRetraceFunc = NULL;
    gfxPreRenderFunc = NULL;
    func_80033A90(gfxMesgQueue, gfxMesgBuf, 8);
    nuScAddClient(scClient, gfxMesgQueue, 3);
    while (1) {
        osRecvMesg(gfxMesgQueue, &msg, 1);
        switch (*msg) {
        case 1:
            if (gfxRetraceFunc != NULL) {
                ((void (*)(s32))gfxRetraceFunc)(gfxPendingTasks);
            }
            break;
        case 2:
            if (gfxPreRenderFunc != NULL) {
                ((void (*)(void))gfxPreRenderFunc)();
            }
            break;
        }
    }
}
