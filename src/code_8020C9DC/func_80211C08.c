#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 sel; u8 cur; u8 digit; u8 count; u16 f4; u8 pad6[6]; f32 x; u8 pad10[0xD0]; s32 flags; } Menu;
extern Menu D_8021EEC0;

/* Sets the menu's scroll-arrow flags (0x800 at the top row, 0x1000 at the bottom row) from the current selection. */
void func_80211C08(void) {
    s32 flags;
    s32 newFlags;

    flags = D_8021EEC0.flags & ~0x1800;
    D_8021EEC0.flags = flags;
    if (D_8021EEC0.count != 1) {
        newFlags = flags | 0x1800;
        D_8021EEC0.flags = newFlags;
        if (D_8021EEC0.sel == 0) {
            D_8021EEC0.flags = (newFlags & ~0x1800) | 0x800;
        }
        if (D_8021EEC0.sel == D_8021EEC0.count - 1) {
            D_8021EEC0.flags = (D_8021EEC0.flags & ~0x1800) | 0x1000;
        }
    }
}

