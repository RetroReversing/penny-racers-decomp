extern u8 trackPieceEntryCounts[];
extern u8 *trackInfo;

typedef struct {
    u8 b[0x2A];
} Blob;

/* Returns how many track point entries the piece for a glyph uses; glyphs are offset by 0x2E on non-track-3 tracks. */ u8 trackPieceEntryCount(s8 glyph) {
    u8 counts[0x30];

    *(Blob *)counts = *(Blob *)trackPieceEntryCounts;
    if (*trackInfo == 3) {
        return counts[glyph];
    }
    return counts[glyph - 0x2E];
}
