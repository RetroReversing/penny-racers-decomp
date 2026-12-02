extern u8 D_8011F2F0[];
extern u8 racerTimerFlags[];

/* Same 60-frame bob cycle as updateMenuObjBob, with a slower step of 6 units per frame. */ void updateMenuObjBobSlow(u16 objIndex)
{
    int base;
    int bobBase;
    int frameBase;

    base = (objIndex & 0xFFFF) * 100;
    if (D_8011F2F0[base] < 0x1E)
    {
        racerTimerFlags[base] -= 6;
    }
    else
    {
        bobBase = (objIndex & 0xFFFF) * 100;
        if ((u8) (D_8011F2F0[bobBase] - 0x1E) < 0x1E)
        {
            racerTimerFlags[bobBase] += 6;
        }
    }
    frameBase = (objIndex & 0xFFFF) * 100;
    D_8011F2F0[frameBase] += 1;
    if (D_8011F2F0[frameBase] == 0x3C)
    {
        D_8011F2F0[frameBase] = 0;
    }
}
