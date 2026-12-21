#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 debugPrint();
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

/* Debug print of one sound emitter's play parameters (voice, state, timeout, volume, pitch, pan, near/far, sound, priority). Emitters are 0xB4 bytes apart in gEmitterPool. */ void func_802037EC(s32 emitterIndex)
{
  s32 index;
  u8 *emitter;

  s32 *__repair_home0 = &emitterIndex;
  index = (*__repair_home0) & 0xFF;
  emitter = (u8 *) (index * 0xB4 + gEmitterPool);
  debugPrint(sDebugObjectHeaderFmt, index);
  debugPrint(sDebugPlayVoiceFmt, *(u8 *) (emitter + 0xAD));
  debugPrint(sDebugPlayStateFmt, *(s32 *) (emitter + 0xA0));
  debugPrint(sDebugPlayTimeoutFmt, *(u8 *) (emitter + 0xB0));
  debugPrint(sDebugPlayVolumeFmt, *(s32 *) (emitter + 0xA4));
  debugPrint(sDebugPlayPitchFmt, (f64) *(f32 *) (emitter + 0x9C));
  debugPrint(sDebugPlayPanFmt, *(u8 *) (emitter + 0xAE));
  debugPrint(sDebugPlayNearFmt, (f64) *(f32 *) (emitter + 0x90));
  debugPrint(sDebugPlayFarFmt, (f64) *(f32 *) (emitter + 0x94));
  debugPrint(sDebugPlaySoundFmt, *(u8 *) (emitter + 0x8C));
  debugPrint(sDebugPlayPriorityFmt, *(s32 *) (emitter + 0x88));
  debugPrint(sDebugStateFmt, *(s32 *) (emitter + 0xA8));
}
