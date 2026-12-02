extern char playerSlots[];

inline static int racerRecordOffset(s32 racerIndex)
{
  return (racerIndex & 0xFFFF) * 0x64;
}

/* Marks a racer as active (state 1) when its state field is still idle (0). */
void activateRacerIfIdle(unsigned int racerIndex)
{
  if ((*((unsigned short *) (playerSlots + racerRecordOffset((unsigned short) racerIndex)))) == 0)
  {
    *((unsigned short *) (playerSlots + racerRecordOffset(racerIndex))) = 1;
  }
}
