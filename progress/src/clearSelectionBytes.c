extern u8 D_8021E202[];

// Clears the nine menu selection state bytes starting at D_8021E202.
void clearSelectionBytes(void) {
    D_8021E202[0] = 0;
    D_8021E202[2] = 0;
    D_8021E202[1] = 0;
    D_8021E202[3] = 0;
    D_8021E202[4] = 0;
    D_8021E202[5] = 0;
    D_8021E202[6] = 0;
    D_8021E202[7] = 0;
    D_8021E202[8] = 0;
}
