#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 debugPrintf(s32 *);
s32 startSoundEmitter(s32, void *, s32, s32, s32);
s32 setEmitterPitch(s32, void *, s32);
s32 setMixerChannelGain(s32, void *, f32);
s32 func_80305E10(s32, s32);
extern s32 sLaunchSoundDebugText;
extern s32 gSlotBase;
extern f32 sLaunchGainBase;
extern f32 sLaunchGainStep;
/* Starts the launch sound emitters for a launcher and sets their gains, printing a debug line first. */ void func_80291064(void *launcher)
{
  s32 slotBase;
  void *emitterPos;
  slotBase = gSlotBase;
  debugPrintf(&sLaunchSoundDebugText);
  emitterPos = ((unsigned char *) launcher) + 0x33C;
  startSoundEmitter((slotBase + 0x8F4), emitterPos, 0x35, func_80305E10(0x1388, 0), 0);
  setEmitterPitch((slotBase + 0x8F4), emitterPos, 0x3F333333);
  setMixerChannelGain((slotBase + 0x8F4), emitterPos, 0.6f);
  emitterPos = ((unsigned char *) launcher) + 0x344;
  startSoundEmitter((slotBase + 0x8F4), emitterPos, 0x39, func_80305E10(0x1388, 0), 0x30);
  setEmitterPitch((slotBase + 0x8F4), emitterPos, 0x3F800000);
  setMixerChannelGain((slotBase + 0x8F4), emitterPos, 0.75f);
  *((f32 *) (((char *) launcher) + 0x350)) = (f32) sLaunchGainBase;
  emitterPos = ((unsigned char *) launcher) + 0x32C;
  setEmitterPitch((slotBase + 0x8F4), emitterPos, 0x3F800000);
  setMixerChannelGain((slotBase + 0x8F4), emitterPos, *((f32 *) (((char *) launcher) + 0x350)));
  emitterPos = ((unsigned char *) launcher) + 0x334;
  setEmitterPitch((slotBase + 0x8F4), emitterPos, 0x3F800000);
  setMixerChannelGain((slotBase + 0x8F4), emitterPos, (*((f32 *) (((char *) launcher) + 0x350))) - sLaunchGainStep);
}


