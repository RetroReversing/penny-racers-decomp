#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern char D_8011F2F0[];
extern char D_8011F2FD[];

typedef struct {
    u8 unk0[0xC];
    u8 life;
    u8 state;
    u8 unkE[0x18 - 0xE];
    f32 x;
    f32 y;
    f32 z;
    u8 unk24[0x30 - 0x24];
    f32 spinX;
    f32 spinY;
    f32 spinZ;
    u8 unk3C[0x44 - 0x3C];
    f32 vx;
    f32 vy;
    f32 vz;
} DebrisPiece;

/* Advances one debris piece (0x64-byte pool entry): drag on velocity, gravity on vy, spin decay, position step, and fade life by 5. Sets state 2 once life drops below 10. */
void func_80142894(s32 pieceIndex)
{
    s32 byteOffset;
    void *piece;

    byteOffset = (pieceIndex & 0xFFFF) * 0x64;
    piece = (char *) byteOffset;
    piece += (s32) (&D_8011F2F0);
    ((DebrisPiece *) piece)->vx = (f32) ((((DebrisPiece *) piece)->vx) * 0.95f);
    ((DebrisPiece *) piece)->vy -= 0.5f;
    ((DebrisPiece *) piece)->vz = (f32) ((((DebrisPiece *) piece)->vz) * 0.95f);
    do {
        ((DebrisPiece *) piece)->x += ((DebrisPiece *) piece)->vx;
        ((DebrisPiece *) piece)->y += ((DebrisPiece *) piece)->vy;
        ((DebrisPiece *) piece)->z += ((DebrisPiece *) piece)->vz;
        ((DebrisPiece *) piece)->spinX = (f32) ((((DebrisPiece *) piece)->spinX) * 0.95f);
        ((DebrisPiece *) piece)->spinY = (f32) ((((DebrisPiece *) piece)->spinY) * 0.95f);
        ((DebrisPiece *) piece)->spinZ = (f32) ((((DebrisPiece *) piece)->spinZ) * 0.95f);
        ((DebrisPiece *) piece)->life -= 5;
    } while (0);
    if (((u8) (((DebrisPiece *) piece)->life)) < 0xAU)
    {
        *(D_8011F2FD + byteOffset) = 2;
    }
}
