extern f32 sSineTable[];

/* Returns sin of a 256-step angle from sSineTable, wrapping negative angles into range. */ f32 waveTableLookup(s32 angle)
{
  s32 index = angle;

  while (index < 0)
  {
    index += 0x100;
  }
  return sSineTable[index & 0xFF];
}
