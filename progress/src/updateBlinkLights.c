typedef struct { u8 pad[0x3E]; u16 cnt; u8 pad2[0x24]; } Ent;
extern Ent D_8011F2F0[];
extern u16 D_8016BA40[];
extern u16 D_802DF420[];

/* Advances an entity's 21-frame blink counter, then sets ten light entries to lit (table colour) for the first 11 frames or to off for the rest. */ void updateBlinkLights(u16 entIndex) {
    s32 lightIdx;

    D_8011F2F0[entIndex].cnt++;
    if (D_8011F2F0[entIndex].cnt >= 21) {
        D_8011F2F0[entIndex].cnt = 0;
    }
    if (D_8011F2F0[entIndex].cnt >= 11) {
        for (lightIdx = 3; lightIdx < 13; lightIdx++) {
            D_802DF420[lightIdx] = 1;
        }
    } else {
        for (lightIdx = 3; lightIdx < 13; lightIdx++) {
            D_802DF420[lightIdx] = D_8016BA40[lightIdx];
        }
    }
}
