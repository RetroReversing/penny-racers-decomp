#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x3E]; u16 f3E; u8 pad40[0x20]; u8 *f60; } Rec;
typedef struct { u8 sel; u8 cur; u8 digit; u8 count; u8 pad4[0x30]; u16 chars[0x56]; s32 flags; } Menu;
extern Rec D_8011F2F0[];
extern Menu courseSelectMenu;
extern u16 D_8018BC3C;
typedef struct { s8 v; } Pad;
extern Pad menuInputLock;
extern s8 D_8021E231[];
extern u8 D_8021B420[];
extern u8 D_8021B430[];
extern u16 nameBuffer[][9];
extern u16 carSlotRowBuf[][14][8];
extern u8 noticeSlotBytes[][14];
extern u8 D_8021F036[];
extern s32 D_8021AFDC;
extern s32 D_80168BB0;
s32 getMenuNavMask(s32, s32, s32);
void playMenuSound(s32);
void updateSelectionCursor(void);
void setScreenTransition(s32, s32, s32, s32, s32);
void initModelTransforms(void);
void initObjList(void);
void createNoticeScreenObj(void);
void setEntryColor(u16, s32, s32, s32);

/* Name entry screen: the cursor moves over the character grid, a press on a
 * character writes it into the name and advances the digit. Ok leaves the screen;
 * when the transition finishes, the names are saved and the next screen is set. */
void func_80211094(u16 id) {
    s32 keys = getMenuNavMask(0x14, 3, menuInputLock.v);
    s32 i;
    s32 j;

    switch (D_8011F2F0[id].f3E) {
    case 0:
    case 0x10: {
        u8 next = D_8021B420[keys & 0xF];

        if (next != 0xFF) {
            next = D_8021B430[courseSelectMenu.cur * 4 + next];
            if (next != 0xFF) {
                courseSelectMenu.cur = next;
                playMenuSound(0x3B);
            }
        }
        updateSelectionCursor();
        if (keys & 0x80) {
            if (courseSelectMenu.digit != 0) {
                courseSelectMenu.digit--;
                playMenuSound(0x3B);
            }
        }
        if (keys & 0x40) {
            if (courseSelectMenu.digit != 7) {
                courseSelectMenu.digit++;
                playMenuSound(0x3B);
            }
        }
        if (keys & 0x10) {
            keys = 0;
            playMenuSound(0x3D);
            switch (courseSelectMenu.cur) {
            case 0x5A:
                setScreenTransition(2, 6, 0, 0, 0);
                D_8011F2F0[id].f3E = 0x20;
                break;
            case 0x55: {
                s32 row = menuInputLock.v * 0x110;

                j = D_8021E231[row + courseSelectMenu.sel];

                nameBuffer[j][courseSelectMenu.digit] = courseSelectMenu.chars[courseSelectMenu.cur];
                if (courseSelectMenu.digit != 0) {
                    courseSelectMenu.digit--;
                }
                break;
            }
            default: {
                s32 row = menuInputLock.v * 0x110;

                j = D_8021E231[row + courseSelectMenu.sel];

                nameBuffer[j][courseSelectMenu.digit] = courseSelectMenu.chars[courseSelectMenu.cur];
                if (courseSelectMenu.digit != 7) {
                    courseSelectMenu.digit++;
                }
                break;
            }
            }
        }
        if (keys & 0x20) {
            courseSelectMenu.flags &= ~0x8000;
            playMenuSound(0x3B);
        }
        break;
    }
    case 0x20:
        if (*D_8011F2F0[D_8018BC3C].f60 == 0) {
            for (i = 0; i < 14; i++) {
                for (j = 0; j < 8; j++) {
                    carSlotRowBuf[menuInputLock.v][i][j] = nameBuffer[i][j];
                }
                noticeSlotBytes[menuInputLock.v][i] = D_8021F036[i];
            }
            initModelTransforms();
            initObjList();
            createNoticeScreenObj();
            setEntryColor(D_8018BC3C, 0, 0, 0);
            D_8021AFDC = 0x12;
            D_80168BB0 = 0x10;
        }
        break;
    }
}
