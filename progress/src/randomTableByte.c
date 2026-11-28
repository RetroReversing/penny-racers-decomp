extern u16 D_8021E1A4[];
extern u8 D_80168CF8[];

u8 randomTableByte(void) {
    return D_80168CF8[(D_8021E1A4[0] & 1) + ((D_8021E1A4[-1] & 3) << 1)];
}
