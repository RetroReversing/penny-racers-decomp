#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
void loadColorPalette(u16, void *, u8, u8);
s16 func_80149F40(u8, s32, s8);
void setCarPartSprites(void *);

typedef struct { u8 pad[4]; void *anim; } Script;
typedef struct { u8 flag; } Node;
typedef struct {
    u8 pad0[2];
    u16 flags;
    u8 pad4[0x10];
    u16 link;
    u8 pad16[0x12];
    f32 angle;
    u8 pad2C[0x12];
    u16 state;
    u8 pad40[0x10];
    u8 *script;
    u8 pad54[0x10];
} Obj;
typedef struct {
    u8 pad0[2];
    u16 timer;
    u8 pad4[0x22C];
    s16 f230;
    u8 pad232[0x302];
    s16 f534;
    u8 pad536[2];
    s16 f538;
    s16 f53A;
    u8 pad53C[0x3B4];
} Car;
typedef struct { s8 a[0xAA]; s8 b[0x22]; s8 c[0x22]; s8 d[0x22]; } Parts;
typedef struct { u8 pad[0xC]; } Anim;
typedef struct { u8 id; u8 a; u8 pad[4]; u8 b; u8 c; u8 d; } Sel;

extern Obj D_8011F2F0[];
extern Car sCars[];
extern s8 D_8021E231[];
extern s8 D_8021E2DB[];
extern s8 D_8021E2FD[];
extern s8 D_8021E31F[];
extern Sel D_8021EEA7;
extern u8 noticeSlotBytes[][0xE];
extern u8 D_8021F0A0[][0x20];
extern Anim D_80237DC0[];
extern u16 previewObjIndex;
extern f64 D_8021DD18;

/* Per-frame update for the car preview object. On its first run it marks itself and waits; once the selection is ready it loads the chosen car's stats and parts, sets the preview's palette and animation, and eases its angle while the script is idle. */
void func_8020FC20(u16 objIndex)
{
    Obj *obj = &D_8011F2F0[objIndex];
    Car *car;
    Sel *sel;
    s32 body;
    s32 tableRow;
    u8 unused[0x18];

    switch (obj->state) {
    case 0:
        obj->flags |= 0x8000;
        obj->state = 0x10;
        break;
    case 0x10:
        do { sel = &D_8021EEA7; } while (0);
        car = &sCars[sel->id];
        car->timer = previewObjIndex;
        car->f534 = (u8) func_80149F40(sel->id, 5, D_8021E2DB[(tableRow = sel->id * 0x110) + sel->b]);
        car->f538 = (u8) func_80149F40(sel->id, 6, D_8021E2FD[(tableRow = sel->id * 0x110) + sel->c]);
        car->f53A = (u8) func_80149F40(sel->id, 7, D_8021E31F[(tableRow = sel->id * 0x110) + sel->d]);
        car->f230 = D_8021E231[(tableRow = sel->id * 0x110) + sel->a];
        setCarPartSprites(car);
        body = D_8021E231[(tableRow = sel->id * 0x110) + sel->a];
        ((Script *) D_8011F2F0[D_8011F2F0[previewObjIndex].link].script)->anim = &D_80237DC0[body];
        loadColorPalette(D_8011F2F0[previewObjIndex].link, D_8021F0A0[sel->id], body, noticeSlotBytes[sel->id][body]);
        if (*obj->script == 0) {
            obj->angle -= D_8021DD18;
            if (obj->angle < 0.0f) {
                obj->angle += 360.0f;
            }
        }
        break;
    }
}
