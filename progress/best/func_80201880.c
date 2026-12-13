s32 fault_assert(s32 *, s32 *, s32);
extern s32 gEmitterPool[];
extern u16 gNumEmitters;
extern char sMsgAssertEmitIdLimitCopy5[];
extern char sStrSourceFileAobjCopy7[];

f32 func_80201880(u8 arg0)
{
    volatile s32 scratch;
  u8 var_a3;
  s32 temp_v1;

  temp_v1 = 0;
  do { var_a3 = arg0; } while (0);
  temp_v1 = var_a3;
  if (var_a3 >= gNumEmitters) {
    fault_assert(sMsgAssertEmitIdLimitCopy5, sStrSourceFileAobjCopy7, 0x184);
  }
  if (temp_v1 >= gNumEmitters) {
    return 0.0f;
  }
  return *(f32 *)((u8 *)(gEmitterPool[0] + var_a3 * 0xB4) + 0x70);
}
