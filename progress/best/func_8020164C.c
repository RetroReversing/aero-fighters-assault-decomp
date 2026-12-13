s32 copy_matrix(s32, s32);
s32 fault_assert(s32 *, s32 *, s32);
extern u8 gEmitterPool[];
extern u16 gNumEmitters;
extern char sMsgAssertEmitIdLimitCopy2[];
extern char sStrSourceFileAobjCopy2[];
void func_8020164C(u8 arg0, s32 arg1)
{
  u8 var_a3;
  s32 temp_v1;
  var_a3 = arg0;
  temp_v1 = var_a3;
  if (temp_v1 >= gNumEmitters) {
    do { fault_assert(sMsgAssertEmitIdLimitCopy2, sStrSourceFileAobjCopy2, 0x13F); } while (0);
  }
  if (temp_v1 < gNumEmitters) {
    copy_matrix(*(s32 *)gEmitterPool + (var_a3 * 0xB4), arg1);
  }
}
