#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 jis; u8 key; } N64Jis;
extern N64Jis kN64ToJisTable[];
/* Converts N64 controller pak text codes to JIS characters, writing one or two bytes per code. */ void nuContPakN64ToJis(u8 *n64Chars, u8 *jisOut, u32 count)
{
    u32 idx;
    u32 tableIdx;
    u8 ch;

    for (idx = 0; idx < count; idx++)
    {
        ch = *n64Chars;
        if (ch == 0) {
            *jisOut = ch;
        } else if (ch >= 0x1A && ch <= 0x33) {
            *jisOut = ch + 0x27;
        } else if (ch >= 0x10 && ch <= 0x19) {
            *jisOut = ch + 0x20;
        } else if (ch >= 0x50 && ch <= 0x7B) {
            *jisOut = ch + 0x61;
        } else if (ch >= 0x7C && ch <= 0x8A) {
            *jisOut = ch + 0x3A;
            jisOut[1] = 0xDE;
            jisOut++;
        } else if (ch >= 0x8B && ch <= 0x8F) {
            *jisOut = ch + 0x3F;
            jisOut[1] = 0xDE;
        } else if (ch >= 0x90 && ch <= 0x94) {
            *jisOut = ch + 0x3A;
            jisOut[1] = 0xDF;
        } else {
            for (tableIdx = 0; kN64ToJisTable[tableIdx].key != 0; tableIdx++) {
                if (kN64ToJisTable[tableIdx].key == ch) {
                    *jisOut = kN64ToJisTable[tableIdx].jis;
                    break;
                }
            }
            if (kN64ToJisTable[tableIdx].key == 0) {
                *jisOut = 0xF;
            }
        }
        jisOut++;
        n64Chars++;
    }
}

