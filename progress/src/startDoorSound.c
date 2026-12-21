extern void debugPrintf(void *);
extern s8 startSoundEmitter(s32, void *, s32, s32, s32);
extern void setEmitterPitch(s32, void *, u32);
extern void setMixerChannelGain(s32, void *, u32);
extern s32 func_80305E10(s32, s32);
extern s32 gSlotBase;
extern f32 D_8033F0F0;
extern s32 sStrDoorOpenOn;
extern s32 sStrDoorOpenStarted;
void startDoorSound(s8 *arg0)
{
  s32 sp34;
  s32 v;
  sp34 = gSlotBase;
  debugPrintf(&sStrDoorOpenOn);
  v = func_80305E10(0x1388, 0);
  
  
  arg0[0x354] = startSoundEmitter((sp34 + 0x8F4), (arg0 + 0x314), 0x37, v, 0);
  *((f32 *) (arg0 + 0x34C)) = D_8033F0F0;
  setEmitterPitch((sp34 + 0x8F4), (arg0 + 0x314), 0x3F800000);
  setMixerChannelGain((sp34 + 0x8F4), (arg0 + 0x314), *((u32 *) (arg0 + 0x34C)));
  v = func_80305E10(0x1388, 0);
  
  startSoundEmitter((sp34 + 0x8F4), (arg0 + 0x31C), 0x22, v, 0x30);
  setEmitterPitch((sp34 + 0x8F4), (arg0 + 0x31C), 0x3F4CCCCD);
  setMixerChannelGain((sp34 + 0x8F4), (arg0 + 0x31C), 0x3F266666);
  debugPrintf(&sStrDoorOpenStarted);
}

