extern s32 *D_80046DF4;

/* Zeroes the first four words of the audio state block. */ void clearAudioState(void) {
    s32 *state = D_80046DF4;
    state[0] = 0;
    state[1] = 0;
    state[2] = 0;
    state[3] = 0;
}
