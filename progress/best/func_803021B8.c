s32 func_8020153C(s32, s32);
s32 func_8020178C(s32, s32);
s32 func_80201A18(s32, s32);
s32 func_80201C00(s32, s32);
s32 func_80201CE0(s32, s32, s32, s32, f64, s32, f64, s32);
s32 func_80201F14(s32);
s32 func_80231A24(void *, ...);
s32 func_80301C74(s32, void *, s32, s32, s32);
s32 func_80301E20(s32, void *);
s32 func_80302D78(s32, s32);
extern char D_8032A284[];
extern char D_8032A2B0[];
extern char D_8032A2D4[];
extern u8 D_8032AA80;
extern f64 D_80345808;
s32 func_803021B8(s32 arg0_in, u8 *arg1, s32 arg2, s32 arg3, s32 arg4)
{
  s32 __repair_arg0_q, __repair_arg0_arm;
  s32 arg0;
  arg0 = arg0_in; __repair_arg0_q = arg0;
  arg0_in = 0;
  if (arg1 == NULL)
  {
    func_80231A24(D_8032A284);
    return 0;
  }
  if (func_80301E20(arg0, arg1) == 0)
  {
    if (func_80301C74(arg0, arg1, arg2, arg3, arg4) == 0)
    {
      func_80231A24(D_8032A2B0);
      return 0;
    }
  }
  else
  {
__repair_arg0_arm = __repair_arg0_q;
    if (*((u8 *) (((char *) __repair_arg0_arm) + (arg1[4] << 5) + 0x1F)) == 0) { return 0; }
    if (func_80302D78(__repair_arg0_q, arg2) != 0) { return 0; }
  }
  if (arg2 >= 0xFF)
  {
    func_80231A24(D_8032A2D4, arg2);
    return 0;
  }
  if (D_8032AA80 == 0xC)
  {
    *((s32 *) (arg0 + (arg1[4] << 5) + 0x14)) &= ~8;
  }
  __repair_arg0_q = arg1[4];
  func_8020153C(((u8) __repair_arg0_q), *((u8 *) (arg0 + (((u8) __repair_arg0_q) << 5) + 0x1D)));
  __repair_arg0_q = arg1[4];
  func_80201CE0(((u8) __repair_arg0_q), 5, *((s32 *) (arg0 + (((u8) __repair_arg0_q) << 5) + 0x14)), 2, D_80345808, 1, -10.0, 0);
  __repair_arg0_q = arg1[4];
  func_8020178C(((u8) __repair_arg0_q), *((s32 *) (arg0 + (((u8) __repair_arg0_q) << 5) + 0x10)));
  __repair_arg0_q = arg1[4];
  func_80201A18(((u8) __repair_arg0_q), *((s32 *) (arg0 + (((u8) __repair_arg0_q) << 5) + 0xC)));
  __repair_arg0_q = arg1[4];
  func_80201C00(((u8) __repair_arg0_q), *((s32 *) (arg0 + (((u8) __repair_arg0_q) << 5) + 0x18)));
  func_80201F14(arg1[4]);
  return 1;
}
