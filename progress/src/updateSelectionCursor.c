extern u8 D_8021B59C[];
extern u16 D_8021B5F8[];
extern u16 D_8021B618[];
extern u16 D_8021B620[];
extern u8 D_8021EEC1[];
extern u16 D_8021EEC6;
extern u16 D_8021EEC8;

/* Looks up the cell code under the cursor and stores its column/row coordinates for the selection cursor. */ void updateSelectionCursor(void) {
    u8 cell = D_8021B59C[D_8021EEC1[0]];

    if ((cell & 0xF) == 6) {
        *(u16 *)(D_8021EEC1 + 5) = D_8021B618[cell >> 4];
    } else {
        D_8021EEC6 = D_8021B5F8[cell >> 4];
    }
    D_8021EEC8 = D_8021B620[cell & 0xF];
}
