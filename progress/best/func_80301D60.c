s32 func_80201448(u8);
s32 func_80201FB8(u8);
s32 func_8020372C(u8);
s32 func_80301C20(void *, u8);
extern f32 D_80345804;
void func_80301D60(u8 *arg0, u8 arg1)
{
  s32 temp_t9;
  s32 temp_v0;
  s32 var_v1;
  if (func_8020372C(arg1) != 0)
  {
    func_80201FB8(arg1);
    func_80201448(arg1);
  }
  func_80301C20(arg0, arg1);
  var_v1 = 0;
  if ((*((u8 *) (((char *) arg0) + 0x2020))) != 0xFF)
  {
    loop_4:
    temp_v0 = *((s32 *) (((char *) (arg0 + (var_v1 << 5))) + 0x18));

    if ((temp_v0 >= 0) && (((f32) temp_v0) < D_80345804))
    {
      *((u8 *) (((char *) arg0) + 0x2020)) = var_v1;
      return;
    }
    temp_t9 = (var_v1 + 1) & 0xFF;
 do { var_v1 = (u8) temp_t9; if (temp_t9 >= 0xFF) { *((u8 *) (((char *) arg0) + 0x2020)) = 0xFFU; } else { goto loop_4; } } while (0);
  }
}
