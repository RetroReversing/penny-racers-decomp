#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 alHeapDBAlloc(s32, s32, s32 *, s32, s32);
void alSeqFileNew(void *arg0, s32 arg1);
void dmaRomToRam(s32, s32, s32);
extern s32 audioHeap;
extern s32 sequenceFile;

/* Loads a sequence file from ROM address romAddr: reads its header to size the file, allocates it from the audio heap, DMAs it in, and registers it with alSeqFileNew. */
void func_80027BF0(s32 romAddr) {
    u8 headerBuf[0x20];
    s32 headerAligned;
    s32 fileSize;
    s32 fileAddr;

    headerAligned = ((((u32)&headerBuf) + 0xF) >> 4) * 0x10;
    dmaRomToRam(romAddr, headerAligned, 4);
    fileSize = ((s32)(*(u16 *)(headerAligned + 2) << 0x10) >> 0xD) + 4;
    fileAddr = alHeapDBAlloc(0, 0, &audioHeap, 1, fileSize);
    sequenceFile = fileAddr;
    dmaRomToRam(romAddr, fileAddr, fileSize);
    alSeqFileNew((void *)sequenceFile, romAddr);
}
