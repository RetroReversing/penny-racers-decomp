#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x40]; u16 unk40; u8 pad42[0x22]; } R;
extern R D_8011F2F0[];
extern u8 D_801E9B18, D_801E9B19, D_801E977C;
extern u8 D_801E9D70[], D_801E87CC[];
extern u16 D_80046820;
extern u8 **D_801E86E4[], **D_801E86EC[];
extern u8 D_801E8750[], glyphSheetImage[], D_801E8710[], D_801D4390[];
void gfxSetup2DState(void *);
void drawWrappedText(void *, u16, u16, s32, void *, void *, s32, void *, s32, s32, s32, s32, s32, s32);
void drawGlyphCell(void *, u16, u16, s32, void *, void *);
/* Draws the save-data screen text and glyphs for the save-data object's current state. */ void func_801DFDEC(void *dl, u16 objIndex)
{
    s32 i; s32 bound;
s32 y; s32 base; s32 xs;
    s32 x;
    
    s32 row;

    switch (D_8011F2F0[objIndex].unk40) {
    case 0:
        break;
    case 1:
        i = 0;
        if (D_801E9B19 == 1) {
            D_8011F2F0[objIndex].unk40 = 2;
            break;
        }
        do {
            i++;
        } while (i < 4);
        gfxSetup2DState(dl);
        x = 0x10;
        base = 0x4E;
        bound = 1; for (i = 0; i < bound; i++) {
                xs = x + 0x14;
                y = base;
                if (D_801E9D70[i] < 2) { continue; }
                if (D_801E9D70[i] == 2) { drawWrappedText(dl, xs, y + i * 42 - 4, 9, D_801E8750, D_801E86E4[D_80046820][D_801E87CC[D_801E9D70[i]]], 0, glyphSheetImage, 0xA, 0xE, 0xA0, 0xFC, 0x1E, 0x10); }
                if (D_801E9D70[i] == 3) {
s32 __repair_branch_row_0;

                    __repair_branch_row_0 = y + i * 42;
                    drawWrappedText(dl, xs, __repair_branch_row_0 - 4, 9, D_801E8750, D_801E86E4[D_80046820][D_801E87CC[D_801E9D70[i]]], 0, glyphSheetImage, 0xA, 0xE, 0xA0, 0xFC, 0x1E, 0x10);
                    __repair_branch_row_0 += 0xC;
                    drawWrappedText(dl, xs, __repair_branch_row_0, 9, D_801E8750, D_801E86EC[D_80046820][1], 0, glyphSheetImage, 0xA, 0xE, 0xA0, 0xFC, 0x1E, 0x10);
                }
                if (D_801E9D70[i] == 4) {
s32 __repair_branch_row_1;

                    __repair_branch_row_1 = y + i * 42;
                    drawWrappedText(dl, xs, __repair_branch_row_1 - 4, 9, D_801E8750, D_801E86E4[D_80046820][D_801E87CC[D_801E9D70[i]]], 0, glyphSheetImage, 0xA, 0xE, 0xA0, 0xFC, 0x1E, 0x10);
                    __repair_branch_row_1 += 0xC;
                    drawWrappedText(dl, xs, __repair_branch_row_1, 9, D_801E8750, D_801E86EC[D_80046820][2], 0, glyphSheetImage, 0xA, 0xE, 0xA0, 0xFC, 0x1E, 0x10);
                }
                if (D_801E9D70[i] == 5) {
s32 __repair_branch_row_2;

                    __repair_branch_row_2 = y + i * 42;
                    drawWrappedText(dl, xs, __repair_branch_row_2 - 4, 9, D_801E8750, D_801E86E4[D_80046820][D_801E87CC[D_801E9D70[i]]], 0, glyphSheetImage, 0xA, 0xE, 0xA0, 0xFC, 0x1E, 0x10);
                    __repair_branch_row_2 += 0x1C;
                    drawWrappedText(dl, xs, __repair_branch_row_2, 9, D_801E8750, D_801E86EC[D_80046820][2], 0, glyphSheetImage, 0xA, 0xE, 0xA0, 0xFC, 0x1E, 0x10);
                }
                if (D_801E9D70[i] < 2) { continue; }
                if (D_801E9D70[i] == 2) { drawWrappedText(dl, x + 0x12, y + i * 42 - 6, 9, D_801E8710, D_801E86E4[D_80046820][D_801E87CC[D_801E9D70[i]]], 0, glyphSheetImage, 0xA, 0xE, 0xA0, 0xFC, 0x1E, 0x10); }
                if (D_801E9D70[i] == 3) {
s32 __repair_branch_row_3;

                    __repair_branch_row_3 = y + i * 42;
                    drawWrappedText(dl, x + 0x12, __repair_branch_row_3 - 6, 9, D_801E8710, D_801E86E4[D_80046820][D_801E87CC[D_801E9D70[i]]], 0, glyphSheetImage, 0xA, 0xE, 0xA0, 0xFC, 0x1E, 0x10);
                    __repair_branch_row_3 += 0xA;
                    drawWrappedText(dl, x + 0x12, __repair_branch_row_3, 9, D_801E8710, D_801E86EC[D_80046820][1], 0, glyphSheetImage, 0xA, 0xE, 0xA0, 0xFC, 0x1E, 0x10);
                }
                if (D_801E9D70[i] == 4) {
s32 __repair_branch_row_4;

                    __repair_branch_row_4 = y + i * 42;
                    drawWrappedText(dl, x + 0x12, __repair_branch_row_4 - 6, 9, D_801E8710, D_801E86E4[D_80046820][D_801E87CC[D_801E9D70[i]]], 0, glyphSheetImage, 0xA, 0xE, 0xA0, 0xFC, 0x1E, 0x10);
                    __repair_branch_row_4 += 0xA;
                    drawWrappedText(dl, x + 0x12, __repair_branch_row_4, 9, D_801E8710, D_801E86EC[D_80046820][2], 0, glyphSheetImage, 0xA, 0xE, 0xA0, 0xFC, 0x1E, 0x10);
                }
                if (D_801E9D70[i] == 5) {
s32 __repair_branch_row_5;

                    __repair_branch_row_5 = y + i * 42;
                    drawWrappedText(dl, x + 0x12, __repair_branch_row_5 - 6, 9, D_801E8710, D_801E86E4[D_80046820][D_801E87CC[D_801E9D70[i]]], 0, glyphSheetImage, 0xA, 0xE, 0xA0, 0xFC, 0x1E, 0x10);
                    __repair_branch_row_5 += 0x1A;
                    drawWrappedText(dl, x + 0x12, __repair_branch_row_5, 9, D_801E8710, D_801E86EC[D_80046820][2], 0, glyphSheetImage, 0xA, 0xE, 0xA0, 0xFC, 0x1E, 0x10);
                }
        }
        drawWrappedText(dl, 0x42, 0xC6, 0xA, D_801E8750, D_801E86EC[D_80046820][5], 0, glyphSheetImage, 0xA, 0xE, 0xA0, 0xFC, 0x1E, 0xE);
        drawWrappedText(dl, 0x40, 0xC4, 0xA, D_801D4390, D_801E86EC[D_80046820][5], 0, glyphSheetImage, 0xA, 0xE, 0xA0, 0xFC, 0x1E, 0xE);
        drawWrappedText(dl, 0x42, 0xD4, 0xA, D_801E8750, D_801E86EC[D_80046820][4], 0, glyphSheetImage, 0xA, 0xE, 0xA0, 0xFC, 0x1E, 0xE);
        drawWrappedText(dl, 0x40, 0xD2, 0xA, D_801D4390, D_801E86EC[D_80046820][4], 0, glyphSheetImage, 0xA, 0xE, 0xA0, 0xFC, 0x1E, 0xE);
        if (D_801E977C < 0xF) {
            drawGlyphCell(dl, 0x2C, (D_801E9B18 + 0xA) * 14 + 0x3A, 0x11E, glyphSheetImage, D_801E8750);
            drawGlyphCell(dl, 0x36, (D_801E9B18 + 0xA) * 14 + 0x3A, 0x11F, glyphSheetImage, D_801E8750);
            drawGlyphCell(dl, 0x2A, (D_801E9B18 + 0xA) * 14 + 0x38, 0x11E, glyphSheetImage, D_801D4390);
            drawGlyphCell(dl, 0x34, (D_801E9B18 + 0xA) * 14 + 0x38, 0x11F, glyphSheetImage, D_801D4390);
        }
        break;
    case 2:
        if (D_801E977C >= 0xB) {
            gfxSetup2DState(dl);
            drawWrappedText(dl, 0x2A, 0x73, 0xA, D_801E8750, D_801E86EC[D_80046820][3], 0, glyphSheetImage, 0xA, 0xE, 0xA0, 0xFC, 0x1E, 0xE);
            drawWrappedText(dl, 0x28, 0x71, 0xA, D_801E8710, D_801E86EC[D_80046820][3], 0, glyphSheetImage, 0xA, 0xE, 0xA0, 0xFC, 0x1E, 0xE);
        }
        break;
    }
}

