#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u16 menuFadeLevel;
extern u8 D_80190CA2, D_80190CA4, menuConfirmed[];
typedef struct { u8 pad0[0x40]; u16 state; u8 pad42[0x22]; } Obj;
extern Obj D_8011F2F0[];
void gfxSetup2DState();
void gfxSetPrimAlpha(void *, u16);
void gfxSetPrimColor(void *, u8, u8, u8, u16);
void gfxDrawSprite(void *, s32, s32, s32, s32);
/* Draws the selection panel for object id: state 0 arms it, state 0x10 draws the sprite grid with the highlighted choices. */ void func_8021662C(void *gp, u16 id)
{
    Obj *o = &D_8011F2F0[id];
    s32 a, b, c;
    u16 *pid = &menuFadeLevel;

    gfxSetup2DState();
    switch (o->state) {
    case 0:
        o->state = 0x10;
        break;
    case 0x10:
        a = menuConfirmed[0xE];
        b = 0x7F;
        if (menuConfirmed[0] != 0) {
            a = 0x7F;
            b = menuConfirmed[0xE];
        }
        gfxSetPrimColor(gp, a, a, a, *pid);
        gfxDrawSprite(gp, 0x40, 0x48, 0xA, 0xD);
        gfxDrawSprite(gp, 0x40, 0x80, 0xA, 0xE);
        gfxDrawSprite(gp, 0xF8, 0x48, 0xA, 0xF);
        gfxDrawSprite(gp, 0xF8, 0x80, 0xA, 0x10);
        gfxSetPrimAlpha(gp, *pid);
        gfxDrawSprite(gp, 0x76, 0x3A, 0xA, 4);
        a = 0xFF;
            c = 0x7F;
            if (D_80190CA2 != 0) {
                a = 0x7F;
                c = 0xFF;
            }
            gfxSetPrimColor(gp, a, a, a, *pid);
            gfxDrawSprite(gp, 0x49, 0x51, 0xA, 0);
            gfxSetPrimColor(gp, c, c, c, *pid);
        gfxDrawSprite(gp, 0xA2, 0x51, 0xA, 1);
        gfxSetPrimColor(gp, b, b, b, *pid);
        gfxDrawSprite(gp, 0x40, 0x98, 0xA, 0xD);
        gfxDrawSprite(gp, 0x40, 0xD0, 0xA, 0xE);
        gfxDrawSprite(gp, 0xF8, 0x98, 0xA, 0xF);
        gfxDrawSprite(gp, 0xF8, 0xD0, 0xA, 0x10);
        gfxSetPrimAlpha(gp, *pid);
        gfxDrawSprite(gp, 0x76, 0x89, 0xA, 5);
        a = 0xFF;
        c = 0x7F;
        if (D_80190CA4 != 0) {
            a = 0x7F;
            c = 0xFF;
        }
        gfxSetPrimColor(gp, a, a, a, *pid);
        gfxDrawSprite(gp, 0x49, 0xA1, 0xA, 2);
        gfxSetPrimColor(gp, c, c, c, *pid);
        gfxDrawSprite(gp, 0xA2, 0xA1, 0xA, 3);
        break;
    }
}

