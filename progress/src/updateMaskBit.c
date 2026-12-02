/* Clears (op 0), sets (op 1) or toggles (op 2) one bit of mask and returns the new mask. */ s32 updateMaskBit(s32 mask, s32 bit, s32 op) {
    s32 bitValue;
    s32 result;

    bitValue = 1;
    result = mask;
    bitValue = bitValue << bit;
    switch (op) {
    case 0:
        result &= ~bitValue;
        break;
    case 2:
        result ^= bitValue;
        break;
    case 1:
        result |= bitValue;
        break;
    }
    return result;
}
