s32 debugPrintf(s32 *);
s32 startSoundEmitter(s32, void *, s32, s32, s32);
s32 func_803025AC(s32, void *, s32);
s32 setMixerChannelGain(s32, void *, f32);
s32 func_80305E10(s32, s32);
extern s32 D_803237B4;
extern s32 gSlotBase;
extern f32 D_8033F0F4;
extern f32 D_8033F0F8;
void func_80291064(void *arg0)
{
  s32 sp34;
  void *sp28;
  sp34 = gSlotBase;
  debugPrintf(&D_803237B4);
  sp28 = ((unsigned char *) arg0) + 0x33C;
  startSoundEmitter((sp34 + 0x8F4), sp28, 0x35, func_80305E10(0x1388, 0), 0);
  func_803025AC((sp34 + 0x8F4), sp28, 0x3F333333);
  setMixerChannelGain((sp34 + 0x8F4), sp28, 0.6f);
  sp28 = ((unsigned char *) arg0) + 0x344;
  startSoundEmitter((sp34 + 0x8F4), sp28, 0x39, func_80305E10(0x1388, 0), 0x30);
  func_803025AC((sp34 + 0x8F4), sp28, 0x3F800000);
  setMixerChannelGain((sp34 + 0x8F4), sp28, 0.75f);
  *((f32 *) (((char *) arg0) + 0x350)) = (f32) D_8033F0F4;
  sp28 = ((unsigned char *) arg0) + 0x32C;
  func_803025AC((sp34 + 0x8F4), sp28, 0x3F800000);
  setMixerChannelGain((sp34 + 0x8F4), sp28, *((f32 *) (((char *) arg0) + 0x350)));
  sp28 = ((unsigned char *) arg0) + 0x334;
  func_803025AC((sp34 + 0x8F4), sp28, 0x3F800000);
  setMixerChannelGain((sp34 + 0x8F4), sp28, (*((f32 *) (((char *) arg0) + 0x350))) - D_8033F0F8);
}

