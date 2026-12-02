extern u16 menuGlyphRow[];
extern u32 sHexGlyphs[];

/* Fills the menu glyph row with 0x57 glyph words looked up from the hex glyph table at the menu's glyph offset. */ void fillMenuGlyphRow(void) {
    s32 index;
    for (index = 0; index < 0x57; index++) {
        menuGlyphRow[index] = *(u16 *)(sHexGlyphs[*(u16 *)((u8 *)menuGlyphRow - 0x30) + index]);
    }
}
