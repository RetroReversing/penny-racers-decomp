#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern f32 bounceVelocity;
extern u8 bounceState;
/* Drops a value from restPos on a repeating bounce: restarts with startVelocity when restart is zero, adds gravity each frame, and resets once pos passes restPos. */ void func_80205EBC(f32 *pos, f32 restPos, f32 startVelocity, f32 gravity, u8 restart)
{
  if (restart == 0)
  {
    bounceState = 0;
  }
  switch (bounceState)
  {
    case 0:
 do { *pos = restPos; } while (0);
      bounceVelocity = startVelocity;
      bounceState = 1;
      return;

    case 1:
      *pos += bounceVelocity;
      bounceVelocity += gravity;
      if (restPos < (*pos))
    {
      bounceState = 0;
    }
      return;

  }

}

