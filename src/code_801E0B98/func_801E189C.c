#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 D_801E87E0;
extern u8 saveTrackHeader;
extern u8 D_801F18E5;
extern u8 D_801F18E6;
extern u8 D_801F18E7;
extern u8 D_801F18E8;
extern u8 D_801F18E9;
extern u8 D_801F18EA;
extern u8 D_801F18EB;
extern u8 D_801F18EC;
extern u8 D_801F18ED;

extern u8 recordPlayer;
extern u8 sCarSlots[];
extern u8 D_800DA26A[];
extern u8 padInputBase[];
extern u8 D_801E9D81[];
extern u8 saveBuffer[];
extern u8 D_801F18E1[];
extern u8 D_801E94AC[];
extern u8 D_801E94CC[];
extern u8 D_801E94EC[];
extern u32 D_801E973C;
void debugPrintf();

/* Run-length packs the data table from two byte planes, zero-fills the rest of the buffer and stores a checksum header. */ u16 func_801E189C(void) {
    u16 srcPos;
    u16 dstPos;
    u16 runLen;
    u16 lookPos;
    u8 firstByte;
    u8 secondByte;
    u32 i;

    srcPos = 0;
    saveTrackHeader = D_801E87E0;
    D_801F18E5 = ((u16 *) (D_800DA26A + 0xA3E))[0];
    D_801F18E6 = ((u16 *) (D_800DA26A + 0xA3E))[1];
    D_801F18E7 = ((u16 *) (D_800DA26A + 0xA3E))[2];
    D_801F18E8 = ((u16 *) (D_800DA26A + 0xA3E))[3];
    D_801F18E9 = ((u16 *) (D_800DA26A + 0xA3E))[4];
    D_801F18EA = ((u16 *) (D_800DA26A + 0xA3E))[5];
    D_801F18EB = ((u16 *) (D_800DA26A + 0xA3E))[6];
    D_801F18EC = ((u16 *) (D_800DA26A + 0xA3E))[7];
    D_801F18ED = D_800DA26A[0xBA8 + *(u16 *) &sCarSlots[recordPlayer * 0x178]];
    firstByte = padInputBase[srcPos];
    secondByte = D_801E9D81[srcPos];
    dstPos = 0xE;
    while (firstByte != 0xFF || secondByte != 0xFF) {
        lookPos = srcPos + 2;
        runLen = 1;
        while ((firstByte == padInputBase[lookPos]) & (secondByte == D_801E9D81[lookPos])) {
            lookPos += 2;
            runLen++;
        }
        if (runLen >= 4) {
            saveBuffer[dstPos] = 0xEE;
            D_801F18E1[dstPos] = 0xEE;
            dstPos += 2;
            saveBuffer[dstPos] = firstByte;
            D_801F18E1[dstPos] = secondByte;
            dstPos += 2;
            *(u16 *) &saveBuffer[dstPos] = runLen;
            dstPos += 2;
            srcPos += runLen * 2;
        } else {
            for (i = 0; i < runLen; i++) {
                saveBuffer[i * 2 + dstPos] = padInputBase[i * 2 + srcPos];
                D_801F18E1[i * 2 + dstPos] = D_801E9D81[i * 2 + srcPos];
            }
            dstPos += runLen * 2;
            srcPos += runLen * 2;
        }
        firstByte = padInputBase[srcPos];
        secondByte = D_801E9D81[srcPos];
    }
    saveBuffer[dstPos] = firstByte;
    D_801F18E1[dstPos] = secondByte;
    dstPos += 2;
    srcPos += 2;
    i = dstPos;
    debugPrintf(D_801E94AC, srcPos, i);
    for (; i < 0x3200; i++) {
        saveBuffer[i] = 0;
    }
    D_801E973C = 0;
    for (i = 4; i < 0x3200; i++) {
        D_801E973C += saveBuffer[i];
    }
    debugPrintf(D_801E94CC, i);
    *(u32 *) saveBuffer = D_801E973C;
    debugPrintf(D_801E94EC, D_801E973C);
    return dstPos;
}

