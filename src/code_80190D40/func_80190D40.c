#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 unk0; u8 unk1; u8 unk2; } TrackInfo;
typedef struct { u8 angle; u8 unk1; u8 unk2; u8 code; u8 unk4; } GlyphLine;
typedef struct { u8 code; u8 pad[4]; } GlyphCode;
extern TrackInfo *trackInfo;
extern u8 trackCursorX;
extern u8 trackCursorY;
extern u16 trackCellObjIds[];
extern u8 trackPointIndexByCell[];
extern GlyphLine glyphLine[];
extern GlyphCode glyphCode[];

/* Returns the link angle between the glyph at the track cursor and the glyph on one of its two neighbour cells (0 when not linked). */ u8 func_80190D40(s32 glyph)
{
    u8 neighbour2Linked;
    u8 neighbour1Linked;
    s8 cellY2;
    s8 cellY1;
    s8 cellX2;
    s8 cellX1;
    u8 pointIndex1;
    u8 pointIndex2;
    s8 glyphCode1;
    s8 glyphCode2;

    neighbour2Linked = 0;
    neighbour1Linked = 0;
    cellY2 = 0;
    cellY1 = 0;
    cellX2 = 0;
    cellX1 = 0;
    if (trackInfo->unk0 != 3) {
        glyph -= 0x2E;
    }
    if ((u8)glyph < 5 || (u8)(glyph - 0x16) < 0xA) {
        cellX1 = trackCursorX - 1;
        cellY1 = trackCursorY;
        cellX2 = trackCursorX + 1;
        cellY2 = cellY1;
    } else if ((u8)(glyph - 5) < 5 || (u8)(glyph - 0x20) < 0xA) {
        cellX1 = trackCursorX;
        cellY1 = trackCursorY - 1;
        cellX2 = cellX1;
        cellY2 = trackCursorY + 1;
    } else if ((u8)(glyph - 0xA) < 3) {
        cellX1 = trackCursorX - 1;
        cellY1 = trackCursorY;
        cellX2 = trackCursorX;
        cellY2 = cellY1 + 1;
    } else if ((u8)(glyph - 0xD) < 3) {
        cellX1 = trackCursorX + 1;
        cellY1 = trackCursorY;
        cellX2 = trackCursorX;
        cellY2 = cellY1 + 1;
    } else if ((u8)(glyph - 0x10) < 3) {
        cellX1 = trackCursorX - 1;
        cellY1 = trackCursorY;
        cellX2 = trackCursorX;
        cellY2 = cellY1 - 1;
    } else if ((u8)(glyph - 0x13) < 3) {
        cellX1 = trackCursorX + 1;
        cellY1 = trackCursorY;
        cellX2 = trackCursorX;
        cellY2 = cellY1 - 1;
    } else if ((s8)glyph == 0x2A) {
        cellX1 = 0x18;
        cellY1 = 0x18;
        cellX2 = trackCursorX;
        cellY2 = trackCursorY + 1;
    } else if ((s8)glyph == 0x2B) {
        cellX1 = trackCursorX;
        cellY1 = trackCursorY - 1;
        cellX2 = 0x18;
        cellY2 = 0x18;
    } else if ((s8)glyph == 0x2C) {
        cellX1 = 0x18;
        cellY1 = 0x18;
        cellX2 = trackCursorX + 1;
        cellY2 = trackCursorY;
    } else if ((s8)glyph == 0x2D) {
        cellX1 = trackCursorX - 1;
        cellY1 = trackCursorY;
        cellX2 = 0x18;
        cellY2 = 0x18;
    }

    if (cellX1 < 0 || cellX1 >= 0x18 || cellY1 < 0 || cellY1 >= 0x18) {
        pointIndex1 = trackInfo->unk2;
    } else if (trackCellObjIds[cellX1 + cellY1 * 24] != 0xFFFF) {
        pointIndex1 = trackPointIndexByCell[cellX1 + cellY1 * 24];
    } else {
        pointIndex1 = trackInfo->unk2;
    }
    if (cellX2 < 0 || cellX2 >= 0x18 || cellY2 < 0 || cellY2 >= 0x18) {
        pointIndex2 = trackInfo->unk2;
    } else if (trackCellObjIds[cellX2 + cellY2 * 24] != 0xFFFF) {
        pointIndex2 = trackPointIndexByCell[cellX2 + cellY2 * 24];
    } else {
        pointIndex2 = trackInfo->unk2;
    }

    if (trackInfo->unk0 == 3) {
        glyphCode1 = glyphCode[pointIndex1].code;
        glyphCode2 = glyphCode[pointIndex2].code;
    } else {
        glyphCode1 = glyphCode[pointIndex1].code - 0x2E;
        glyphCode2 = glyphCode[pointIndex2].code - 0x2E;
    }

    if (pointIndex1 == trackInfo->unk2 && pointIndex2 == trackInfo->unk2) {
        return 0;
    }

    if ((u8)glyph < 5 || (u8)(glyph - 0x16) < 0xA) {
        if (pointIndex1 != trackInfo->unk2) {
            if ((u8)glyphCode1 < 5 || (u8)(glyphCode1 - 0xD) < 3 || (u8)(glyphCode1 - 0x13) < 3 || (u8)(glyphCode1 - 0x16) < 0xA || glyphCode1 == 0x2C) {
                neighbour1Linked = 1;
            }
        }
        if (pointIndex2 != trackInfo->unk2) {
            if ((u8)glyphCode2 < 5 || (u8)(glyphCode2 - 0xA) < 3 || (u8)(glyphCode2 - 0x10) < 3 || (u8)(glyphCode2 - 0x16) < 0xA || glyphCode2 == 0x2D) {
                neighbour2Linked = 1;
            }
        }
    } else if ((u8)(glyph - 5) < 5 || (u8)(glyph - 0x20) < 0xA) {
        if (pointIndex1 != trackInfo->unk2) {
            if ((u8)(glyphCode1 - 5) < 5 || (u8)(glyphCode1 - 0xA) < 6 || (u8)(glyphCode1 - 0x20) < 0xA || glyphCode1 == 0x2A) {
                neighbour1Linked = 1;
            }
        }
        if (pointIndex2 != trackInfo->unk2) {
            if ((u8)(glyphCode2 - 5) < 5 || (u8)(glyphCode2 - 0x10) < 6 || (u8)(glyphCode2 - 0x20) < 0xA || glyphCode2 == 0x2B) {
                neighbour2Linked = 1;
            }
        }
    } else if ((u8)(glyph - 0xA) < 3) {
        if (pointIndex1 != trackInfo->unk2) {
            if ((u8)glyphCode1 < 5 || (u8)(glyphCode1 - 0xD) < 3 || (u8)(glyphCode1 - 0x13) < 3 || (u8)(glyphCode1 - 0x16) < 0xA || glyphCode1 == 0x2C) {
                neighbour1Linked = 1;
            }
        }
        if (pointIndex2 != trackInfo->unk2) {
            if ((u8)(glyphCode2 - 5) < 5 || (u8)(glyphCode2 - 0x10) < 6 || (u8)(glyphCode2 - 0x20) < 0xA || glyphCode2 == 0x2B) {
                neighbour2Linked = 1;
            }
        }
    } else if ((u8)(glyph - 0xD) < 3) {
        if (pointIndex1 != trackInfo->unk2) {
            if ((u8)glyphCode1 < 5 || (u8)(glyphCode1 - 0xA) < 3 || (u8)(glyphCode1 - 0x10) < 3 || (u8)(glyphCode1 - 0x16) < 0xA || glyphCode1 == 0x2D) {
                neighbour1Linked = 1;
            }
        }
        if (pointIndex2 != trackInfo->unk2) {
            if ((u8)(glyphCode2 - 5) < 5 || (u8)(glyphCode2 - 0x10) < 6 || (u8)(glyphCode2 - 0x20) < 0xA || glyphCode2 == 0x2B) {
                neighbour2Linked = 1;
            }
        }
    } else if ((u8)(glyph - 0x10) < 3) {
        if (pointIndex1 != trackInfo->unk2) {
            if ((u8)glyphCode1 < 5 || (u8)(glyphCode1 - 0xD) < 3 || (u8)(glyphCode1 - 0x13) < 3 || (u8)(glyphCode1 - 0x16) < 0xA || glyphCode1 == 0x2C) {
                neighbour1Linked = 1;
            }
        }
        if (pointIndex2 != trackInfo->unk2) {
            if ((u8)(glyphCode2 - 5) < 5 || (u8)(glyphCode2 - 0xA) < 6 || (u8)(glyphCode2 - 0x20) < 0xA || glyphCode2 == 0x2A) {
                neighbour2Linked = 1;
            }
        }
    } else if ((u8)(glyph - 0x13) < 3) {
        if (pointIndex1 != trackInfo->unk2) {
            if ((u8)glyphCode1 < 5 || (u8)(glyphCode1 - 0xA) < 3 || (u8)(glyphCode1 - 0x10) < 3 || (u8)(glyphCode1 - 0x16) < 0xA || glyphCode1 == 0x2D) {
                neighbour1Linked = 1;
            }
        }
        if (pointIndex2 != trackInfo->unk2) {
            if ((u8)(glyphCode2 - 5) < 5 || (u8)(glyphCode2 - 0xA) < 6 || (u8)(glyphCode2 - 0x20) < 0xA || glyphCode2 == 0x2A) {
                neighbour2Linked = 1;
            }
        }
    }

    if (pointIndex1 == trackInfo->unk2) {
        if ((u8)glyph < 5) {
            if (!neighbour2Linked) return 0;
            if ((u8)(glyphCode2 - 0x16) < 5) return glyphLine[pointIndex2].angle + 0x3C;
            return glyphLine[pointIndex2].angle;
        } else if ((u8)(glyph - 5) < 0xB) {
            if (!neighbour2Linked) return 0;
            if ((u8)(glyphCode2 - 0x20) < 5) return glyphLine[pointIndex2].angle + 0x3C;
            return glyphLine[pointIndex2].angle;
        } else if ((u8)(glyph - 0x10) < 6) {
            if (!neighbour2Linked) return 0;
            if ((u8)(glyphCode2 - 0x25) < 5) return glyphLine[pointIndex2].angle + 0x3C;
            return glyphLine[pointIndex2].angle;
        } else if ((u8)(glyph - 0x16) < 5) {
            if (!neighbour2Linked) return 0;
            if (glyphLine[pointIndex2].angle == 0x78) return 0;
            if ((u8)(glyphCode2 - 0x16) < 5) return glyphLine[pointIndex2].angle == 0 ? 0x3C : 0;
            return glyphLine[pointIndex2].angle;
        } else if ((u8)(glyph - 0x1B) < 5) {
            if (!neighbour2Linked) return 0;
            if (glyphLine[pointIndex2].angle == 0) return 0;
            if ((u8)(glyphCode2 - 0x16) < 5) return glyphLine[pointIndex2].angle;
            return glyphLine[pointIndex2].angle - 0x3C;
        } else if ((u8)(glyph - 0x20) < 5) {
            if (!neighbour2Linked) return 0;
            if (glyphLine[pointIndex2].angle == 0x78) return 0;
            if ((u8)(glyphCode2 - 0x20) < 5) return glyphLine[pointIndex2].angle == 0 ? 0x3C : 0;
            return glyphLine[pointIndex2].angle;
        } else if ((u8)(glyph - 0x25) < 5) {
            if (!neighbour2Linked) return 0;
            if (glyphLine[pointIndex2].angle == 0) return 0;
            if ((u8)(glyphCode2 - 0x20) < 5) return glyphLine[pointIndex2].angle;
            return glyphLine[pointIndex2].angle - 0x3C;
        }
        return 0;
    }

    if (pointIndex2 == trackInfo->unk2) {
        if ((u8)glyph < 5 || (u8)(glyph - 0xA) < 3 || (u8)(glyph - 0x10) < 3) {
            if (!neighbour1Linked) return 0;
            if ((u8)(glyphCode1 - 0x1B) < 5) return glyphLine[pointIndex1].angle + 0x3C;
            return glyphLine[pointIndex1].angle;
        } else if ((u8)(glyph - 5) < 5) {
            if (!neighbour1Linked) return 0;
            if ((u8)(glyphCode1 - 0x25) < 5) return glyphLine[pointIndex1].angle + 0x3C;
            return glyphLine[pointIndex1].angle;
        } else if ((u8)(glyph - 0xD) < 3 || (u8)(glyph - 0x12) < 4) {
            if (!neighbour1Linked) return 0;
            if ((u8)(glyphCode1 - 0x16) < 5) return glyphLine[pointIndex1].angle + 0x3C;
            return glyphLine[pointIndex1].angle;
        } else if ((u8)(glyph - 0x16) < 5) {
            if (!neighbour1Linked) return 0;
            if (glyphLine[pointIndex1].angle == 0) return 0;
            if ((u8)(glyphCode1 - 0x1B) < 5) return glyphLine[pointIndex1].angle;
            return glyphLine[pointIndex1].angle - 0x3C;
        } else if ((u8)(glyph - 0x1B) < 5) {
            if (!neighbour1Linked) return 0;
            if (glyphLine[pointIndex1].angle == 0x78) return 0;
            if ((u8)(glyphCode1 - 0x1B) < 5) return glyphLine[pointIndex1].angle == 0 ? 0x3C : 0;
            return glyphLine[pointIndex1].angle;
        } else if ((u8)(glyph - 0x20) < 5) {
            if (!neighbour1Linked) return 0;
            if (glyphLine[pointIndex1].angle == 0) return 0;
            if ((u8)(glyphCode1 - 0x25) < 5) return glyphLine[pointIndex1].angle;
            return glyphLine[pointIndex1].angle - 0x3C;
        } else if ((u8)(glyph - 0x25) < 5) {
            if (!neighbour1Linked) return 0;
            if (glyphLine[pointIndex1].angle == 0x78) return 0;
            if ((u8)(glyphCode1 - 0x25) < 5) return glyphLine[pointIndex1].angle == 0 ? 0x3C : 0;
            return glyphLine[pointIndex1].angle;
        }
        return 0;
    }

    if (neighbour1Linked & neighbour2Linked) {
        if (glyphLine[pointIndex1].angle == glyphLine[pointIndex2].angle) {
            if ((u8)(glyphCode1 - 0x1B) < 5 && (u8)(glyphCode2 - 0x16) < 5) {
                if ((u8)glyph < 5 || (u8)(glyph - 0xA) < 0xC) return glyphLine[pointIndex1].angle + 0x3C;
                if ((u8)(glyph - 0x16) < 5 || (u8)(glyph - 0x1B) < 5) {
                    if (glyphLine[pointIndex1].angle == 0x78) return 0x3C;
                    return glyphLine[pointIndex1].angle;
                }
                return 0;
            } else if ((u8)(glyphCode1 - 0x25) < 5 && (u8)(glyphCode2 - 0x20) < 5) {
                if ((u8)(glyph - 5) < 0x11) return glyphLine[pointIndex1].angle + 0x3C;
                if ((u8)(glyph - 0x20) < 5 || (u8)(glyph - 0x25) < 5) {
                    if (glyphLine[pointIndex1].angle == 0x78) return 0x3C;
                    return glyphLine[pointIndex1].angle;
                }
                return 0;
            } else if ((u8)(glyphCode1 - 0x1B) < 5 && (u8)(glyphCode2 - 0x20) < 5) {
                if ((u8)glyph < 0x13) return glyphLine[pointIndex1].angle + 0x3C;
                if ((u8)(glyph - 0x16) < 5 || (u8)(glyph - 0x25) < 5) {
                    if (glyphLine[pointIndex1].angle == 0x78) return 0x3C;
                    return glyphLine[pointIndex1].angle;
                }
                return 0;
            } else if ((u8)(glyphCode1 - 0x16) < 5 && (u8)(glyphCode2 - 0x20) < 5) {
                if ((u8)glyph < 0xA || (u8)(glyph - 0xD) < 3) return glyphLine[pointIndex1].angle + 0x3C;
                if ((u8)(glyph - 0x1B) < 5 || (u8)(glyph - 0x25) < 5) {
                    if (glyphLine[pointIndex1].angle == 0x78) return 0x3C;
                    return glyphLine[pointIndex1].angle;
                }
                return 0;
            } else if ((u8)(glyphCode1 - 0x1B) < 5 && (u8)(glyphCode2 - 0x25) < 5) {
                if ((u8)glyph < 0xA || (u8)(glyph - 0x10) < 3) return glyphLine[pointIndex1].angle + 0x3C;
                if ((u8)(glyph - 0x16) < 5 || (u8)(glyph - 0x20) < 5) {
                    if (glyphLine[pointIndex1].angle == 0x78) return 0x3C;
                    return glyphLine[pointIndex1].angle;
                }
                return 0;
            } else if ((u8)(glyphCode1 - 0x16) < 5 && (u8)(glyphCode2 - 0x25) < 5) {
                if ((u8)glyph < 0xA || (u8)(glyph - 0x13) < 3) return glyphLine[pointIndex1].angle + 0x3C;
                if ((u8)(glyphCode1 - 0x1B) < 5 && (u8)(glyphCode2 - 0x20) < 5) {
                    if (glyphLine[pointIndex1].angle == 0x78) return 0x3C;
                    return glyphLine[pointIndex1].angle;
                }
                return 0;
            }
            return glyphLine[pointIndex1].angle;
        } else if (glyphLine[pointIndex1].angle == 0 && glyphLine[pointIndex2].angle == 0x78) {
            if ((u8)glyph < 5 || (u8)(glyph - 0xA) < 3 || (u8)(glyph - 0x10) < 3 || (u8)(glyph - 0x1B) < 5) return (u8)(glyphCode1 - 0x1B) < 5 ? 0x3C : 0;
            if ((u8)(glyph - 5) < 5 || (u8)(glyph - 0x25) < 5) return (u8)(glyphCode1 - 0x25) < 5 ? 0x3C : 0;
            if ((u8)(glyph - 0xD) < 3 || (u8)(glyph - 0x13) < 3) return (u8)(glyphCode1 - 0x16) < 5 ? 0x3C : 0;
        } else if (glyphLine[pointIndex1].angle == 0x78 && glyphLine[pointIndex2].angle == 0) {
            if ((u8)glyph < 5 || (u8)(glyph - 0x16) < 5) return (u8)(glyphCode2 - 0x16) < 5 ? 0x3C : 0;
            if ((u8)(glyph - 5) < 5 || (u8)(glyph - 0xA) < 3 || (u8)(glyph - 0xD) < 3 || (u8)(glyph - 0x20) < 5) return (u8)(glyphCode2 - 0x20) < 5 ? 0x3C : 0;
            if ((u8)(glyph - 0x10) < 3 || (u8)(glyph - 0x13) < 3) return (u8)(glyphCode2 - 0x25) < 5 ? 0x3C : 0;
        } else if (glyphLine[pointIndex1].angle == 0 && glyphLine[pointIndex2].angle == 0x3C) {
            if ((u8)glyph < 5 || (u8)(glyph - 0xA) < 3 || (u8)(glyph - 0x10) < 3) return (u8)(glyphCode1 - 0x1B) < 5 ? 0x3C : 0;
            if ((u8)(glyph - 5) < 5) return (u8)(glyphCode1 - 0x25) < 5 ? 0x3C : 0;
            if ((u8)(glyph - 0xD) < 3 || (u8)(glyph - 0x13) < 3) return (u8)(glyphCode1 - 0x16) < 5 ? 0x3C : 0;
            if ((u8)(glyph - 0x16) < 5) {
                if ((u8)(glyphCode1 - 0x1B) < 5) return 0;
                return (u8)(glyphCode2 - 0x16) >= 5 ? 0x3C : 0;
            }
            if ((u8)(glyph - 0x1B) < 5) {
                if ((u8)(glyphCode1 - 0x1B) < 5 && (u8)(glyphCode2 - 0x16) < 5) return 0x3C;
                return 0;
            }
            if ((u8)(glyph - 0x20) < 5) {
                if ((u8)(glyphCode1 - 0x25) < 5) return 0;
                return (u8)(glyphCode2 - 0x20) >= 5 ? 0x3C : 0;
            }
            if ((u8)(glyph - 0x25) < 5) {
                if ((u8)(glyphCode1 - 0x25) < 5 && (u8)(glyphCode2 - 0x20) < 5) return 0x3C;
                return 0;
            }
        } else if (glyphLine[pointIndex1].angle == 0x3C && glyphLine[pointIndex2].angle == 0x78) {
            if ((u8)glyph < 5 || (u8)(glyph - 0xA) < 3 || (u8)(glyph - 0x10) < 3) { if ((u8)(glyphCode1 - 0x1B) < 5) return 0x78; return 0x3C; }
            if ((u8)(glyph - 5) < 5) { if ((u8)(glyphCode1 - 0x25) < 5) return 0x78; return 0x3C; }
            if ((u8)(glyph - 0xD) < 3 || (u8)(glyph - 0x13) < 3) { if ((u8)(glyphCode1 - 0x16) < 5) return 0x78; return 0x3C; }
            if ((u8)(glyph - 0x16) < 5) return (u8)(glyphCode1 - 0x1B) < 5 ? 0x3C : 0;
            if ((u8)(glyph - 0x1B) < 5) return 0x3C;
            if ((u8)(glyph - 0x20) < 5) return (u8)(glyphCode1 - 0x25) < 5 ? 0x3C : 0;
            if ((u8)(glyph - 0x25) < 5) return 0x3C;
        } else if (glyphLine[pointIndex1].angle == 0x3C && glyphLine[pointIndex2].angle == 0) {
            if ((u8)glyph < 5) return (u8)(glyphCode2 - 0x16) < 5 ? 0x3C : 0;
            if ((u8)(glyph - 5) < 5 || (u8)(glyph - 0xA) < 3 || (u8)(glyph - 0xD) < 3) return (u8)(glyphCode2 - 0x20) < 5 ? 0x3C : 0;
            if ((u8)(glyph - 0x10) < 3 || (u8)(glyph - 0x13) < 3) return (u8)(glyphCode2 - 0x25) < 5 ? 0x3C : 0;
            if ((u8)(glyph - 0x16) < 5) {
                if ((u8)(glyphCode1 - 0x1B) < 5 && (u8)(glyphCode2 - 0x16) < 5) return 0x3C;
                return 0;
            }
            if ((u8)(glyph - 0x1B) < 5) {
                if ((u8)(glyphCode2 - 0x16) < 5) return 0;
                return (u8)(glyphCode1 - 0x1B) >= 5 ? 0x3C : 0;
            }
            if ((u8)(glyph - 0x20) < 5) {
                if ((u8)(glyphCode1 - 0x25) < 5 && (u8)(glyphCode2 - 0x20) < 5) return 0x3C;
                return 0;
            }
            if ((u8)(glyph - 0x25) < 5) {
                if ((u8)(glyphCode2 - 0x20) < 5) return 0;
                return (u8)(glyphCode1 - 0x25) >= 5 ? 0x3C : 0;
            }
        } else if (glyphLine[pointIndex1].angle == 0x78 && glyphLine[pointIndex2].angle == 0x3C) {
            if ((u8)glyph < 5) { if ((u8)(glyphCode2 - 0x16) < 5) return 0x78; return 0x3C; }
            if ((u8)(glyph - 5) < 5 || (u8)(glyph - 0xA) < 3 || (u8)(glyph - 0xD) < 3) { if ((u8)(glyphCode2 - 0x20) < 5) return 0x78; return 0x3C; }
            if ((u8)(glyph - 0x10) < 3 || (u8)(glyph - 0x13) < 3) { if ((u8)(glyphCode2 - 0x25) < 5) return 0x78; return 0x3C; }
            if ((u8)(glyph - 0x16) < 5) return 0x3C;
            if ((u8)(glyph - 0x1B) < 5) return (u8)(glyphCode2 - 0x16) < 5 ? 0x3C : 0;
            if ((u8)(glyph - 0x20) < 5) return 0x3C;
            if ((u8)(glyph - 0x25) < 5) return (u8)(glyphCode2 - 0x20) < 5 ? 0x3C : 0;
        }
        return 0;
    }

    if (neighbour1Linked) {
        if ((u8)(glyphCode1 - 0x16) < 5) {
            if ((u8)(glyph - 0x16) < 5) return 0;
            return glyphLine[pointIndex1].angle;
        }
        if ((u8)(glyphCode1 - 0x1B) < 5) {
            if ((u8)(glyph - 0x16) < 5) return glyphLine[pointIndex1].angle;
            return glyphLine[pointIndex1].angle + 0x3C;
        }
        if ((u8)(glyphCode1 - 0x20) < 5) {
            if ((u8)(glyph - 0x20) < 5) return 0;
            return glyphLine[pointIndex1].angle;
        }
        if ((u8)(glyphCode1 - 0x25) < 5) {
            if ((u8)(glyph - 0x20) < 5) return glyphLine[pointIndex1].angle;
            return glyphLine[pointIndex1].angle + 0x3C;
        }
        return glyphLine[pointIndex1].angle;
    }
    if (neighbour2Linked) {
        if ((u8)(glyphCode2 - 0x16) < 5) {
            if ((u8)(glyph - 0x1B) < 5) return glyphLine[pointIndex2].angle;
            return glyphLine[pointIndex2].angle + 0x3C;
        }
        if ((u8)(glyphCode2 - 0x1B) < 5) {
            if ((u8)(glyph - 0x1B) < 5) return 0;
            return glyphLine[pointIndex2].angle;
        }
        if ((u8)(glyphCode2 - 0x20) < 5) {
            if ((u8)(glyph - 0x25) < 5) return glyphLine[pointIndex2].angle;
            return glyphLine[pointIndex2].angle + 0x3C;
        }
        if ((u8)(glyphCode2 - 0x25) < 5) {
            if ((u8)(glyph - 0x25) < 5) return 0;
            return glyphLine[pointIndex2].angle;
        }
        return glyphLine[pointIndex2].angle;
    }
    return 0;
}

