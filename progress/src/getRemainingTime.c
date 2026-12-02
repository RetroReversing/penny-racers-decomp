/* Returns the time left until the target stored at offset 0x24 of the timer, or 1000 if it has already passed. */ s32 getRemainingTime(void *timer, s32 now)
{
    s32 remaining;

    remaining = *(s32 *)((s8 *)timer + 0x24) - now;
    if (remaining >= 0) {
        return remaining;
    }
    return 0x3E8;
}
