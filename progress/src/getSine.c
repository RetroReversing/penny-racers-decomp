extern f32 sSineTable[];

/* Returns the sine of a 256-step angle from the sine table. */ f32 getSine(s32 angle)
{
  return sSineTable[angle & 0xFF];
}
