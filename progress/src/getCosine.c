extern f32 sSineTable[];

/* Returns the cosine of a 256-step angle, read from the sine table a quarter turn ahead. */ f32 getCosine(s32 angle) {
    return sSineTable[(s32)(u8)(angle + 0x5A)];
}
