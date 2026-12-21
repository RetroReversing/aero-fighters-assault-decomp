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
M2C_UNK setEmitterVolumeIfValid(s32, u8 *, f32);
M2C_UNK setMixerChannelGain(s32, u8 *, f32);
s32 sumVarArgs(M2C_UNK, M2C_UNK);
s32 getObjSoundTableEntry(u8 *arg0, M2C_UNK);
f32 getObjSoundParam(u8 *, M2C_UNK);
M2C_UNK getSoundRange(u8 *, M2C_UNK);
s32 getSoundEmitterValue(u8 *, M2C_UNK);
f32 getSemitoneRatio(u8 *, s32);
M2C_UNK updateObjSoundEmitter(u8 *, u8);
extern s32 sGameState;
/* Sets an object's sound state. State 1 starts its looping sound emitter with the current sound id, volume and gain, then refreshes the object's sound emitter. */
void setObjSoundState(u8 *obj, u8 state)
{
  s32 *__base_D_8033E63C;
  f32 sp40;
  s32 soundId;
  f32 sp38;
  volatile unsigned long long pad;
  s32 sp2C;
  u8 *emitterMtx;
  u8 curState;
  soundId = getObjSoundTableEntry(obj, 0) & 0xFF;
  sp40 = getObjSoundParam(obj, 0);
  getSoundRange(obj, 0);
  sp38 = getSemitoneRatio(obj, getSoundEmitterValue(obj, 0));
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
    if (startSoundEmitter((*__base_D_8033E63C) + 0x8F4, emitterMtx, sp2C, sumVarArgs(0x384, 0), 0x38) != 0)
    {
      updateEmitterMtx((*__base_D_8033E63C) + 0x8F4, emitterMtx, obj + 0xC);
      setEmitterVolumeIfValid((*__base_D_8033E63C) + 0x8F4, emitterMtx, sp40);
      setMixerChannelGain((*__base_D_8033E63C) + 0x8F4, emitterMtx, sp38);
    }
    curState = *obj;
  }
  updateObjSoundEmitter(obj, curState);
}
