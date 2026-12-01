#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 time; u8 pad[0x63]; } Rec8011F2FC;
extern Rec8011F2FC racerTimerFlags[];
extern u16 D_8006FB1C;
extern char D_801839E0[];
extern void debugPrintf();

/* Appends an RDP set-primitive-color command for racer racerIndex to the display list at *dlPtr. The colour fades from white to black, then to dark red and bright red, by racer timer; when the D_8006FB1C flag bit 0 is clear the colour is forced to white and alpha is raised by 100 (capped at 255). */
void func_80164364(u32 **dlPtr, u16 racerIndex) {
    s32 red;
    s32 green;
    s32 blue;
    u32 alpha;
    u32 *cmd;

    switch (racerTimerFlags[racerIndex].time) {
    case 0 ... 0x77:
        red = 0xFF;
        green = 0xFF;
        blue = 0xFF;
        break;
    case 0x78 ... 0x8B:
        red = 0xC8;
        green = 0xC8;
        blue = 0xC8;
        break;
    case 0x8C ... 0x9F:
        red = 0xA0;
        green = 0xA0;
        blue = 0xA0;
        break;
    case 0xA0 ... 0xB3:
        red = 0x50;
        green = 0x50;
        blue = 0x50;
        break;
    case 0xB4 ... 0xC7:
        red = 0;
        green = 0;
        blue = 0;
        break;
    case 0xC8 ... 0xDB:
        red = 0x80;
        green = 0;
        blue = 0;
        break;
    case 0xDC ... 0xFF:
        red = 0xFF;
        green = 0;
        blue = 0;
        break;
    default:
        debugPrintf(D_801839E0);
        return;
    }
    alpha = racerTimerFlags[racerIndex].time;
    if (!(D_8006FB1C & 1)) {
        blue = 0xFF;
        green = 0xFF;
        red = 0xFF;
        alpha += 0x64;
        if (alpha > 0xFF) {
            alpha = 0xFF;
        }
    }
    cmd = *dlPtr;
    *dlPtr = cmd + 2;
    cmd[0] = 0xFA000000;
    cmd[1] = (red << 24) | (green << 16) | (blue << 8) | (alpha & 0xFF);
}

