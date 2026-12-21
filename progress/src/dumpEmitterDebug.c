s32 func_802011D0();
extern char sDebugObjectHeaderFmt[];
extern char sDebugPlayVoiceFmt[];
extern char sDebugPlayStateFmt[];
extern char sDebugPlayTimeoutFmt[];
extern char sDebugPlayVolumeFmt[];
extern char sDebugPlayPitchFmt[];
extern char sDebugPlayPanFmt[];
extern char sDebugPlayNearFmt[];
extern char sDebugPlayFarFmt[];
extern char sDebugPlaySoundFmt[];
extern char sDebugPlayPriorityFmt[];
extern char sDebugStateFmt[];
extern s32 gEmitterPool;

/* Debug print of one sound emitter's play parameters (voice, state, timeout, volume, pitch, pan, near/far, sound, priority). Emitters are 0xB4 bytes apart in gEmitterPool. */ void dumpEmitterDebug(s32 emitterIndex)
{
  s32 index;
  u8 *emitter;

  s32 *__repair_home0 = &emitterIndex;
  index = (*__repair_home0) & 0xFF;
  emitter = (u8 *) (index * 0xB4 + gEmitterPool);
  func_802011D0(sDebugObjectHeaderFmt, index);
  func_802011D0(sDebugPlayVoiceFmt, *(u8 *) (emitter + 0xAD));
  func_802011D0(sDebugPlayStateFmt, *(s32 *) (emitter + 0xA0));
  func_802011D0(sDebugPlayTimeoutFmt, *(u8 *) (emitter + 0xB0));
  func_802011D0(sDebugPlayVolumeFmt, *(s32 *) (emitter + 0xA4));
  func_802011D0(sDebugPlayPitchFmt, (f64) *(f32 *) (emitter + 0x9C));
  func_802011D0(sDebugPlayPanFmt, *(u8 *) (emitter + 0xAE));
  func_802011D0(sDebugPlayNearFmt, (f64) *(f32 *) (emitter + 0x90));
  func_802011D0(sDebugPlayFarFmt, (f64) *(f32 *) (emitter + 0x94));
  func_802011D0(sDebugPlaySoundFmt, *(u8 *) (emitter + 0x8C));
  func_802011D0(sDebugPlayPriorityFmt, *(s32 *) (emitter + 0x88));
  func_802011D0(sDebugStateFmt, *(s32 *) (emitter + 0xA8));
}
