#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern char playerSlots[];
extern char D_802E6DF8[];

/* Appends the RDP display-list words that set up and load one slot's texture
 * tile. Each Gfx is two 32-bit words; the cursor advances by 8 bytes per word pair. */
void func_80157568(void **gfxCursor, s32 slot) {
    void *dl;
    void *dl2;
    void *dl3;
    void *dl4;
    void *dl5;
    void *dl6;
    void *dl7;
    void *dl8;
    void *dl9;

    dl = *gfxCursor;
    *gfxCursor = dl + 8;
    M2C_FIELD(dl, s32 *, 0) = 0xB6000000;
    M2C_FIELD(dl, s32 **, 4) = (s32 *)0x2000;
    dl2 = *gfxCursor;
    *gfxCursor = dl2 + 8;
    M2C_FIELD(dl2, s32 *, 0) = 0xFD48001F;
    M2C_FIELD(dl2, s32 **, 4) = &D_802E6DF8;
    dl3 = *gfxCursor;
    *gfxCursor = dl3 + 8;
    M2C_FIELD(dl3, s32 *, 0) = 0xF5480800;
    M2C_FIELD(dl3, s32 **, 4) = (s32 *)0x07014050;
    dl4 = *gfxCursor;
    *gfxCursor = dl4 + 8;
    M2C_FIELD(dl4, s32 *, 0) = 0xE6000000;
    M2C_FIELD(dl4, s32 **, 4) = NULL;
    dl5 = *gfxCursor;
    *gfxCursor = dl5 + 8;
    M2C_FIELD(dl5, s32 *, 0) = 0xF4000000;
    M2C_FIELD(dl5, s32 **, 4) = (s32 *)0x0707C07C;
    dl6 = *gfxCursor;
    *gfxCursor = dl6 + 8;
    M2C_FIELD(dl6, s32 *, 0) = 0xE7000000;
    M2C_FIELD(dl6, s32 **, 4) = NULL;
    dl7 = *gfxCursor;
    *gfxCursor = dl7 + 8;
    M2C_FIELD(dl7, s32 *, 0) = 0xF5480800;
    M2C_FIELD(dl7, s32 **, 4) = (s32 *)0x14050;
    dl8 = *gfxCursor;
    *gfxCursor = dl8 + 8;
    M2C_FIELD(dl8, s32 *, 0) = 0xF2000000;
    M2C_FIELD(dl8, s32 **, 4) = (s32 *)0x7C07C;
    dl9 = *gfxCursor;
    *gfxCursor = dl9 + 8;
    M2C_FIELD(dl9, s32 *, 0) = (s32) ((*(u16 *)(playerSlots + ((slot & 0xFFFF) * 0x64)) & 0xFFF) | 0xF2000000);
    M2C_FIELD(dl9, s32 **, 4) = (s32 *)0x7C07C;
}

