#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 assignModelToEmitter(s32, s32);
s32 setEmitterVolume(s32, s32);
s32 setEmitterPlaybackRate(s32, s32);
s32 setEmitterPriority(s32, s32);
s32 func_80201CE0(s32, s32, s32, s32, f64, s32, f64, s32);
s32 triggerEmitter(s32);
unsigned int debugPrintf(void *, ...);
s32 allocSoundSlot(s32, void *, s32, s32, s32);
s32 isEmitterRefValid(s32, void *);
s32 func_80302D78(s32, s32);
extern char D_8032A284[];
extern char D_8032A2B0[];
extern char D_8032A2D4[];
extern u8 sGameMode;
extern f64 D_80345808;
/* Starts a sound emitter in its pool slot: validates the emitter and sound model, then sets its per-slot fields and starts it. */ /* Starts a sound emitter: validates the emitter and sound model, claims or reuses its pool slot, then sets its volume, pitch, priority and model fields. */ s32 func_803021B8(s32 pool, u8 *emitter, s32 soundModel, s32 arg3, s32 arg4)
{
  if (1)
  {
    if (emitter == NULL)
    {
      debugPrintf(D_8032A284);
      return 0;
    }
    if (isEmitterRefValid(pool, emitter) == 0)
    {
      if (allocSoundSlot(pool, emitter, soundModel, arg3, arg4) == 0)
      {
        debugPrintf(D_8032A2B0);
        return 0;
      }
    }
    else
    {
      if ((*((u8 *) ((((s8 *) pool) + (emitter[4] << 5)) + ((0, 0x1F))))) == 0)
      {
        return 0;
      }
      if (1)
      {
        if (func_80302D78(pool, soundModel) != 0)
        {
          return 0;
        }
      }
    }
    if (soundModel >= 0xFF)
    {
      debugPrintf(D_8032A2D4, soundModel);
      return 0;
    }
    if (sGameMode == 0xC)
    {
      s32 *flagsPtr = (s32 *) ((((s8 *) pool) + (emitter[4] << 5)) + ((0, 0x14)));
      {
        *flagsPtr &= ~8;
      }
    }
    assignModelToEmitter(emitter[4], *((u8 *) ((((s8 *) pool) + (emitter[4] << 5)) + ((0, 0x1D)))));
    func_80201CE0(emitter[4], 5, *((s32 *) ((((s8 *) pool) + (emitter[4] << 5)) + ((0, 0x14)))), 2, D_80345808, 1, -10.0, 0);
    setEmitterVolume(emitter[4], *((s32 *) ((((s8 *) pool) + (emitter[4] << 5)) + ((0, 0x10)))));
    setEmitterPlaybackRate(emitter[4], (*((s32 *) ((((s8 *) pool) + (emitter[4] << 5)) + 0xC))) ^ (emitter[4] * 0));
    setEmitterPriority(emitter[4], *((s32 *) ((((s8 *) pool) + (emitter[4] << 5)) + ((0, 0x18)))));
    triggerEmitter(emitter[4]);
  }
  return 1;
}

