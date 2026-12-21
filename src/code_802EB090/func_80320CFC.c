#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
s32 startSoundEmitter(s32, u8 *, s32, s32, s32);
M2C_UNK updateEmitterMtx(s32, u8 *, u8 *);
M2C_UNK setEmitterPitch(s32, u8 *, f32);
M2C_UNK setMixerChannelGain(s32, u8 *, f32);
s32 func_80305E10(M2C_UNK, M2C_UNK);
s32 func_80320640(u8 *arg0, M2C_UNK);
f32 func_80320670(u8 *, M2C_UNK);
M2C_UNK func_803206A8(u8 *, M2C_UNK);
s32 func_803206F4(u8 *, M2C_UNK);
f32 func_8032072C(u8 *, s32);
M2C_UNK updateObjSoundEmitter(u8 *, u8);
extern s32 sGameState;
/* Sets an object's sound state. State 1 starts its looping sound emitter with the current sound id, volume and gain, then refreshes the object's sound emitter. */
void func_80320CFC(u8 *obj, u8 state)
{
  s32 *__base_D_8033E63C;
  f32 sp40;
  s32 soundId;
  f32 sp38;
  volatile unsigned long long pad;
  s32 sp2C;
  u8 *emitterMtx;
  u8 curState;
  soundId = func_80320640(obj, 0) & 0xFF;
  sp40 = func_80320670(obj, 0);
  func_803206A8(obj, 0);
  sp38 = func_8032072C(obj, func_803206F4(obj, 0));
  *obj = state;
  curState = *obj;
  if ((curState == 1) && (soundId != 0xFF))
  {
    sp2C = soundId; soundId = 0;
    goto dummy_label_286247;
    dummy_label_286247:
    ;

    ;
    emitterMtx = obj + 0x6C; __base_D_8033E63C = &sGameState;
    if (startSoundEmitter((*__base_D_8033E63C) + 0x8F4, emitterMtx, sp2C, func_80305E10(0x384, 0), 0x38) != 0)
    {
      updateEmitterMtx((*__base_D_8033E63C) + 0x8F4, emitterMtx, obj + 0xC);
      setEmitterPitch((*__base_D_8033E63C) + 0x8F4, emitterMtx, sp40);
      setMixerChannelGain((*__base_D_8033E63C) + 0x8F4, emitterMtx, sp38);
    }
    curState = *obj;
  }
  updateObjSoundEmitter(obj, curState);
}

