#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern void debugPrintf(void *);
extern s8 startSoundEmitter(s32, void *, s32, s32, s32);
extern void setEmitterPitch(s32, void *, u32);
extern void setMixerChannelGain(s32, void *, u32);
extern s32 func_80305E10(s32, s32);
extern s32 gSlotBase;
extern f32 doorSoundGain;
extern s32 sStrDoorOpenOn;
extern s32 sStrDoorOpenStarted;
/* Starts the door's two sound emitters, sets their pitch and gain, and logs the start messages. */ void func_80290F60(s8 *door)
{
  s32 slotBase;
  s32 emitterArg;
  slotBase = gSlotBase;
  debugPrintf(&sStrDoorOpenOn);
  emitterArg = func_80305E10(0x1388, 0);
  
  
  door[0x354] = startSoundEmitter((slotBase + 0x8F4), (door + 0x314), 0x37, emitterArg, 0);
  *((f32 *) (door + 0x34C)) = doorSoundGain;
  setEmitterPitch((slotBase + 0x8F4), (door + 0x314), 0x3F800000);
  setMixerChannelGain((slotBase + 0x8F4), (door + 0x314), *((u32 *) (door + 0x34C)));
  emitterArg = func_80305E10(0x1388, 0);
  
  startSoundEmitter((slotBase + 0x8F4), (door + 0x31C), 0x22, emitterArg, 0x30);
  setEmitterPitch((slotBase + 0x8F4), (door + 0x31C), 0x3F4CCCCD);
  setMixerChannelGain((slotBase + 0x8F4), (door + 0x31C), 0x3F266666);
  debugPrintf(&sStrDoorOpenStarted);
}


