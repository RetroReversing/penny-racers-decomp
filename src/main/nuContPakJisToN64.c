#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 jis; u8 n64; } NuFontPair;
extern NuFontPair kN64ToJisTable[];

/* Converts a Shift-JIS string to N64 font codes, copying up to maxLen characters; stops at the terminating zero byte. */
void nuContPakJisToN64(u8 *jisText, u8 *n64Text, u32 maxLen)
{
    u32 idx;
    s32 tblIdx;
    u8 jisCode;

    for (idx = 0; idx < maxLen; idx++, jisText++) {
        jisCode = *jisText;
        if (jisCode == 0) break;
        if (jisCode >= 'A' && jisCode <= 'Z') {
            *n64Text = jisCode - 0x27;
        } else if (jisCode >= 'a' && jisCode <= 'z') {
            *n64Text = jisCode - 0x47;
        } else if (jisCode >= '0' && jisCode <= '9') {
            *n64Text = jisCode - 0x20;
        } else if (jisCode >= 0xB1 && jisCode <= 0xDC) {
            if (jisText[1] == 0xDE) {
                if (jisCode >= 0xCA) *n64Text = jisCode - 0x3F;
                else *n64Text = jisCode - 0x3A;
                jisText++;
            } else if (jisText[1] == 0xDF) {
                *n64Text = jisCode - 0x3A;
                jisText++;
            } else {
                *n64Text = jisCode - 0x61;
            }
        } else {
            for (tblIdx = 0; kN64ToJisTable[tblIdx].n64 != 0; tblIdx++) {
                if (kN64ToJisTable[tblIdx].jis == jisCode) {
                    *n64Text = kN64ToJisTable[tblIdx].n64;
                    break;
                }
            }
            if (kN64ToJisTable[tblIdx].n64 == 0) *n64Text = 0xF;
        }
        n64Text++;
    }
}
