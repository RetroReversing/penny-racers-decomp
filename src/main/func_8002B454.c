#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
void func_8002D42C(s32 a, u16 *b);
void cspHandleMidiEvent(void *a, u16 *b);
void __CSPHandleMetaMsg(void *a, u16 *b);
void alEvtqPostEvent(void *a, u16 *b, s32 c);
void __CSPPostNextSeqEvent(void *a);
void midiNoopHandler(const char *a, const char *b, s32 c);

void func_8002B454(void *arg0) {
    struct { u16 v; s32 pad[3]; } L;
    s32 idx;
#define sp10 L.v

    if (*(s32 *)((u8 *)arg0 + 0x18) != 0) {
        func_8002D42C(*(s32 *)((u8 *)arg0 + 0x18), &sp10);
        idx = (s16)(sp10 - 1);
        if ((u32)idx < 0x14) {
            switch (idx) {
            case 0:
                cspHandleMidiEvent(arg0, &sp10);
                break;
            case 17: case 18: case 19:
                break;
            case 2:
                __CSPHandleMetaMsg(arg0, &sp10);
                break;
            case 3:
                *(s32 *)((u8 *)arg0 + 0x2C) = 2;
                sp10 = 0x10;
                alEvtqPostEvent((u8 *)arg0 + 0x48, &sp10, 0x7FFFFFFF);
                return;
            default:
                goto bad_event;
            }
            __CSPPostNextSeqEvent(arg0);
        } else {
        bad_event: ;
            midiNoopHandler("EX", "n_csplayer.c", 0x161);
        }
    }
}

