#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 debugPrintf(s32 *);
volatile unsigned char queueAnimClip(s32, s32, s32, s32);
extern s32 D_8032A4A4;
/* Queues the clips of a SentenceTimer's sentence, skipping entries whose id is 0xFF; returns 0 and logs if the timer has no clip source at +0x4C. */ s32 func_803032EC(void *timer)
{
  s32 clipId;
  s32 i;
  void *slot;
  if ((*((s32 *) (((char *) timer) + 0x4C))) == 0)
  {
    debugPrintf(&D_8032A4A4);
    return 0;
  }
  i = 0;
  slot = timer;
  if (((s32) (*((u8 *) (((char *) timer) + 0x48)))) > 0)
  {
    do
    {
      clipId = *((s32 *) (((char *) slot) + 0));
      if ((clipId ^ 0) != 0xFF)
      {
        queueAnimClip(*((s32 *) (((char *) timer) + 0x4C)), clipId, *((s32 *) (((char *) slot) + 0x30)), *((s32 *) (((char *) slot) + 0x18)));
      }
      i += 1;
      slot = ((unsigned char *) slot) + 4;
    }
    while (i < ((s32) (*((u8 *) (((char *) timer) + 0x48)))));
  }
  return 1;
}


