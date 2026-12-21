#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 setEmitterPlaybackRate(u8, f32, void *);
s32 isEmitterRefValid();
extern f32 emitterMinRate;
/* Scales the playback rate of an emitter by `scale`, clamped to [emitterMinRate, 2.0], and pushes the result to the emitter. */ void func_80302860(s32 entries, void *emitter, f32 scale)
{
  f32 rate;
  f32 limit;
  void *entry;
  int entryOffset;
  if (isEmitterRefValid() != 0)
  {
    u8 emitterId;
    emitterId = *((u8 *) (((char *) emitter) + 4));
    entryOffset = (emitterId << 4) << 1;
    do { entry = entries + entryOffset; } while (0);
    limit = emitterMinRate;
    rate = (*((f32 *) (((char *) entry) + 0xC))) * scale;
    if (rate < limit)
    {
      rate = limit;
    }
    else
    {
      limit = 2.0f;
      if (rate > 2.0f)
      {
        rate = limit;
      }
    }
    *((f32 *) (((char *) entry) + 0xC)) = rate;
    setEmitterPlaybackRate(*((u8 *) (((char *) emitter) + 4)), rate, emitter);
  }
}


