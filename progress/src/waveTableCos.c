extern f32 sSineTable[];

/* Returns cos(angle) from sSineTable; angle is 256 steps per turn, negative values are wrapped. */ f32 waveTableCos(s32 angle) {
    s32 index;

    if (angle < 0) {
        do {
            angle += 0x100;
        } while (angle < 0);
    }
    index = angle + 0x5A;
    return sSineTable[index & 0xFF];
}
