s32 copy_matrix(s32, s32);
s32 fault_assert(s32 *, s32 *, s32);
extern u8 gEmitterPool[];
extern u16 gNumEmitters;
extern char sMsgAssertEmitIdLimitCopy3[];
extern char sStrSourceFileAobjCopy3[];
void func_802016EC(u8 arg0, s32 arg1)
{
  u8 var_a3;
  s32 temp_v1;
  var_a3 = arg0;
  temp_v1 = var_a3;
  if (temp_v1 >= gNumEmitters) {
    do { fault_assert(sMsgAssertEmitIdLimitCopy3, sStrSourceFileAobjCopy3, 0x14A); } while (0);
  }
  if (temp_v1 < gNumEmitters) {
    copy_matrix(arg1, *(s32 *)gEmitterPool + (var_a3 * 0xB4));
  }
}
