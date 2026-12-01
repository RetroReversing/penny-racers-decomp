#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 f0; u8 pad1[0x3D]; u16 f3E; u16 f40; u8 pad42[0x22]; } Rec;
typedef struct { u16 timer; u8 pad2[2]; u8 page; u8 pad5[9]; u8 cur; u8 padF; u8 sel; u8 pad11; u8 kind; u8 pad13[3]; u8 f16; u8 pad17; u8 f18; } State;
extern Rec D_8011F2F0[];
extern State sMenuState;
extern u8 trackPointHeader[];
extern u8 cursorExtendFlag;
extern u8 menuNextScene;
extern u8 D_801E9B34;
extern s32 D_8021DEB4;
s32 getMenuNavMask(s32, s32, s32);
void playStageSound(s32, s32);
void requestMenuScreen(s32, s32);
void initMenuSlotMap(void);
void updateMenuGridCursor(u8, u8, u8);
void debugPrintf(void *, s32);

/* Select menu: the first screen picks one of two options (cur 0 or 1), each of
 * which opens a page grid of slots. Pressing a slot records the choice and
 * moves on; cancel steps back. Sounds are on stage channel 7. */
void func_80216958(u16 id) {
    Rec *rec = &D_8011F2F0[id];
    u8 *cur = &sMenuState.cur;
    u8 *page = &sMenuState.page;
    u8 *sel = &sMenuState.sel;
    s32 keys = getMenuNavMask(0x1E, 7, 0);

    switch (rec->f3E) {
    case 0:
        if (menuNextScene == 2) {
            *cur = 1;
            rec->f3E = 0x30;
        } else {
            rec->f3E = 0x10;
        }
        break;
    case 0x10:
        rec->f40 = 1;
        rec->f3E = 0x11;
    case 0x11:
        if (keys & 1) {
            if (*cur != 0) {
                (*cur)--;
                playStageSound(7, 0x3B);
            }
        }
        if (keys & 2) {
            if (*cur != 2) {
                (*cur)++;
                playStageSound(7, 0x3B);
            }
        }
        if (keys & 0x10) {
            keys = 0;
            playStageSound(7, 0x3D);
            rec->f3E = 0xF0;
            switch (*cur) {
            case 0:
                rec->f3E = 0x20;
                sMenuState.f18 = 0;
                requestMenuScreen(7, 0);
                break;
            case 1:
                rec->f3E = 0x30;
                sMenuState.f18 = 0;
                requestMenuScreen(7, 0);
                break;
            }
        }
        if (keys & 0x20) {
            playStageSound(7, 0x3A);
            rec->f3E = 0xF0;
        }
        break;
    case 0x20:
        sMenuState.kind = 0xC;
        initMenuSlotMap();
        *page = 0;
        *sel = 0;
        rec->f40 = 3;
        rec->f3E = 0x21;
    case 0x21:
        updateMenuGridCursor(keys, *page, *sel);
        if (keys & 0x10) {
            keys = 0;
            playStageSound(7, 0x3D);
            D_801E9B34 = *page + *sel;
            if (D_801E9B34 >= 8) {
                D_801E9B34 -= 8;
                debugPrintf(&D_8021DEB4, D_801E9B34);
                requestMenuScreen(5, 0);
                trackPointHeader[3] = trackPointHeader[2];
            } else {
                requestMenuScreen(8, 0);
                trackPointHeader[3] = trackPointHeader[2];
                rec->f0 = 0;
                rec->f3E = 0x21;
            }
        }
        if (keys & 0x20) {
            playStageSound(7, 0x3A);
            rec->f3E = 0x10;
        }
        break;
    case 0x30:
        sMenuState.kind = 4;
        initMenuSlotMap();
        *page = 0;
        *sel = 0;
        rec->f40 = 5;
        rec->f3E = 0x31;
    case 0x31:
        updateMenuGridCursor(keys, *page, *sel);
        if (keys & 0x10) {
            if (cursorExtendFlag == 1) {
                keys = 0;
                playStageSound(7, 0x3D);
                D_801E9B34 = *page;
                debugPrintf(&D_8021DEB4, D_801E9B34);
                requestMenuScreen(4, 0);
            } else {
                playStageSound(7, 0x3E);
            }
        }
        if (keys & 0x20) {
            playStageSound(7, 0x3A);
            rec->f3E = 0x10;
        }
        break;
    case 0x40:
        rec->f0++;
        if (rec->f0 >= 0x15) {
            rec->f0 = 0;
            rec->f3E = 0x41;
        }
        break;
    case 0x41:
        rec->f0++;
        if (rec->f0 >= 0x5B) {
            rec->f3E = 0x21;
        }
        break;
    case 0xF0:
        sMenuState.f16 = 0;
        sMenuState.timer = 0x10;
        rec->f40 = 1;
        menuNextScene = 5;
        break;
    }
}
