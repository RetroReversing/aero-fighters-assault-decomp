#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 setEmitterVolume(u8, f32, void *);
s32 isEmitterRefValid();
/* Scales the level stored in the emitter's channel record by scale, clamps it to 0..1, and pushes it to the emitter volume when the emitter reference is valid. */ void func_803027C4(s32 channelBase, void *emitter, f32 scale)
{
  f32 level;
  f32 bound;
  void *channel;
  int channelOffset;
  if (isEmitterRefValid() != 0)
  {
    u8 emitterIdx;
    emitterIdx = *((u8 *) (((char *) emitter) + 4));
    channelOffset = (emitterIdx << 3) << 2;
    do { channel = channelBase + channelOffset; } while (0);
    bound = 0.0f;
    level = (*((f32 *) (((char *) channel) + 0x10))) * scale;
    if (level < 0.0f)
    {
      level = bound;
    }
    else
    {
      bound = 1.0f;
      if (level > 1.0f)
      {
        level = bound;
      }
    }
    *((f32 *) (((char *) channel) + 0x10)) = level;
    setEmitterVolume(*((u8 *) (((char *) emitter) + 4)), level, emitter);
  }
}


