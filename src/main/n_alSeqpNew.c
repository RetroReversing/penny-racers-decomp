#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 D_80046DF4;
extern void *seqpProcessEvents;
void *alHeapDBAlloc(s32, s32, s32, s32, s32);
void __n_initChanState(void *);
void alEvtqNew(void *, void *, s32);
void n_alSynAddSeqPlayer(void *);

typedef struct { s16 v; } Field_s16;
typedef struct { s32 v; } Field_s32;
typedef struct { u8 v; } Field_u8;
typedef struct { void * v; } Field_void;

/* Creates a sequence player in seqp from the config block cfgIn: sets default volume and tempo, allocates its channel and track pools, and registers it with the synth. */
void n_alSeqpNew(void *seqp, void *cfgIn) {
    void *cfg;
    s32 heap;
    void *tracks;
    s32 i;
    void *voices;
    /* Inferred frame reservation; original purpose unknown. */
    char __repair_stack_padding[8];

    cfg = cfgIn;
    heap = (((Field_s32 *) ((u8 *)cfg + 0xC))->v);
    (((Field_s16 *) ((u8 *)seqp + 0x30))->v) = 0xFF;
    (((Field_s32 *) ((u8 *)seqp + 0x24))->v) = 0x1E8;
    (((Field_s32 *) ((u8 *)seqp + 0x20))->v) = 0;
    (((Field_s32 *) ((u8 *)seqp + 0x18))->v) = 0;
    (((Field_s32 *) ((u8 *)seqp + 0x28))->v) = 0;
    (((Field_s32 *) ((u8 *)seqp + 0x2C))->v) = 0;
    (((Field_s16 *) ((u8 *)seqp + 0x32))->v) = 0x7FFF;
    (((Field_s32 *) ((u8 *)seqp + 0x14))->v) = (*(s32 *)&D_80046DF4);
    (((Field_u8 *) ((u8 *)seqp + 0x35))->v) = (((Field_u8 *) ((u8 *)cfg + 9))->v);
    (((Field_s32 *) ((u8 *)seqp + 0x5C))->v) = 0x3E80;
    (((Field_s32 *) ((u8 *)seqp + 0x1C))->v) = 0;
    (((Field_s32 *) ((u8 *)seqp + 0x70))->v) = (((Field_s32 *) ((u8 *)cfg + 0x10))->v);
    (((Field_s32 *) ((u8 *)seqp + 0x74))->v) = (((Field_s32 *) ((u8 *)cfg + 0x14))->v);
    (((Field_s32 *) ((u8 *)seqp + 0x78))->v) = (((Field_s32 *) ((u8 *)cfg + 0x18))->v);
    (((Field_s32 *) ((u8 *)seqp + 0x7C))->v) = 0;
    (((Field_s32 *) ((u8 *)seqp + 0x80))->v) = 0;
    (((Field_s32 *) ((u8 *)seqp + 0x84))->v) = 0;
    (((Field_s16 *) ((u8 *)seqp + 0x38))->v) = 9;
    (((Field_u8 *) ((u8 *)seqp + 0x34))->v) = (((Field_u8 *) ((u8 *)cfg + 8))->v);
    (((Field_void *) ((u8 *)seqp + 0x60))->v) = alHeapDBAlloc(0, 0, heap, (((Field_u8 *) ((u8 *)cfg + 8))->v), 0x10);
    __n_initChanState(seqp);
    tracks = alHeapDBAlloc(0, 0, heap, *(s32 *)cfg, 0x38);
    (((Field_void *) ((u8 *)seqp + 0x6C))->v) = NULL;
    i = 0;

    if (*(s32 *)cfg > 0) {
        voices = tracks;
        do {
            *(void **)voices = (((Field_void *) ((u8 *)seqp + 0x6C))->v);
            (((Field_void *) ((u8 *)seqp + 0x6C))->v) = voices;
            i += 1;
            voices = (u8 *)voices + 0x38;
        } while (i < *(s32 *)cfg);
    }
    (((Field_s32 *) ((u8 *)seqp + 0x64))->v) = 0;
    (((Field_s32 *) ((u8 *)seqp + 0x68))->v) = 0;
    alEvtqNew((u8 *)seqp + 0x48, alHeapDBAlloc(0, 0, heap, (((Field_s32 *) ((u8 *)cfg + 4))->v), 0x1C), (((Field_s32 *) ((u8 *)cfg + 4))->v));
    *(s32 *)seqp = 0;
    (((Field_void *) ((u8 *)seqp + 8))->v) = &seqpProcessEvents;
    (((Field_void *) ((u8 *)seqp + 4))->v) = seqp;
    n_alSynAddSeqPlayer(seqp);
}
