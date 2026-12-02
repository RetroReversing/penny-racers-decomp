extern u8 racerTimerFlags[];

/* Appends a primitive-colour RDP command for the racer's timer flag, unless the flag is 0xFA (done). */
void appendRacerTimerRdpStateIfActive(u32 **dlPtr, s32 racerIndex) {
    u32 *dl;
    s32 idx;

    idx = (racerIndex & 0xFFFF) * 0x64;
    if (racerTimerFlags[idx] != 0xFA) {
        dl = *dlPtr;
        *dlPtr = dl + 2;
        dl[0] = 0xFA000000;
        dl[1] = racerTimerFlags[idx] | ~0xFF;
    }
}
