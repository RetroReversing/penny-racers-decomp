extern char D_8011F308[];
extern char sPrimColorG[];
extern char slotOffsetZ[];

/* Returns the 3D distance between two slots, reading each slot's three float values from its 100-byte record. */ f32 slotDistance(s32 slotA, s32 slotB) {
    s32 offA;
    s32 offB;
    f32 dx;
    f32 dy;
    f32 dz;

    offA = (slotA & 0xFFFF) * 100;
    offB = (slotB & 0xFFFF) * 100;
    dx = *(f32 *)(D_8011F308 + offA) - *(f32 *)(D_8011F308 + offB);
    dy = *(f32 *)(sPrimColorG + offA) - *(f32 *)(sPrimColorG + offB);
    dz = *(f32 *)(slotOffsetZ + offA) - *(f32 *)(slotOffsetZ + offB);
    return sqrtf(dx * dx + dy * dy + dz * dz);
}
