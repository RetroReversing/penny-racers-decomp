#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
void *func_8002AB9C();
s32 func_8002ACC8(s32);
s32 voiceParamEvent(void *, s32, void *);
extern void *D_80046DF4;
/* Allocates a play event for the sound player's voice and queues it with the given pitch, pan and volume. */ long func_80030540(void *sndp, s32 soundId, f32 pitch, s16 detune, u8 pan, u8 fxMix, s32 volume)
{
  void *event;
  s32 startTime;
  if ((*((void **) (((char *) sndp) + 8))) != NULL)
  {
    event = func_8002AB9C();
    if (event != NULL)
    {
      startTime = (*((s32 *) (((char *) D_80046DF4) + 0x28))) + (*((s32 *) (((char *) (*((void **) (((char *) sndp) + 8)))) + 0x88)));
      *((s32 *) (((char *) event) + 0)) = 0;
      *((s16 *) (((char *) event) + 8)) = 0xD;
      *((s32 *) (((char *) event) + 4)) = startTime;
      *((u16 *) (((char *) event) + 0xA)) = (u16) (*((u16 *) (((char *) sndp) + 0x1A)));
      *((u8 *) (((char *) event) + 0x12)) = pan;
      *((s16 *) (((char *) event) + 0x10)) = detune;
      *((u8 *) (((char *) event) + 0x13)) = fxMix;
      *((f32 *) (((char *) event) + 0xC)) = pitch;
      *((s32 *) (((char *) event) + 0x14)) = func_8002ACC8(volume);
      *((s32 *) (((char *) event) + 0x18)) = soundId;
      voiceParamEvent(*((void **) (((char *) sndp) + 8)), 3, event);
    }
  }
}

