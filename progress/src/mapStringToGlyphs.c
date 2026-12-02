extern char glyphIndexTable[];
/* Copies count bytes from src to dst, mapping each character code to its glyph sheet index. */ void mapStringToGlyphs(u8 *src, u8 *dst, u16 count)
{
    s32 n;

    for (n = 0; n < count; n++) {
        dst[n] = glyphIndexTable[src[n]];
    }
}

