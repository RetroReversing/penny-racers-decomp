#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct Voice Voice;
struct Voice
{
  Voice *next;
  u8 pad04[4];
  s32 delta;
  s16 type;
  s16 pad0E;
  s32 noteId;
};
void alUnlink(Voice *node);
void alLink(Voice *node, Voice **list);

/* Walks the synth's active voice list for a voice playing noteId with type 5.
 * If its accumulated delay is within timeLimit, the voice is moved to the
 * synth's free list and the function returns 1; otherwise returns 0. */
s32 __voiceNeedsNoteKill(void *synth, s32 noteId, s32 timeLimit)
{
  Voice *voice = *((Voice **) (((u8 *) synth) + 0x50));
  s32 totalDelta = 0;
  s32 result = 1;
  s32 delta;
  while (voice != NULL)
  {
    Voice *nextVoice;
    nextVoice = (*voice).next;
    delta = voice->delta;
    totalDelta += delta;
    if ((voice->type == 5) && ((*voice).noteId == noteId))
    {
      if (timeLimit < totalDelta)
      {
        if (nextVoice != NULL)
        {
          if (synth)
          {
            nextVoice->delta += delta;
          }
          else
          {
            nextVoice->delta += delta;
          }
        }
        alUnlink(voice);
        alLink(voice, (Voice **) (((u8 *) synth) + 0x48));
        return result;
      }
      result = 0;
      break;
    }
    voice = nextVoice;
  }

  if ((*voice).noteId || totalDelta)
  {
    return result;
  }
  else
  {
    return result;
  }
}
