void func_801D65BC(u8, s32);
extern u8 musicSeqTable[];
/* Looks up the stage's music sequence for a track and variant in musicSeqTable (10 entries per variant, track clamped to 9) and starts it. */ void playStageMusic(u16 trackIndex, s32 variant)
{
    if (trackIndex >= 10) {
        trackIndex = 9;
    }
    if ((u16)variant >= 2) {
        variant = 1;
    }
    trackIndex += (u16)variant * 10;
    func_801D65BC(musicSeqTable[trackIndex], variant);
}
