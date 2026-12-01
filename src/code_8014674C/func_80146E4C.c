#include "decompdecomp_sync_461454c3d42fc01f8e99.h"
#line 1 "func.c"
extern u8 glyphPageBase[];
/* Maps a name code to a glyph index: low-page codes index glyphPageBase by page plus char offset; special codes map to fixed glyphs. */ u16 func_80146E4C(u16 code) { u16 c=code; s32 glyph=0; if((code&0xF00)<0x800){glyph=glyphPageBase[(c>>8)&7];glyph+=code&0x1F;}else{switch(c){case 0x2FFF:case 0x4FFF:glyph=10;break;case 0x3FFF:glyph=18;break;}}return glyph;}

