#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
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

void func_802037EC(s32 arg0)
{
  s32 temp_a1;
  u8 *temp_s0;

  s32 *__repair_home0 = &arg0;
  temp_a1 = (*__repair_home0) & 0xFF;
  temp_s0 = (u8 *) (temp_a1 * 0xB4 + gEmitterPool);
  func_802011D0(sDebugObjectHeaderFmt, temp_a1);
  func_802011D0(sDebugPlayVoiceFmt, *(u8 *) (temp_s0 + 0xAD));
  func_802011D0(sDebugPlayStateFmt, *(s32 *) (temp_s0 + 0xA0));
  func_802011D0(sDebugPlayTimeoutFmt, *(u8 *) (temp_s0 + 0xB0));
  func_802011D0(sDebugPlayVolumeFmt, *(s32 *) (temp_s0 + 0xA4));
  func_802011D0(sDebugPlayPitchFmt, (f64) *(f32 *) (temp_s0 + 0x9C));
  func_802011D0(sDebugPlayPanFmt, *(u8 *) (temp_s0 + 0xAE));
  func_802011D0(sDebugPlayNearFmt, (f64) *(f32 *) (temp_s0 + 0x90));
  func_802011D0(sDebugPlayFarFmt, (f64) *(f32 *) (temp_s0 + 0x94));
  func_802011D0(sDebugPlaySoundFmt, *(u8 *) (temp_s0 + 0x8C));
  func_802011D0(sDebugPlayPriorityFmt, *(s32 *) (temp_s0 + 0x88));
  func_802011D0(sDebugStateFmt, *(s32 *) (temp_s0 + 0xA8));
}
