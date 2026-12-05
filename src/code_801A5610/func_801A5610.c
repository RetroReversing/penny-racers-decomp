#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 f0; u8 pad[4]; } Row5;
typedef struct { s8 f0; u8 pad[4]; } Row5s;
typedef struct { u8 unk0; u8 unk1; u8 unk2; u8 unk3; } MenuState;
typedef struct { u8 unk0; u8 unk1; u16 unk2; u16 unk4; u8 pad6[7]; u8 unkD; u8 padE[0x18 - 0xE]; f32 x; f32 y; f32 z; u8 pad24[0x3E - 0x24]; u16 st; u8 pad40[0x24]; } Car;
typedef struct { u8 pad[8]; } Row;
typedef struct { u8 f0; u8 f1; u8 pad2[2]; Row *f4; u8 pad8[8]; } Part;
typedef struct { s8 x; s8 y; } Pos;
extern Row5 D_801C7081[]; extern Row5s D_801C7082[]; extern Row5s D_801C7083[]; extern Row5 D_801C7084[];
extern MenuState *D_801C7AB0;
extern u8 D_801C6BB8; extern u8 D_801C707A; extern u8 D_801CA130; extern u8 D_801CA13D; extern u8 D_801C7AB9;
extern s8 D_801C7AB7; extern s8 D_801C746C; extern s8 D_801C7AB5; extern u8 D_801C7AB6; extern u8 D_801C7AB4; extern u8 D_801C7AD8[];
extern u8 D_801C5EA8[]; extern u8 D_801C5EB0[]; extern u8 D_801C5EB8[]; extern u8 D_801C5EC0[]; extern u8 D_801C5EC8[]; extern u8 D_801C5ED0[];
extern u16 D_801C6BB4; extern u16 D_801C6BB6; extern u16 D_801C6BE0[]; extern u16 D_801C746A; extern u16 D_801C7078; extern struct { u16 cell; } D_801C7066;
extern Car D_8011F2F0[]; extern Part trackCellData[]; extern u16 trackPointLinks[][4]; extern Row D_8031445C[];
extern Pos D_801C6BB0; extern Pos D_801C7062;
u8 func_801C34CC(u8);
u8 func_801A41D4(s32, u8, s32); u8 func_801A4318(s32, u8, s32); u8 func_801A445C(s32, u8, s32); u8 func_801A4830(s32, u8, s32);
u8 func_801A4C04(s32, u8, s32); u8 func_801A4D4C(s32, u8, s32); u8 func_801A4E94(u8, u8, s32); u8 func_801A524C(u8, u8, s32);
void func_801BB1F0(u8); void func_801BFA1C(u8, u8);

#define SEL D_801CA130
#define NA D_801C6BB8
#define NB D_801C707A
#define NA2 D_801C7AB9
#define NB2 D_801CA13D
#define INFO D_801C7AB0
#define DIR D_801C7AB5
#define LINE(i) D_801C7081[i].f0
#define CODE(i) D_801C7084[i].f0
#define FIX(n) if (INFO->unk0 == 4) { CODE(n) += 0x2E; }
#define OBJY(c) D_8011F2F0[D_801C6BE0[c]].y
#define CLEAR(p) \
    for (i = 0; i < 4; i++) { \
        if (trackPointLinks[p][i] != 0xFFFF) { \
            D_8011F2F0[trackPointLinks[p][i]].unkD = 2; \
            trackPointLinks[p][i] = 0xFFFF; \
            D_801C7AB6--; \
        } \
    }
#define REFRESH(p) \
    cell = D_801C7082[p].f0 + D_801C7083[p].f0 * 0x18; \
    trackCellData[cell].f4 = &D_8031445C[(s8)CODE(p)]; \
    OBJY(cell) = LINE(p) * 0.5f; \
    CLEAR(p); \
    func_801BB1F0(p)

