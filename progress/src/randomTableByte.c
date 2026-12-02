extern u16 randomState[];
extern u8 randomByteTable[];

/* Returns a random byte from randomByteTable, indexed by the low bits of the two most recent RNG state words. */ u8 randomTableByte(void) {
    return randomByteTable[(randomState[0] & 1) + ((randomState[-1] & 3) << 1)];
}
