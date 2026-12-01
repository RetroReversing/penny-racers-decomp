#include "decompdecomp_sync_461454c3d42fc01f8e99.h"
#line 1 "func.c"
extern char D_8011F2F0[];
extern u8 racerTimerFlags[];
extern u8 viewIndex;
extern char D_8018A264[];

/* Draw callback for skid dust: when its view is active and the mode is 1, emits the RDP setup, then always emits the primitive colour from the object's timer flags. */
void func_8013B0D4(void **dlPtr, s32 objIndex) {
    u8 view;
    u8 mode;
    void *cmd0;
    void *cmd1;
    void *cmd2;
    void *cmd3;

    view = *(D_8011F2F0 + ((objIndex & 0xFFFF) * 0x64));
    if (view == viewIndex) {
        mode = *(D_8018A264 + view);
        if (mode == 1) {
            cmd1 = *dlPtr;
            *dlPtr = cmd1 + 8;
            *(s32 *)cmd1 = 0xE7000000;              /* RDP pipe sync */
            *(s32 *)((s8 *)cmd1 + 4) = 0;
            cmd2 = *dlPtr;
            *dlPtr = cmd2 + 8;
            *(s32 *)cmd2 = 0xB6000000;              /* clear geometry mode bits */
            *(s32 *)((s8 *)cmd2 + 4) = (s32) mode;
            cmd3 = *dlPtr;
            *dlPtr = cmd3 + 8;
            *(s32 *)cmd3 = 0xB900031D;              /* set other modes */
            *(s32 *)((s8 *)cmd3 + 4) = 0x504340;
        }
    }
    cmd0 = *dlPtr;
    *dlPtr = cmd0 + 8;
    *(s32 *)cmd0 = 0xFA000000;                      /* set primitive colour, alpha from timer flags */
    *(s32 *)((s8 *)cmd0 + 4) = (s32) (*(racerTimerFlags + ((objIndex & 0xFFFF) * 0x64)) | ~0xFF);
}