/* After a track glyph is placed or changed at the cursor, updates the neighbouring glyphs' line and code so the track stays connected. */ u8 func_801A5610(void)
{
    u8 changed;
    u8 neighbourGroupA;
    u8 neighbourCodeB;
    u8 neighbourGroupB;
    u8 s4;
    u8 s5;
    u8 s6;
    u8 s7;
    u8 cursorCode;
    u8 neighbourCodeA;
    u8 i;
    u16 cell;

    changed = 0;
    s7 = 0;
    s6 = 0;
    s4 = 0;
    s5 = 0;
    neighbourGroupA = func_801C34CC(NA);
    neighbourGroupB = func_801C34CC(NB);
    if (INFO->unk0 == 3) {
        cursorCode = CODE(SEL);
        neighbourCodeA = CODE(NA);
        neighbourCodeB = CODE(NB);
    } else {
        cursorCode = CODE(SEL) - 0x2E;
        neighbourCodeA = CODE(NA) - 0x2E;
        neighbourCodeB = CODE(NB) - 0x2E;
    }
    if (LINE(SEL) == 0) {
        if (DIR > 0) {
            if (cursorCode < 5) {
                if (func_801A41D4(SEL, NA, neighbourGroupA)) changed |= 1;
                if (func_801A4318(SEL, NB, neighbourGroupB)) changed |= 2;
            } else if ((u8)(cursorCode - 0x05) < 5) {
                if (func_801A4C04(SEL, NA, neighbourGroupA)) changed |= 1;
                if (func_801A4D4C(SEL, NB, neighbourGroupB)) changed |= 2;
            } else if ((u8)(cursorCode - 0xA) < 3) {
                if (func_801A41D4(SEL, NA, neighbourGroupA)) changed |= 1;
                if (func_801A4D4C(SEL, NB, neighbourGroupB)) changed |= 2;
            } else if ((u8)(cursorCode - 0xD) < 3) {
                if (func_801A4318(SEL, NA, neighbourGroupA)) changed |= 1;
                if (func_801A4D4C(SEL, NB, neighbourGroupB)) changed |= 2;
            } else if ((u8)(cursorCode - 0x10) < 3) {
                if (func_801A41D4(SEL, NA, neighbourGroupA)) changed |= 1;
                if (func_801A4C04(SEL, NB, neighbourGroupB)) changed |= 2;
            } else if ((u8)(cursorCode - 0x13) < 3) {
                if (func_801A4318(SEL, NA, neighbourGroupA)) changed |= 1;
                if (func_801A4C04(SEL, NB, neighbourGroupB)) changed |= 2;
            } else if ((u8)(cursorCode - 0x16) < 5) {
                if (neighbourCodeA < 5) {
                    if (NA != INFO->unk2 && LINE(NA) == 0x3C) {
                        CODE(NA) = D_801C5EC0[neighbourGroupA];
                        FIX(NA);
                        changed |= 1;
                    }
                } else if ((u8)(neighbourCodeA - 0x16) < 5) {
                    if (NA != INFO->unk2 && LINE(NA) == 0x3C) {
                        LINE(NA) = 0x78;
                        CODE(NA) = D_801C5EA8[neighbourGroupA];
                        FIX(NA);
                        changed |= 1;
                    }
                } else if ((u8)(neighbourCodeA - 0x1B) < 5) {
                    if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                        if (D_801C7AB7 == NA2) s5 = 1;
                        if (D_801C746C == NA2) s4 = 1;
                        s6 = func_801A41D4(NA, NA2, func_801C34CC(NA2));
                        LINE(NA) = 0x3C;
                        CODE(NA) = D_801C5EC0[neighbourGroupA];
                        FIX(NA);
                        changed |= 1;
                    }
                }
                if (func_801A4318(SEL, NB, neighbourGroupB)) changed |= 2;
            } else if ((u8)(cursorCode - 0x1B) < 5) {
                if (func_801A41D4(SEL, NA, neighbourGroupA)) changed |= 1;
                if (neighbourCodeB < 5) {
                    if (NB != INFO->unk2 && LINE(NB) == 0x3C) {
                        CODE(NB) = D_801C5EB8[neighbourGroupB];
                        FIX(NB);
                        changed |= 2;
                    }
                } else if ((u8)(neighbourCodeB - 0x16) < 5) {
                    if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                        if (D_801C7AB7 == NB2) s5 = 1;
                        if (D_801C746C == NB2) s4 = 1;
                        s7 = func_801A4318(NB, NB2, func_801C34CC(NB2));
                        LINE(NB) = 0x3C;
                        CODE(NB) = D_801C5EB8[neighbourGroupB];
                        FIX(NB);
                        changed |= 2;
                    }
                } else if ((u8)(neighbourCodeB - 0x1B) < 5) {
                    if (NB != INFO->unk2 && LINE(NB) == 0x3C) {
                        LINE(NB) = 0x78;
                        CODE(NB) = D_801C5EA8[neighbourGroupB];
                        FIX(NB);
                        changed |= 2;
                    }
                }
            } else if ((u8)(cursorCode - 0x20) < 5) {
                if ((u8)(neighbourCodeA - 0x05) < 5) {
                    if (NA != INFO->unk2 && LINE(NA) == 0x3C) {
                        CODE(NA) = D_801C5ED0[neighbourGroupA];
                        FIX(NA);
                        changed |= 1;
                    }
                } else if ((u8)(neighbourCodeA - 0x20) < 5) {
                    if (NA != INFO->unk2 && LINE(NA) == 0x3C) {
                        LINE(NA) = 0x78;
                        CODE(NA) = D_801C5EB0[neighbourGroupA];
                        FIX(NA);
                        changed |= 1;
                    }
                } else if ((u8)(neighbourCodeA - 0x25) < 5) {
                    if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                        if (D_801C7AB7 == NA2) s5 = 1;
                        if (D_801C746C == NA2) s4 = 1;
                        s6 = func_801A4C04(NA, NA2, func_801C34CC(NA2));
                        LINE(NA) = 0x3C;
                        CODE(NA) = D_801C5ED0[neighbourGroupA];
                        FIX(NA);
                        changed |= 1;
                    }
                }
                if (func_801A4D4C(SEL, NB, neighbourGroupB)) changed |= 2;
            } else if ((u8)(cursorCode - 0x25) < 5) {
                if (func_801A4C04(SEL, NA, neighbourGroupA)) changed |= 1;
                if ((u8)(neighbourCodeB - 0x05) < 5) {
                    if (NB != INFO->unk2 && LINE(NB) == 0x3C) {
                        CODE(NB) = D_801C5EC8[neighbourGroupB];
                        FIX(NB);
                        changed |= 2;
                    }
                } else if ((u8)(neighbourCodeB - 0x20) < 5) {
                    if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                        if (D_801C7AB7 == NB2) s5 = 1;
                        if (D_801C746C == NB2) s4 = 1;
                        s7 = func_801A4D4C(NB, NB2, func_801C34CC(NB2));
                        LINE(NB) = 0x3C;
                        CODE(NB) = D_801C5EC8[neighbourGroupB];
                        FIX(NB);
                        changed |= 2;
                    }
                } else if ((u8)(neighbourCodeB - 0x25) < 5) {
                    if (NB != INFO->unk2 && LINE(NB) == 0x3C) {
                        LINE(NB) = 0x78;
                        CODE(NB) = D_801C5EB0[neighbourGroupB];
                        FIX(NB);
                        changed |= 2;
                    }
                }
            } else if ((s8)cursorCode == 0x2A) {
                func_801A4D4C(SEL, NB, neighbourGroupB);
                changed = 2;
            } else if ((s8)cursorCode == 0x2B) {
                func_801A4C04(SEL, NA, neighbourGroupA);
                changed = 1;
            } else if ((s8)cursorCode == 0x2C) {
                func_801A4318(SEL, NB, neighbourGroupB);
                changed = 2;
            } else if ((s8)cursorCode == 0x2D) {
                func_801A41D4(SEL, NA, neighbourGroupA);
                changed = 1;
            }
            D_8011F2F0[D_801C6BE0[D_801C7078]].y = 30.0f;
        } else if (DIR < 0) {
            if ((u8)(cursorCode - 0x16) < 5) {
                if (neighbourCodeA < 5) {
                    if (NA != INFO->unk2 && LINE(NA) == 0x3C) {
                        LINE(NA) = 0;
                        CODE(NA) = D_801C5EB8[neighbourGroupA];
                        FIX(NA);
                        changed |= 1;
                    }
                } else if ((u8)(neighbourCodeA - 0x16) < 5) {
                    if (NA != INFO->unk2 && LINE(NA) == 0x3C) {
                        if (D_801C7AB7 == NA2) s5 = 1;
                        if (D_801C746C == NA2) s4 = 1;
                        s6 = func_801A445C(NA, NA2, func_801C34CC(NA2));
                        LINE(NA) = 0;
                        CODE(NA) = D_801C5EB8[neighbourGroupA];
                        FIX(NA);
                        changed |= 1;
                    }
                } else if ((u8)(neighbourCodeA - 0x1B) < 5) {
                    if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                        CODE(NA) = D_801C5EA8[neighbourGroupA];
                        FIX(NA);
                        changed |= 1;
                    }
                }
                D_801C7AB4 = D_801C5EA8[func_801C34CC(SEL)];
                if (INFO->unk0 == 4) D_801C7AB4 += 0x2E;
            } else if ((u8)(cursorCode - 0x1B) < 5) {
                if (neighbourCodeB < 5) {
                    if (NB != INFO->unk2 && LINE(NB) == 0x3C) {
                        LINE(NB) = 0;
                        CODE(NB) = D_801C5EC0[neighbourGroupB];
                        FIX(NB);
                        changed |= 2;
                    }
                } else if ((u8)(neighbourCodeB - 0x16) < 5) {
                    if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                        CODE(NB) = D_801C5EA8[neighbourGroupB];
                        FIX(NB);
                        changed |= 2;
                    }
                } else if ((u8)(neighbourCodeB - 0x1B) < 5) {
                    if (NB != INFO->unk2 && LINE(NB) == 0x3C) {
                        if (D_801C7AB7 == NB2) s5 = 1;
                        if (D_801C746C == NB2) s4 = 1;
                        s7 = func_801A4830(NB, NB2, func_801C34CC(NB2));
                        LINE(NB) = 0;
                        CODE(NB) = D_801C5EC0[neighbourGroupB];
                        FIX(NB);
                        changed |= 2;
                    }
                }
                D_801C7AB4 = D_801C5EA8[func_801C34CC(SEL)];
                if (INFO->unk0 == 4) D_801C7AB4 += 0x2E;
            } else if ((u8)(cursorCode - 0x20) < 5) {
                if ((u8)(neighbourCodeA - 0x05) < 5) {
                    if (NA != INFO->unk2 && LINE(NA) == 0x3C) {
                        LINE(NA) = 0;
                        CODE(NA) = D_801C5EC8[neighbourGroupA];
                        FIX(NA);
                        changed |= 1;
                    }
                } else if ((u8)(neighbourCodeA - 0x20) < 5) {
                    if (NA != INFO->unk2 && LINE(NA) == 0x3C) {
                        if (D_801C7AB7 == NA2) s5 = 1;
                        if (D_801C746C == NA2) s4 = 1;
                        s6 = func_801A4E94(NA, NA2, func_801C34CC(NA2));
                        LINE(NA) = 0;
                        CODE(NA) = D_801C5EC8[neighbourGroupA];
                        FIX(NA);
                        changed |= 1;
                    }
                } else if ((u8)(neighbourCodeA - 0x25) < 5) {
                    if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                        CODE(NA) = D_801C5EB0[neighbourGroupA];
                        FIX(NA);
                        changed |= 1;
                    }
                }
                D_801C7AB4 = D_801C5EB0[func_801C34CC(SEL)];
                if (INFO->unk0 == 4) D_801C7AB4 += 0x2E;
            } else if ((u8)(cursorCode - 0x25) < 5) {
                if ((u8)(neighbourCodeB - 0x05) < 5) {
                    if (NB != INFO->unk2 && LINE(NB) == 0x3C) {
                        LINE(NB) = 0;
                        CODE(NB) = D_801C5ED0[neighbourGroupB];
                        FIX(NB);
                        changed |= 2;
                    }
                } else if ((u8)(neighbourCodeB - 0x20) < 5) {
                    if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                        CODE(NB) = D_801C5EB0[neighbourGroupB];
                        FIX(NB);
                        changed |= 2;
                    }
                } else if ((u8)(neighbourCodeB - 0x25) < 5) {
                    if (NB != INFO->unk2 && LINE(NB) == 0x3C) {
                        if (D_801C7AB7 == NB2) s5 = 1;
                        if (D_801C746C == NB2) s4 = 1;
                        s7 = func_801A524C(NB, NB2, func_801C34CC(NB2));
                        LINE(NB) = 0;
                        CODE(NB) = D_801C5ED0[neighbourGroupB];
                        FIX(NB);
                        changed |= 2;
                    }
                }
                D_801C7AB4 = D_801C5EB0[func_801C34CC(SEL)];
                if (INFO->unk0 == 4) D_801C7AB4 += 0x2E;
            }
        }
        } else if (LINE(SEL) == 0x3C) {
            if (DIR > 0) {
                if (cursorCode < 5) {
                    if (neighbourCodeA < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            CODE(NA) = D_801C5EC0[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x16) < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            LINE(NA) = 0x78;
                            CODE(NA) = D_801C5EA8[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x1B) < 5) {
                        if (NA != INFO->unk2 && LINE(NA) == 0) {
                            if (D_801C7AB7 == NA2) s5 = 1;
                            if (D_801C746C == NA2) s4 = 1;
                            s6 = func_801A41D4(NA, NA2, func_801C34CC(NA2));
                            LINE(NA) = 0x3C;
                            CODE(NA) = D_801C5EC0[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    }
                    if (neighbourCodeB < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            CODE(NB) = D_801C5EB8[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x16) < 5) {
                        if (NB != INFO->unk2 && LINE(NB) == 0) {
                            if (D_801C7AB7 == NB2) s5 = 1;
                            if (D_801C746C == NB2) s4 = 1;
                            s7 = func_801A4318(NB, NB2, func_801C34CC(NB2));
                            LINE(NB) = 0x3C;
                            CODE(NB) = D_801C5EB8[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x1B) < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            LINE(NB) = 0x78;
                            CODE(NB) = D_801C5EA8[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    }
                } else if ((u8)(cursorCode - 0x05) < 5) {
                    if ((u8)(neighbourCodeA - 0x05) < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            CODE(NA) = D_801C5ED0[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x20) < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            LINE(NA) = 0x78;
                            CODE(NA) = D_801C5EB0[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x25) < 5) {
                        if (NA != INFO->unk2 && LINE(NA) == 0) {
                            if (D_801C7AB7 == NA2) s5 = 1;
                            if (D_801C746C == NA2) s4 = 1;
                            s6 = func_801A4C04(NA, NA2, func_801C34CC(NA2));
                            LINE(NA) = 0x3C;
                            CODE(NA) = D_801C5ED0[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    }
                    if ((u8)(neighbourCodeB - 0x05) < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            CODE(NB) = D_801C5EC8[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x20) < 5) {
                        if (NB != INFO->unk2 && LINE(NB) == 0) {
                            if (D_801C7AB7 == NB2) s5 = 1;
                            if (D_801C746C == NB2) s4 = 1;
                            s7 = func_801A4D4C(NB, NB2, func_801C34CC(NB2));
                            LINE(NB) = 0x3C;
                            CODE(NB) = D_801C5EC8[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x25) < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            LINE(NB) = 0x78;
                            CODE(NB) = D_801C5EB0[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    }
                } else if ((u8)(cursorCode - 0xA) < 3) {
                    if (neighbourCodeA < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            CODE(NA) = D_801C5EC0[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x16) < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            LINE(NA) = 0x78;
                            CODE(NA) = D_801C5EA8[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x1B) < 5) {
                        if (NA != INFO->unk2 && LINE(NA) == 0) {
                            if (D_801C7AB7 == NA2) s5 = 1;
                            if (D_801C746C == NA2) s4 = 1;
                            s6 = func_801A41D4(NA, NA2, func_801C34CC(NA2));
                            LINE(NA) = 0x3C;
                            CODE(NA) = D_801C5EC0[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    }
                    if ((u8)(neighbourCodeB - 0x05) < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            CODE(NB) = D_801C5EC8[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x20) < 5) {
                        if (NB != INFO->unk2 && LINE(NB) == 0) {
                            if (D_801C7AB7 == NB2) s5 = 1;
                            if (D_801C746C == NB2) s4 = 1;
                            s7 = func_801A4D4C(NB, NB2, func_801C34CC(NB2));
                            LINE(NB) = 0x3C;
                            CODE(NB) = D_801C5EC8[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x25) < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            LINE(NB) = 0x78;
                            CODE(NB) = D_801C5EB0[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    }
                } else if ((u8)(cursorCode - 0xD) < 3) {
                    if (neighbourCodeA < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            CODE(NA) = D_801C5EB8[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x16) < 5) {
                        if (NA != INFO->unk2 && LINE(NA) == 0) {
                            if (D_801C7AB7 == NA2) s5 = 1;
                            if (D_801C746C == NA2) s4 = 1;
                            s6 = func_801A4318(NA, NA2, func_801C34CC(NA2));
                            LINE(NA) = 0x3C;
                            CODE(NA) = D_801C5EB8[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x1B) < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            LINE(NA) = 0x78;
                            CODE(NA) = D_801C5EA8[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    }
                    if ((u8)(neighbourCodeB - 0x05) < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            CODE(NB) = D_801C5EC8[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x20) < 5) {
                        if (NB != INFO->unk2 && LINE(NB) == 0) {
                            if (D_801C7AB7 == NB2) s5 = 1;
                            if (D_801C746C == NB2) s4 = 1;
                            s7 = func_801A4D4C(NB, NB2, func_801C34CC(NB2));
                            LINE(NB) = 0x3C;
                            CODE(NB) = D_801C5EC8[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x25) < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            LINE(NB) = 0x78;
                            CODE(NB) = D_801C5EB0[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    }
                } else if ((u8)(cursorCode - 0x10) < 3) {
                    if (neighbourCodeA < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            CODE(NA) = D_801C5EC0[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x16) < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            LINE(NA) = 0x78;
                            CODE(NA) = D_801C5EA8[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x1B) < 5) {
                        if (NA != INFO->unk2 && LINE(NA) == 0) {
                            if (D_801C7AB7 == NA2) s5 = 1;
                            if (D_801C746C == NA2) s4 = 1;
                            s6 = func_801A41D4(NA, NA2, func_801C34CC(NA2));
                            LINE(NA) = 0x3C;
                            CODE(NA) = D_801C5EC0[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    }
                    if ((u8)(neighbourCodeB - 0x05) < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            CODE(NB) = D_801C5ED0[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x20) < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            LINE(NB) = 0x78;
                            CODE(NB) = D_801C5EB0[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x25) < 5) {
                        if (NB != INFO->unk2 && LINE(NB) == 0) {
                            if (D_801C7AB7 == NB2) s5 = 1;
                            if (D_801C746C == NB2) s4 = 1;
                            s7 = func_801A4C04(NB, NB2, func_801C34CC(NB2));
                            LINE(NB) = 0x3C;
                            CODE(NB) = D_801C5ED0[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    }
                } else if ((u8)(cursorCode - 0x13) < 3) {
                    if (neighbourCodeA < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            CODE(NA) = D_801C5EB8[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x16) < 5) {
                        if (NA != INFO->unk2 && LINE(NA) == 0) {
                            if (D_801C7AB7 == NA2) s5 = 1;
                            if (D_801C746C == NA2) s4 = 1;
                            s6 = func_801A4318(NA, NA2, func_801C34CC(NA2));
                            LINE(NA) = 0x3C;
                            CODE(NA) = D_801C5EB8[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x1B) < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            LINE(NA) = 0x78;
                            CODE(NA) = D_801C5EA8[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    }
                    if ((u8)(neighbourCodeB - 0x05) < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            CODE(NB) = D_801C5ED0[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x20) < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            LINE(NB) = 0x78;
                            CODE(NB) = D_801C5EB0[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x25) < 5) {
                        if (NB != INFO->unk2 && LINE(NB) == 0) {
                            if (D_801C7AB7 == NB2) s5 = 1;
                            if (D_801C746C == NB2) s4 = 1;
                            s7 = func_801A4C04(NB, NB2, func_801C34CC(NB2));
                            LINE(NB) = 0x3C;
                            CODE(NB) = D_801C5ED0[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    }
                } else if ((u8)(cursorCode - 0x16) < 5) {
                    if (neighbourCodeB < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            CODE(NB) = D_801C5EB8[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x16) < 5) {
                        if (NB != INFO->unk2 && LINE(NB) == 0) {
                            if (D_801C7AB7 == NB2) s5 = 1;
                            if (D_801C746C == NB2) s4 = 1;
                            s7 = func_801A4318(NB, NB2, func_801C34CC(NB2));
                            LINE(NB) = 0x3C;
                            CODE(NB) = D_801C5EB8[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x1B) < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            LINE(NB) = 0x78;
                            CODE(NB) = D_801C5EA8[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    }
                    D_801C7AB4 = D_801C5EA8[func_801C34CC(SEL)];
                    if (INFO->unk0 == 4) D_801C7AB4 += 0x2E;
                } else if ((u8)(cursorCode - 0x1B) < 5) {
                    if (neighbourCodeA < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            CODE(NA) = D_801C5EC0[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x16) < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            LINE(NA) = 0x78;
                            CODE(NA) = D_801C5EA8[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x1B) < 5) {
                        if (NA != INFO->unk2 && LINE(NA) == 0) {
                            if (D_801C7AB7 == NA2) s5 = 1;
                            if (D_801C746C == NA2) s4 = 1;
                            s6 = func_801A41D4(NA, NA2, func_801C34CC(NA2));
                            LINE(NA) = 0x3C;
                            CODE(NA) = D_801C5EC0[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    }
                    D_801C7AB4 = D_801C5EA8[func_801C34CC(SEL)];
                    if (INFO->unk0 == 4) D_801C7AB4 += 0x2E;
                } else if ((u8)(cursorCode - 0x20) < 5) {
                    if ((u8)(neighbourCodeB - 0x05) < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            CODE(NB) = D_801C5EC8[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x20) < 5) {
                        if (NB != INFO->unk2 && LINE(NB) == 0) {
                            if (D_801C7AB7 == NB2) s5 = 1;
                            if (D_801C746C == NB2) s4 = 1;
                            s7 = func_801A4D4C(NB, NB2, func_801C34CC(NB2));
                            LINE(NB) = 0x3C;
                            CODE(NB) = D_801C5EC8[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x25) < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            LINE(NB) = 0x78;
                            CODE(NB) = D_801C5EB0[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    }
                    D_801C7AB4 = D_801C5EB0[func_801C34CC(SEL)];
                    if (INFO->unk0 == 4) D_801C7AB4 += 0x2E;
                } else if ((u8)(cursorCode - 0x25) < 5) {
                    if ((u8)(neighbourCodeA - 0x05) < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            CODE(NA) = D_801C5ED0[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x20) < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            LINE(NA) = 0x78;
                            CODE(NA) = D_801C5EB0[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x25) < 5) {
                        if (NA != INFO->unk2 && LINE(NA) == 0) {
                            if (D_801C7AB7 == NA2) s5 = 1;
                            if (D_801C746C == NA2) s4 = 1;
                            s6 = func_801A4C04(NA, NA2, func_801C34CC(NA2));
                            LINE(NA) = 0x3C;
                            CODE(NA) = D_801C5ED0[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    }
                    D_801C7AB4 = D_801C5EB0[func_801C34CC(SEL)];
                    if (INFO->unk0 == 4) D_801C7AB4 += 0x2E;
                } else if ((s8)cursorCode == 0x2A) {
                    if ((u8)(neighbourCodeB - 0x05) < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            CODE(NB) = D_801C5EC8[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x20) < 5) {
                        if (NB != INFO->unk2 && LINE(NB) == 0) {
                            if (D_801C7AB7 == NB2) s5 = 1;
                            if (D_801C746C == NB2) s4 = 1;
                            s7 = func_801A4D4C(NB, NB2, func_801C34CC(NB2));
                            LINE(NB) = 0x3C;
                            CODE(NB) = D_801C5EC8[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x25) < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            LINE(NB) = 0x78;
                            CODE(NB) = D_801C5EB0[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    }
                } else if ((s8)cursorCode == 0x2B) {
                    if ((u8)(neighbourCodeA - 0x05) < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            CODE(NA) = D_801C5ED0[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x20) < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            LINE(NA) = 0x78;
                            CODE(NA) = D_801C5EB0[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x25) < 5) {
                        if (NA != INFO->unk2 && LINE(NA) == 0) {
                            if (D_801C7AB7 == NA2) s5 = 1;
                            if (D_801C746C == NA2) s4 = 1;
                            s6 = func_801A4C04(NA, NA2, func_801C34CC(NA2));
                            LINE(NA) = 0x3C;
                            CODE(NA) = D_801C5ED0[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    }
                } else if ((s8)cursorCode == 0x2C) {
                    if (neighbourCodeB < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            CODE(NB) = D_801C5EB8[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x16) < 5) {
                        if (NB != INFO->unk2 && LINE(NB) == 0) {
                            if (D_801C7AB7 == NB2) s5 = 1;
                            if (D_801C746C == NB2) s4 = 1;
                            s7 = func_801A4318(NB, NB2, func_801C34CC(NB2));
                            LINE(NB) = 0x3C;
                            CODE(NB) = D_801C5EB8[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x1B) < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            LINE(NB) = 0x78;
                            CODE(NB) = D_801C5EA8[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    }
                } else if ((s8)cursorCode == 0x2D) {
                    if (neighbourCodeA < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            CODE(NA) = D_801C5EC0[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x16) < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            LINE(NA) = 0x78;
                            CODE(NA) = D_801C5EA8[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x1B) < 5) {
                        if (NA != INFO->unk2 && LINE(NA) == 0) {
                            if (D_801C7AB7 == NA2) s5 = 1;
                            if (D_801C746C == NA2) s4 = 1;
                            s6 = func_801A41D4(NA, NA2, func_801C34CC(NA2));
                            LINE(NA) = 0x3C;
                            CODE(NA) = D_801C5EC0[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    }
                }
                D_8011F2F0[D_801C6BE0[D_801C7078]].y = 60.0f;
            } else if (DIR < 0) {
                if (cursorCode < 5) {
                    if (neighbourCodeA < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            LINE(NA) = 0;
                            CODE(NA) = D_801C5EB8[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x16) < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            if (D_801C7AB7 == NA2) s5 = 1;
                            if (D_801C746C == NA2) s4 = 1;
                            s6 = func_801A445C(NA, NA2, func_801C34CC(NA2));
                            LINE(NA) = 0;
                            CODE(NA) = D_801C5EB8[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x1B) < 5) {
                        if (NA != INFO->unk2 && LINE(NA) == 0) {
                            CODE(NA) = D_801C5EA8[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    }
                    if (neighbourCodeB < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            LINE(NB) = 0;
                            CODE(NB) = D_801C5EC0[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x16) < 5) {
                        if (NB != INFO->unk2 && LINE(NB) == 0) {
                            CODE(NB) = D_801C5EA8[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x1B) < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            if (D_801C7AB7 == NB2) s5 = 1;
                            if (D_801C746C == NB2) s4 = 1;
                            s7 = func_801A4830(NB, NB2, func_801C34CC(NB2));
                            LINE(NB) = 0;
                            CODE(NB) = D_801C5EC0[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    }
                } else if ((u8)(cursorCode - 0x05) < 5) {
                    if ((u8)(neighbourCodeA - 0x05) < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            LINE(NA) = 0;
                            CODE(NA) = D_801C5EC8[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x20) < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            if (D_801C7AB7 == NA2) s5 = 1;
                            if (D_801C746C == NA2) s4 = 1;
                            s6 = func_801A4E94(NA, NA2, func_801C34CC(NA2));
                            LINE(NA) = 0;
                            CODE(NA) = D_801C5EC8[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x25) < 5) {
                        if (NA != INFO->unk2 && LINE(NA) == 0) {
                            CODE(NA) = D_801C5EB0[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    }
                    if ((u8)(neighbourCodeB - 0x05) < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            LINE(NB) = 0;
                            CODE(NB) = D_801C5ED0[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x20) < 5) {
                        if (NB != INFO->unk2 && LINE(NB) == 0) {
                            CODE(NB) = D_801C5EB0[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x25) < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            if (D_801C7AB7 == NB2) s5 = 1;
                            if (D_801C746C == NB2) s4 = 1;
                            s7 = func_801A524C(NB, NB2, func_801C34CC(NB2));
                            LINE(NB) = 0;
                            CODE(NB) = D_801C5ED0[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    }
                } else if ((u8)(cursorCode - 0xA) < 3) {
                    if (neighbourCodeA < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            LINE(NA) = 0;
                            CODE(NA) = D_801C5EB8[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x16) < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            if (D_801C7AB7 == NA2) s5 = 1;
                            if (D_801C746C == NA2) s4 = 1;
                            s6 = func_801A445C(NA, NA2, func_801C34CC(NA2));
                            LINE(NA) = 0;
                            CODE(NA) = D_801C5EB8[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x1B) < 5) {
                        if (NA != INFO->unk2 && LINE(NA) == 0) {
                            CODE(NA) = D_801C5EA8[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    }
                    if ((u8)(neighbourCodeB - 0x05) < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            LINE(NB) = 0;
                            CODE(NB) = D_801C5ED0[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x20) < 5) {
                        if (NB != INFO->unk2 && LINE(NB) == 0) {
                            CODE(NB) = D_801C5EB0[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x25) < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            if (D_801C7AB7 == NB2) s5 = 1;
                            if (D_801C746C == NB2) s4 = 1;
                            s7 = func_801A524C(NB, NB2, func_801C34CC(NB2));
                            LINE(NB) = 0;
                            CODE(NB) = D_801C5ED0[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    }
                } else if ((u8)(cursorCode - 0xD) < 3) {
                    if (neighbourCodeA < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            LINE(NA) = 0;
                            CODE(NA) = D_801C5EC0[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x16) < 5) {
                        if (NA != INFO->unk2 && LINE(NA) == 0) {
                            CODE(NA) = D_801C5EA8[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x1B) < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            if (D_801C7AB7 == NA2) s5 = 1;
                            if (D_801C746C == NA2) s4 = 1;
                            s6 = func_801A4830(NA, NA2, func_801C34CC(NA2));
                            LINE(NA) = 0;
                            CODE(NA) = D_801C5EC0[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    }
                    if ((u8)(neighbourCodeB - 0x05) < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            LINE(NB) = 0;
                            CODE(NB) = D_801C5ED0[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x20) < 5) {
                        if (NB != INFO->unk2 && LINE(NB) == 0) {
                            CODE(NB) = D_801C5EB0[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x25) < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            if (D_801C7AB7 == NB2) s5 = 1;
                            if (D_801C746C == NB2) s4 = 1;
                            s7 = func_801A524C(NB, NB2, func_801C34CC(NB2));
                            LINE(NB) = 0;
                            CODE(NB) = D_801C5ED0[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    }
                } else if ((u8)(cursorCode - 0x10) < 3) {
                    if (neighbourCodeA < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            LINE(NA) = 0;
                            CODE(NA) = D_801C5EB8[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x16) < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            if (D_801C7AB7 == NA2) s5 = 1;
                            if (D_801C746C == NA2) s4 = 1;
                            s6 = func_801A445C(NA, NA2, func_801C34CC(NA2));
                            LINE(NA) = 0;
                            CODE(NA) = D_801C5EB8[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x1B) < 5) {
                        if (NA != INFO->unk2 && LINE(NA) == 0) {
                            CODE(NA) = D_801C5EA8[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    }
                    if ((u8)(neighbourCodeB - 0x05) < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            LINE(NB) = 0;
                            CODE(NB) = D_801C5EC8[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x20) < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            if (D_801C7AB7 == NB2) s5 = 1;
                            if (D_801C746C == NB2) s4 = 1;
                            s7 = func_801A4E94(NB, NB2, func_801C34CC(NB2));
                            LINE(NB) = 0;
                            CODE(NB) = D_801C5EC8[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x25) < 5) {
                        if (NB != INFO->unk2 && LINE(NB) == 0) {
                            CODE(NB) = D_801C5EB0[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    }
                } else if ((u8)(cursorCode - 0x13) < 3) {
                    if (neighbourCodeA < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            LINE(NA) = 0;
                            CODE(NA) = D_801C5EC0[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x16) < 5) {
                        if (NA != INFO->unk2 && LINE(NA) == 0) {
                            CODE(NA) = D_801C5EA8[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x1B) < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            if (D_801C7AB7 == NA2) s5 = 1;
                            if (D_801C746C == NA2) s4 = 1;
                            s6 = func_801A4830(NA, NA2, func_801C34CC(NA2));
                            LINE(NA) = 0;
                            CODE(NA) = D_801C5EC0[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    }
                    if ((u8)(neighbourCodeB - 0x05) < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            LINE(NB) = 0;
                            CODE(NB) = D_801C5EC8[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x20) < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            if (D_801C7AB7 == NB2) s5 = 1;
                            if (D_801C746C == NB2) s4 = 1;
                            s7 = func_801A4E94(NB, NB2, func_801C34CC(NB2));
                            LINE(NB) = 0;
                            CODE(NB) = D_801C5EC8[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x25) < 5) {
                        if (NB != INFO->unk2 && LINE(NB) == 0) {
                            CODE(NB) = D_801C5EB0[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    }
                } else if ((u8)(cursorCode - 0x16) < 5) {
                    if (func_801A445C(SEL, NA, neighbourGroupA)) changed |= 1;
                    if (neighbourCodeB < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            LINE(NB) = 0;
                            CODE(NB) = D_801C5EC0[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x16) < 5) {
                        if (NB != INFO->unk2 && LINE(NB) == 0) {
                            CODE(NB) = D_801C5EA8[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x1B) < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            if (D_801C7AB7 == NB2) s5 = 1;
                            if (D_801C746C == NB2) s4 = 1;
                            s7 = func_801A4830(NB, NB2, func_801C34CC(NB2));
                            LINE(NB) = 0;
                            CODE(NB) = D_801C5EC0[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    }
                } else if ((u8)(cursorCode - 0x1B) < 5) {
                    if (neighbourCodeA < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            LINE(NA) = 0;
                            CODE(NA) = D_801C5EB8[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x16) < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            if (D_801C7AB7 == NA2) s5 = 1;
                            if (D_801C746C == NA2) s4 = 1;
                            s6 = func_801A445C(NA, NA2, func_801C34CC(NA2));
                            LINE(NA) = 0;
                            CODE(NA) = D_801C5EB8[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x1B) < 5) {
                        if (NA != INFO->unk2 && LINE(NA) == 0) {
                            CODE(NA) = D_801C5EA8[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    }
                    if (func_801A4830(SEL, NB, neighbourGroupB)) changed |= 2;
                } else if ((u8)(cursorCode - 0x20) < 5) {
                    if (func_801A4E94(SEL, NA, neighbourGroupA)) changed |= 1;
                    if ((u8)(neighbourCodeB - 0x05) < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            LINE(NB) = 0;
                            CODE(NB) = D_801C5ED0[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x20) < 5) {
                        if (NB != INFO->unk2 && LINE(NB) == 0) {
                            CODE(NB) = D_801C5EB0[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x25) < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            if (D_801C7AB7 == NB2) s5 = 1;
                            if (D_801C746C == NB2) s4 = 1;
                            s7 = func_801A524C(NB, NB2, func_801C34CC(NB2));
                            LINE(NB) = 0;
                            CODE(NB) = D_801C5ED0[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    }
                } else if ((u8)(cursorCode - 0x25) < 5) {
                    if ((u8)(neighbourCodeA - 0x05) < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            LINE(NA) = 0;
                            CODE(NA) = D_801C5EC8[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x20) < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            if (D_801C7AB7 == NA2) s5 = 1;
                            if (D_801C746C == NA2) s4 = 1;
                            s6 = func_801A4E94(NA, NA2, func_801C34CC(NA2));
                            LINE(NA) = 0;
                            CODE(NA) = D_801C5EC8[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x25) < 5) {
                        if (NA != INFO->unk2 && LINE(NA) == 0) {
                            CODE(NA) = D_801C5EB0[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    }
                    if (func_801A524C(SEL, NB, neighbourGroupB)) changed |= 2;
                } else if ((s8)cursorCode == 0x2A) {
                    if ((u8)(neighbourCodeB - 0x05) < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            LINE(NB) = 0;
                            CODE(NB) = D_801C5ED0[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x20) < 5) {
                        if (NB != INFO->unk2 && LINE(NB) == 0) {
                            CODE(NB) = D_801C5EB0[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x25) < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            if (D_801C7AB7 == NB2) s5 = 1;
                            if (D_801C746C == NB2) s4 = 1;
                            s7 = func_801A524C(NB, NB2, func_801C34CC(NB2));
                            LINE(NB) = 0;
                            CODE(NB) = D_801C5ED0[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    }
                } else if ((s8)cursorCode == 0x2B) {
                    if ((u8)(neighbourCodeA - 0x05) < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            LINE(NA) = 0;
                            CODE(NA) = D_801C5EC8[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x20) < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            if (D_801C7AB7 == NA2) s5 = 1;
                            if (D_801C746C == NA2) s4 = 1;
                            s6 = func_801A4E94(NA, NA2, func_801C34CC(NA2));
                            LINE(NA) = 0;
                            CODE(NA) = D_801C5EC8[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x25) < 5) {
                        if (NA != INFO->unk2 && LINE(NA) == 0) {
                            CODE(NA) = D_801C5EB0[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    }
                } else if ((s8)cursorCode == 0x2C) {
                    if (neighbourCodeB < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            LINE(NB) = 0;
                            CODE(NB) = D_801C5EC0[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x16) < 5) {
                        if (NB != INFO->unk2 && LINE(NB) == 0) {
                            CODE(NB) = D_801C5EA8[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    } else if ((u8)(neighbourCodeB - 0x1B) < 5) {
                        if (NB != INFO->unk2 && LINE(SEL) == LINE(NB)) {
                            if (D_801C7AB7 == NB2) s5 = 1;
                            if (D_801C746C == NB2) s4 = 1;
                            s7 = func_801A4830(NB, NB2, func_801C34CC(NB2));
                            LINE(NB) = 0;
                            CODE(NB) = D_801C5EC0[neighbourGroupB];
                            FIX(NB);
                            changed |= 2;
                        }
                    }
                } else if ((s8)cursorCode == 0x2D) {
                    if (neighbourCodeA < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            LINE(NA) = 0;
                            CODE(NA) = D_801C5EB8[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x16) < 5) {
                        if (NA != INFO->unk2 && LINE(SEL) == LINE(NA)) {
                            if (D_801C7AB7 == NA2) s5 = 1;
                            if (D_801C746C == NA2) s4 = 1;
                            s6 = func_801A445C(NA, NA2, func_801C34CC(NA2));
                            LINE(NA) = 0;
                            CODE(NA) = D_801C5EB8[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    } else if ((u8)(neighbourCodeA - 0x1B) < 5) {
                        if (NA != INFO->unk2 && LINE(NA) == 0) {
                            CODE(NA) = D_801C5EA8[neighbourGroupA];
                            FIX(NA);
                            changed |= 1;
                        }
                    }
                }
                D_8011F2F0[D_801C6BE0[D_801C7078]].y = 0.0f;
            }
        } else if (LINE(SEL) == 0x78) {
            if (cursorCode < 5) {
                if (func_801A445C(SEL, NA, neighbourGroupA)) changed |= 1;
                if (func_801A4830(SEL, NB, neighbourGroupB)) changed |= 2;
            } else if ((u8)(cursorCode - 0x05) < 5) {
                if (func_801A4E94(SEL, NA, neighbourGroupA)) changed |= 1;
                if (func_801A524C(SEL, NB, neighbourGroupB)) changed |= 2;
            } else if ((u8)(cursorCode - 0xA) < 3) {
                if (func_801A445C(SEL, NA, neighbourGroupA)) changed |= 1;
                if (func_801A524C(SEL, NB, neighbourGroupB)) changed |= 2;
            } else if ((u8)(cursorCode - 0xD) < 3) {
                if (func_801A4830(SEL, NA, neighbourGroupA)) changed |= 1;
                if (func_801A524C(SEL, NB, neighbourGroupB)) changed |= 2;
            } else if ((u8)(cursorCode - 0x10) < 3) {
                if (func_801A445C(SEL, NA, neighbourGroupA)) changed |= 1;
                if (func_801A4E94(SEL, NB, neighbourGroupB)) changed |= 2;
            } else if ((u8)(cursorCode - 0x13) < 3) {
                if (func_801A4830(SEL, NA, neighbourGroupA)) changed |= 1;
                if (func_801A4E94(SEL, NB, neighbourGroupB)) changed |= 2;
            } else if ((s8)cursorCode == 0x2A) {
                if (func_801A524C(SEL, NB, neighbourGroupB)) changed |= 2;
            } else if ((s8)cursorCode == 0x2B) {
                if (func_801A4E94(SEL, NA, neighbourGroupA)) changed |= 1;
            } else if ((s8)cursorCode == 0x2C) {
                if (func_801A4830(SEL, NB, neighbourGroupB)) changed |= 2;
            } else if ((s8)cursorCode == 0x2D) {
                if (func_801A445C(SEL, NA, neighbourGroupA)) changed |= 1;
            }
            D_8011F2F0[D_801C6BE0[D_801C7078]].y = 30.0f;
        }

    if (D_801C7AB7 == NA || D_801C7AB7 == NB) s5 = 1;
    if (D_801C746C == NA || D_801C746C == NB) s4 = 1;
    if (D_801C7082[SEL].f0 == D_801C6BB0.x && D_801C7083[SEL].f0 == D_801C6BB0.y) {
        s5 = 1;
    } else if (D_801C7082[SEL].f0 == D_801C7062.x && D_801C7083[SEL].f0 == D_801C7062.y) {
        s4 = 1;
    }
    if (INFO->unk1 == 5) {
        if (s5 || s4) {
            s5 = D_801C7AD8[D_801C6BB4];
            s4 = D_801C7AD8[D_801C7066.cell];
            if (DIR > 0 && LINE(s5) != 0x78 && LINE(s4) != 0x78 && LINE(s5) == LINE(s4)) {
                if (LINE(s5) == 0) {
                    OBJY(D_801C6BB4) = 30.0f;
                    LINE(s5) = 0x3C;
                    OBJY(D_801C7066.cell) = 30.0f;
                    LINE(s4) = 0x3C;
                } else if (LINE(s5) == 0x3C) {
                    OBJY(D_801C6BB4) = 60.0f;
                    LINE(s5) = 0x78;
                    OBJY(D_801C7066.cell) = 60.0f;
                    LINE(s4) = 0x78;
                }
                CLEAR(s4);
                func_801BFA1C(s4, 1);
                D_8011F2F0[D_801C746A].y = LINE(D_801C7AD8[D_801C6BB4]) * 0.5f;
                D_8011F2F0[D_801C6BB6].y = LINE(D_801C7AD8[D_801C7066.cell]) * 0.5f;
            } else if (DIR < 0 && LINE(s5) != 0 && LINE(s4) != 0 && LINE(s5) == LINE(s4)) {
                if (LINE(s5) == 0x3C) {
                    OBJY(D_801C6BB4) = 0.0f;
                    LINE(s5) = 0;
                    OBJY(D_801C7066.cell) = 0.0f;
                    LINE(s4) = 0;
                } else if (LINE(s5) == 0x78) {
                    OBJY(D_801C6BB4) = 30.0f;
                    LINE(s5) = 0x3C;
                    OBJY(D_801C7066.cell) = 30.0f;
                    LINE(s4) = 0x3C;
                }
                CLEAR(s4);
                func_801BFA1C(s4, 1);
                D_8011F2F0[D_801C746A].y = LINE(D_801C7AD8[D_801C6BB4]) * 0.5f;
                D_8011F2F0[D_801C6BB6].y = LINE(D_801C7AD8[D_801C7066.cell]) * 0.5f;
            }
        }
    } else if (INFO->unk1 == 6) {
        if (s5) {
            s5 = D_801C7AD8[D_801C6BB4];
            if (DIR > 0 && LINE(s5) != 0x78) {
                if (LINE(s5) == 0) {
                    OBJY(D_801C6BB4) = 30.0f;
                    LINE(s5) = 0x3C;
                } else if (LINE(s5) == 0x3C) {
                    OBJY(D_801C6BB4) = 60.0f;
                    LINE(s5) = 0x78;
                }
                CLEAR(s5);
                func_801BFA1C(s5, 0);
                D_8011F2F0[D_801C746A].y = LINE(D_801C7AD8[D_801C6BB4]) * 0.5f;
            } else if (DIR < 0 && LINE(s5) != 0) {
                if (LINE(s5) == 0x3C) {
                    OBJY(D_801C6BB4) = 0.0f;
                    LINE(s5) = 0;
                } else if (LINE(s5) == 0x78) {
                    OBJY(D_801C6BB4) = 30.0f;
                    LINE(s5) = 0x3C;
                }
                CLEAR(s5);
                func_801BFA1C(s5, 0);
                D_8011F2F0[D_801C746A].y = LINE(D_801C7AD8[D_801C6BB4]) * 0.5f;
            }
        }
        if (s4) {
            s4 = D_801C7AD8[D_801C7066.cell];
            if (DIR > 0 && LINE(s4) != 0x78) {
                if (LINE(s4) == 0) {
                    OBJY(D_801C7066.cell) = 30.0f;
                    LINE(s4) = 0x3C;
                } else if (LINE(s4) == 0x3C) {
                    OBJY(D_801C7066.cell) = 60.0f;
                    LINE(s4) = 0x78;
                }
                CLEAR(s4);
                func_801BFA1C(s4, 1);
                D_8011F2F0[D_801C6BB6].y = LINE(D_801C7AD8[D_801C7066.cell]) * 0.5f;
            } else if (DIR < 0 && LINE(s4) != 0) {
                if (LINE(s4) == 0x3C) {
                    OBJY(D_801C7066.cell) = 0.0f;
                    LINE(s4) = 0;
                } else if (LINE(s4) == 0x78) {
                    OBJY(D_801C7066.cell) = 30.0f;
                    LINE(s4) = 0x3C;
                }
                CLEAR(s4);
                func_801BFA1C(s4, 1);
                D_8011F2F0[D_801C6BB6].y = LINE(D_801C7AD8[D_801C7066.cell]) * 0.5f;
            }
        }
    }
    if (changed == 1) {
        REFRESH(NA);
        if (s6) {
            REFRESH(NA2);
        }
    } else if (changed == 2) {
        REFRESH(NB);
        if (s7) {
            REFRESH(NB2);
        }
    } else if (changed == 3) {
        REFRESH(NA);
        REFRESH(NB);
        if (s6) {
            REFRESH(NA2);
        }
        if (s7) {
            REFRESH(NB2);
        }
    }
    return changed;
}

