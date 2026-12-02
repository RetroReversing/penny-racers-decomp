#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 unk0; u8 unk1; u8 unk2; } TrackInfo;
typedef struct { u8 angle; u8 unk1; u8 unk2; u8 code; u8 unk4; } GlyphLine;
typedef struct { u8 code; u8 pad[4]; } GlyphCode;
extern TrackInfo *trackInfo;
extern u8 cursorX;
extern u8 cursorY;
extern u16 trackCellObjIds[];
extern u8 trackPointIndexByCell[];
extern GlyphLine glyphLine[];
extern GlyphCode glyphCode[];

u8 func_80190D40(s32 g)
{
    u8 linked2;
    u8 linked1;
    s8 y2;
    s8 y1;
    s8 x2;
    s8 x1;
    u8 p1;
    u8 p2;
    s8 n1;
    s8 n2;

    linked2 = 0;
    linked1 = 0;
    y2 = 0;
    y1 = 0;
    x2 = 0;
    x1 = 0;
    if (trackInfo->unk0 != 3) {
        g -= 0x2E;
    }
    if ((u8)g < 5 || (u8)(g - 0x16) < 0xA) {
        x1 = cursorX - 1;
        y1 = cursorY;
        x2 = cursorX + 1;
        y2 = y1;
    } else if ((u8)(g - 5) < 5 || (u8)(g - 0x20) < 0xA) {
        x1 = cursorX;
        y1 = cursorY - 1;
        x2 = x1;
        y2 = cursorY + 1;
    } else if ((u8)(g - 0xA) < 3) {
        x1 = cursorX - 1;
        y1 = cursorY;
        x2 = cursorX;
        y2 = y1 + 1;
    } else if ((u8)(g - 0xD) < 3) {
        x1 = cursorX + 1;
        y1 = cursorY;
        x2 = cursorX;
        y2 = y1 + 1;
    } else if ((u8)(g - 0x10) < 3) {
        x1 = cursorX - 1;
        y1 = cursorY;
        x2 = cursorX;
        y2 = y1 - 1;
    } else if ((u8)(g - 0x13) < 3) {
        x1 = cursorX + 1;
        y1 = cursorY;
        x2 = cursorX;
        y2 = y1 - 1;
    } else if ((s8)g == 0x2A) {
        x1 = 0x18;
        y1 = 0x18;
        x2 = cursorX;
        y2 = cursorY + 1;
    } else if ((s8)g == 0x2B) {
        x1 = cursorX;
        y1 = cursorY - 1;
        x2 = 0x18;
        y2 = 0x18;
    } else if ((s8)g == 0x2C) {
        x1 = 0x18;
        y1 = 0x18;
        x2 = cursorX + 1;
        y2 = cursorY;
    } else if ((s8)g == 0x2D) {
        x1 = cursorX - 1;
        y1 = cursorY;
        x2 = 0x18;
        y2 = 0x18;
    }

    if (x1 < 0 || x1 >= 0x18 || y1 < 0 || y1 >= 0x18) {
        p1 = trackInfo->unk2;
    } else if (trackCellObjIds[x1 + y1 * 24] != 0xFFFF) {
        p1 = trackPointIndexByCell[x1 + y1 * 24];
    } else {
        p1 = trackInfo->unk2;
    }
    if (x2 < 0 || x2 >= 0x18 || y2 < 0 || y2 >= 0x18) {
        p2 = trackInfo->unk2;
    } else if (trackCellObjIds[x2 + y2 * 24] != 0xFFFF) {
        p2 = trackPointIndexByCell[x2 + y2 * 24];
    } else {
        p2 = trackInfo->unk2;
    }

    if (trackInfo->unk0 == 3) {
        n1 = glyphCode[p1].code;
        n2 = glyphCode[p2].code;
    } else {
        n1 = glyphCode[p1].code - 0x2E;
        n2 = glyphCode[p2].code - 0x2E;
    }

    if (p1 == trackInfo->unk2 && p2 == trackInfo->unk2) {
        return 0;
    }

    if ((u8)g < 5 || (u8)(g - 0x16) < 0xA) {
        if (p1 != trackInfo->unk2) {
            if ((u8)n1 < 5 || (u8)(n1 - 0xD) < 3 || (u8)(n1 - 0x13) < 3 || (u8)(n1 - 0x16) < 0xA || n1 == 0x2C) {
                linked1 = 1;
            }
        }
        if (p2 != trackInfo->unk2) {
            if ((u8)n2 < 5 || (u8)(n2 - 0xA) < 3 || (u8)(n2 - 0x10) < 3 || (u8)(n2 - 0x16) < 0xA || n2 == 0x2D) {
                linked2 = 1;
            }
        }
    } else if ((u8)(g - 5) < 5 || (u8)(g - 0x20) < 0xA) {
        if (p1 != trackInfo->unk2) {
            if ((u8)(n1 - 5) < 5 || (u8)(n1 - 0xA) < 6 || (u8)(n1 - 0x20) < 0xA || n1 == 0x2A) {
                linked1 = 1;
            }
        }
        if (p2 != trackInfo->unk2) {
            if ((u8)(n2 - 5) < 5 || (u8)(n2 - 0x10) < 6 || (u8)(n2 - 0x20) < 0xA || n2 == 0x2B) {
                linked2 = 1;
            }
        }
    } else if ((u8)(g - 0xA) < 3) {
        if (p1 != trackInfo->unk2) {
            if ((u8)n1 < 5 || (u8)(n1 - 0xD) < 3 || (u8)(n1 - 0x13) < 3 || (u8)(n1 - 0x16) < 0xA || n1 == 0x2C) {
                linked1 = 1;
            }
        }
        if (p2 != trackInfo->unk2) {
            if ((u8)(n2 - 5) < 5 || (u8)(n2 - 0x10) < 6 || (u8)(n2 - 0x20) < 0xA || n2 == 0x2B) {
                linked2 = 1;
            }
        }
    } else if ((u8)(g - 0xD) < 3) {
        if (p1 != trackInfo->unk2) {
            if ((u8)n1 < 5 || (u8)(n1 - 0xA) < 3 || (u8)(n1 - 0x10) < 3 || (u8)(n1 - 0x16) < 0xA || n1 == 0x2D) {
                linked1 = 1;
            }
        }
        if (p2 != trackInfo->unk2) {
            if ((u8)(n2 - 5) < 5 || (u8)(n2 - 0x10) < 6 || (u8)(n2 - 0x20) < 0xA || n2 == 0x2B) {
                linked2 = 1;
            }
        }
    } else if ((u8)(g - 0x10) < 3) {
        if (p1 != trackInfo->unk2) {
            if ((u8)n1 < 5 || (u8)(n1 - 0xD) < 3 || (u8)(n1 - 0x13) < 3 || (u8)(n1 - 0x16) < 0xA || n1 == 0x2C) {
                linked1 = 1;
            }
        }
        if (p2 != trackInfo->unk2) {
            if ((u8)(n2 - 5) < 5 || (u8)(n2 - 0xA) < 6 || (u8)(n2 - 0x20) < 0xA || n2 == 0x2A) {
                linked2 = 1;
            }
        }
    } else if ((u8)(g - 0x13) < 3) {
        if (p1 != trackInfo->unk2) {
            if ((u8)n1 < 5 || (u8)(n1 - 0xA) < 3 || (u8)(n1 - 0x10) < 3 || (u8)(n1 - 0x16) < 0xA || n1 == 0x2D) {
                linked1 = 1;
            }
        }
        if (p2 != trackInfo->unk2) {
            if ((u8)(n2 - 5) < 5 || (u8)(n2 - 0xA) < 6 || (u8)(n2 - 0x20) < 0xA || n2 == 0x2A) {
                linked2 = 1;
            }
        }
    }

    if (p1 == trackInfo->unk2) {
        if ((u8)g < 5) {
            if (!linked2) return 0;
            if ((u8)(n2 - 0x16) < 5) return glyphLine[p2].angle + 0x3C;
            return glyphLine[p2].angle;
        } else if ((u8)(g - 5) < 0xB) {
            if (!linked2) return 0;
            if ((u8)(n2 - 0x20) < 5) return glyphLine[p2].angle + 0x3C;
            return glyphLine[p2].angle;
        } else if ((u8)(g - 0x10) < 6) {
            if (!linked2) return 0;
            if ((u8)(n2 - 0x25) < 5) return glyphLine[p2].angle + 0x3C;
            return glyphLine[p2].angle;
        } else if ((u8)(g - 0x16) < 5) {
            if (!linked2) return 0;
            if (glyphLine[p2].angle == 0x78) return 0;
            if ((u8)(n2 - 0x16) < 5) return glyphLine[p2].angle == 0 ? 0x3C : 0;
            return glyphLine[p2].angle;
        } else if ((u8)(g - 0x1B) < 5) {
            if (!linked2) return 0;
            if (glyphLine[p2].angle == 0) return 0;
            if ((u8)(n2 - 0x16) < 5) return glyphLine[p2].angle;
            return glyphLine[p2].angle - 0x3C;
        } else if ((u8)(g - 0x20) < 5) {
            if (!linked2) return 0;
            if (glyphLine[p2].angle == 0x78) return 0;
            if ((u8)(n2 - 0x20) < 5) return glyphLine[p2].angle == 0 ? 0x3C : 0;
            return glyphLine[p2].angle;
        } else if ((u8)(g - 0x25) < 5) {
            if (!linked2) return 0;
            if (glyphLine[p2].angle == 0) return 0;
            if ((u8)(n2 - 0x20) < 5) return glyphLine[p2].angle;
            return glyphLine[p2].angle - 0x3C;
        }
        return 0;
    }

    if (p2 == trackInfo->unk2) {
        if ((u8)g < 5 || (u8)(g - 0xA) < 3 || (u8)(g - 0x10) < 3) {
            if (!linked1) return 0;
            if ((u8)(n1 - 0x1B) < 5) return glyphLine[p1].angle + 0x3C;
            return glyphLine[p1].angle;
        } else if ((u8)(g - 5) < 5) {
            if (!linked1) return 0;
            if ((u8)(n1 - 0x25) < 5) return glyphLine[p1].angle + 0x3C;
            return glyphLine[p1].angle;
        } else if ((u8)(g - 0xD) < 3 || (u8)(g - 0x12) < 4) {
            if (!linked1) return 0;
            if ((u8)(n1 - 0x16) < 5) return glyphLine[p1].angle + 0x3C;
            return glyphLine[p1].angle;
        } else if ((u8)(g - 0x16) < 5) {
            if (!linked1) return 0;
            if (glyphLine[p1].angle == 0) return 0;
            if ((u8)(n1 - 0x1B) < 5) return glyphLine[p1].angle;
            return glyphLine[p1].angle - 0x3C;
        } else if ((u8)(g - 0x1B) < 5) {
            if (!linked1) return 0;
            if (glyphLine[p1].angle == 0x78) return 0;
            if ((u8)(n1 - 0x1B) < 5) return glyphLine[p1].angle == 0 ? 0x3C : 0;
            return glyphLine[p1].angle;
        } else if ((u8)(g - 0x20) < 5) {
            if (!linked1) return 0;
            if (glyphLine[p1].angle == 0) return 0;
            if ((u8)(n1 - 0x25) < 5) return glyphLine[p1].angle;
            return glyphLine[p1].angle - 0x3C;
        } else if ((u8)(g - 0x25) < 5) {
            if (!linked1) return 0;
            if (glyphLine[p1].angle == 0x78) return 0;
            if ((u8)(n1 - 0x25) < 5) return glyphLine[p1].angle == 0 ? 0x3C : 0;
            return glyphLine[p1].angle;
        }
        return 0;
    }

    if (linked1 & linked2) {
        if (glyphLine[p1].angle == glyphLine[p2].angle) {
            if ((u8)(n1 - 0x1B) < 5 && (u8)(n2 - 0x16) < 5) {
                if ((u8)g < 5 || (u8)(g - 0xA) < 0xC) return glyphLine[p1].angle + 0x3C;
                if ((u8)(g - 0x16) < 5 || (u8)(g - 0x1B) < 5) {
                    if (glyphLine[p1].angle == 0x78) return 0x3C;
                    return glyphLine[p1].angle;
                }
                return 0;
            } else if ((u8)(n1 - 0x25) < 5 && (u8)(n2 - 0x20) < 5) {
                if ((u8)(g - 5) < 0x11) return glyphLine[p1].angle + 0x3C;
                if ((u8)(g - 0x20) < 5 || (u8)(g - 0x25) < 5) {
                    if (glyphLine[p1].angle == 0x78) return 0x3C;
                    return glyphLine[p1].angle;
                }
                return 0;
            } else if ((u8)(n1 - 0x1B) < 5 && (u8)(n2 - 0x20) < 5) {
                if ((u8)g < 0x13) return glyphLine[p1].angle + 0x3C;
                if ((u8)(g - 0x16) < 5 || (u8)(g - 0x25) < 5) {
                    if (glyphLine[p1].angle == 0x78) return 0x3C;
                    return glyphLine[p1].angle;
                }
                return 0;
            } else if ((u8)(n1 - 0x16) < 5 && (u8)(n2 - 0x20) < 5) {
                if ((u8)g < 0xA || (u8)(g - 0xD) < 3) return glyphLine[p1].angle + 0x3C;
                if ((u8)(g - 0x1B) < 5 || (u8)(g - 0x25) < 5) {
                    if (glyphLine[p1].angle == 0x78) return 0x3C;
                    return glyphLine[p1].angle;
                }
                return 0;
            } else if ((u8)(n1 - 0x1B) < 5 && (u8)(n2 - 0x25) < 5) {
                if ((u8)g < 0xA || (u8)(g - 0x10) < 3) return glyphLine[p1].angle + 0x3C;
                if ((u8)(g - 0x16) < 5 || (u8)(g - 0x20) < 5) {
                    if (glyphLine[p1].angle == 0x78) return 0x3C;
                    return glyphLine[p1].angle;
                }
                return 0;
            } else if ((u8)(n1 - 0x16) < 5 && (u8)(n2 - 0x25) < 5) {
                if ((u8)g < 0xA || (u8)(g - 0x13) < 3) return glyphLine[p1].angle + 0x3C;
                if ((u8)(n1 - 0x1B) < 5 && (u8)(n2 - 0x20) < 5) {
                    if (glyphLine[p1].angle == 0x78) return 0x3C;
                    return glyphLine[p1].angle;
                }
                return 0;
            }
            return glyphLine[p1].angle;
        } else if (glyphLine[p1].angle == 0 && glyphLine[p2].angle == 0x78) {
            if ((u8)g < 5 || (u8)(g - 0xA) < 3 || (u8)(g - 0x10) < 3 || (u8)(g - 0x1B) < 5) return (u8)(n1 - 0x1B) < 5 ? 0x3C : 0;
            if ((u8)(g - 5) < 5 || (u8)(g - 0x25) < 5) return (u8)(n1 - 0x25) < 5 ? 0x3C : 0;
            if ((u8)(g - 0xD) < 3 || (u8)(g - 0x13) < 3) return (u8)(n1 - 0x16) < 5 ? 0x3C : 0;
        } else if (glyphLine[p1].angle == 0x78 && glyphLine[p2].angle == 0) {
            if ((u8)g < 5 || (u8)(g - 0x16) < 5) return (u8)(n2 - 0x16) < 5 ? 0x3C : 0;
            if ((u8)(g - 5) < 5 || (u8)(g - 0xA) < 3 || (u8)(g - 0xD) < 3 || (u8)(g - 0x20) < 5) return (u8)(n2 - 0x20) < 5 ? 0x3C : 0;
            if ((u8)(g - 0x10) < 3 || (u8)(g - 0x13) < 3) return (u8)(n2 - 0x25) < 5 ? 0x3C : 0;
        } else if (glyphLine[p1].angle == 0 && glyphLine[p2].angle == 0x3C) {
            if ((u8)g < 5 || (u8)(g - 0xA) < 3 || (u8)(g - 0x10) < 3) return (u8)(n1 - 0x1B) < 5 ? 0x3C : 0;
            if ((u8)(g - 5) < 5) return (u8)(n1 - 0x25) < 5 ? 0x3C : 0;
            if ((u8)(g - 0xD) < 3 || (u8)(g - 0x13) < 3) return (u8)(n1 - 0x16) < 5 ? 0x3C : 0;
            if ((u8)(g - 0x16) < 5) {
                if ((u8)(n1 - 0x1B) < 5) return 0;
                return (u8)(n2 - 0x16) >= 5 ? 0x3C : 0;
            }
            if ((u8)(g - 0x1B) < 5) {
                if ((u8)(n1 - 0x1B) < 5 && (u8)(n2 - 0x16) < 5) return 0x3C;
                return 0;
            }
            if ((u8)(g - 0x20) < 5) {
                if ((u8)(n1 - 0x25) < 5) return 0;
                return (u8)(n2 - 0x20) >= 5 ? 0x3C : 0;
            }
            if ((u8)(g - 0x25) < 5) {
                if ((u8)(n1 - 0x25) < 5 && (u8)(n2 - 0x20) < 5) return 0x3C;
                return 0;
            }
        } else if (glyphLine[p1].angle == 0x3C && glyphLine[p2].angle == 0x78) {
            if ((u8)g < 5 || (u8)(g - 0xA) < 3 || (u8)(g - 0x10) < 3) { if ((u8)(n1 - 0x1B) < 5) return 0x78; return 0x3C; }
            if ((u8)(g - 5) < 5) { if ((u8)(n1 - 0x25) < 5) return 0x78; return 0x3C; }
            if ((u8)(g - 0xD) < 3 || (u8)(g - 0x13) < 3) { if ((u8)(n1 - 0x16) < 5) return 0x78; return 0x3C; }
            if ((u8)(g - 0x16) < 5) return (u8)(n1 - 0x1B) < 5 ? 0x3C : 0;
            if ((u8)(g - 0x1B) < 5) return 0x3C;
            if ((u8)(g - 0x20) < 5) return (u8)(n1 - 0x25) < 5 ? 0x3C : 0;
            if ((u8)(g - 0x25) < 5) return 0x3C;
        } else if (glyphLine[p1].angle == 0x3C && glyphLine[p2].angle == 0) {
            if ((u8)g < 5) return (u8)(n2 - 0x16) < 5 ? 0x3C : 0;
            if ((u8)(g - 5) < 5 || (u8)(g - 0xA) < 3 || (u8)(g - 0xD) < 3) return (u8)(n2 - 0x20) < 5 ? 0x3C : 0;
            if ((u8)(g - 0x10) < 3 || (u8)(g - 0x13) < 3) return (u8)(n2 - 0x25) < 5 ? 0x3C : 0;
            if ((u8)(g - 0x16) < 5) {
                if ((u8)(n1 - 0x1B) < 5 && (u8)(n2 - 0x16) < 5) return 0x3C;
                return 0;
            }
            if ((u8)(g - 0x1B) < 5) {
                if ((u8)(n2 - 0x16) < 5) return 0;
                return (u8)(n1 - 0x1B) >= 5 ? 0x3C : 0;
            }
            if ((u8)(g - 0x20) < 5) {
                if ((u8)(n1 - 0x25) < 5 && (u8)(n2 - 0x20) < 5) return 0x3C;
                return 0;
            }
            if ((u8)(g - 0x25) < 5) {
                if ((u8)(n2 - 0x20) < 5) return 0;
                return (u8)(n1 - 0x25) >= 5 ? 0x3C : 0;
            }
        } else if (glyphLine[p1].angle == 0x78 && glyphLine[p2].angle == 0x3C) {
            if ((u8)g < 5) { if ((u8)(n2 - 0x16) < 5) return 0x78; return 0x3C; }
            if ((u8)(g - 5) < 5 || (u8)(g - 0xA) < 3 || (u8)(g - 0xD) < 3) { if ((u8)(n2 - 0x20) < 5) return 0x78; return 0x3C; }
            if ((u8)(g - 0x10) < 3 || (u8)(g - 0x13) < 3) { if ((u8)(n2 - 0x25) < 5) return 0x78; return 0x3C; }
            if ((u8)(g - 0x16) < 5) return 0x3C;
            if ((u8)(g - 0x1B) < 5) return (u8)(n2 - 0x16) < 5 ? 0x3C : 0;
            if ((u8)(g - 0x20) < 5) return 0x3C;
            if ((u8)(g - 0x25) < 5) return (u8)(n2 - 0x20) < 5 ? 0x3C : 0;
        }
        return 0;
    }

    if (linked1) {
        if ((u8)(n1 - 0x16) < 5) {
            if ((u8)(g - 0x16) < 5) return 0;
            return glyphLine[p1].angle;
        }
        if ((u8)(n1 - 0x1B) < 5) {
            if ((u8)(g - 0x16) < 5) return glyphLine[p1].angle;
            return glyphLine[p1].angle + 0x3C;
        }
        if ((u8)(n1 - 0x20) < 5) {
            if ((u8)(g - 0x20) < 5) return 0;
            return glyphLine[p1].angle;
        }
        if ((u8)(n1 - 0x25) < 5) {
            if ((u8)(g - 0x20) < 5) return glyphLine[p1].angle;
            return glyphLine[p1].angle + 0x3C;
        }
        return glyphLine[p1].angle;
    }
    if (linked2) {
        if ((u8)(n2 - 0x16) < 5) {
            if ((u8)(g - 0x1B) < 5) return glyphLine[p2].angle;
            return glyphLine[p2].angle + 0x3C;
        }
        if ((u8)(n2 - 0x1B) < 5) {
            if ((u8)(g - 0x1B) < 5) return 0;
            return glyphLine[p2].angle;
        }
        if ((u8)(n2 - 0x20) < 5) {
            if ((u8)(g - 0x25) < 5) return glyphLine[p2].angle;
            return glyphLine[p2].angle + 0x3C;
        }
        if ((u8)(n2 - 0x25) < 5) {
            if ((u8)(g - 0x25) < 5) return 0;
            return glyphLine[p2].angle;
        }
        return glyphLine[p2].angle;
    }
    return 0;
}

