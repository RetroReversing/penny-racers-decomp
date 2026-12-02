/* Sets the sequence player's microseconds-per-tick from a tempo, falling back to 488 when no sequence is loaded. */ void setUsptFromTempo(void *seqp, f32 tempo) {
    void *seq;

    seq = *(void **)((s8 *)seqp + 0x18);
    if (seq != NULL) {
        *(s32 *)((s8 *)seqp + 0x24) = (s32)(tempo * *(f32 *)((s8 *)seq + 0x14));
    } else {
        *(s32 *)((s8 *)seqp + 0x24) = 0x1E8;
    }
}
