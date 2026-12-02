typedef struct { u8 pad00[0x87B]; s8 inputAxis; } CarInput;

/* Maps the car's input axis to a 0..31 level: values within 6 of centre are dead zone, the rest are clamped to +/-0x3F. */
s32 getCarInputLevel(CarInput *car)
{
    s8 axis;

    if ((u8)(car->inputAxis + 6) < 13) {
        axis = 0;
    } else if (car->inputAxis >= 0x40) {
        axis = 0x3F;
    } else if (car->inputAxis < -0x3F) {
        axis = -0x3F;
    } else {
        axis = car->inputAxis;
    }
    return (axis + 0x3F) * 0.25f;
}
