extern u8 D_8011F2F0[];
typedef struct 
{
  u16 flags;
  u8 pad[98];
} Flags100;
typedef struct 
{
  u8 *data;
  u8 pad[96];
} Ptr100;
extern Flags100 sNodeFlags[];
extern Ptr100 sPathNodes[];
/* Racer path-state step: state 0 flags the racer's path node and moves to state 1; state 1 turns the racer's angle down by 1 degree while its node is clear. */ void stepRacerPathState(s32 racerIndex)
{
  u8 *racer;
  f32 angle;
  racer = D_8011F2F0 + ((racerIndex & 0xFFFF) * 100);
  switch (*((u16 *) (racer + 0x3E)))
  {
    case 0:
      sNodeFlags[racerIndex & 0xFFFF].flags |= 0x8000;
      *((u16 *) (racer + 0x3E)) = 1;
      return;

    case 1:
      if ((*sPathNodes[(u16) racerIndex].data) == 0)
    {
 angle = (*((f32 *) (racer + 0x28))) - 1.0f; *((f32 *) (racer + 0x28)) = angle; if (angle < 0.0f) { *((f32 *) (racer + 0x28)) = angle + 360.0f; }
    }
      return;

  }

}
