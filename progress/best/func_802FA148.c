s32 func_80231A24(s32 *, s16, s16, void *);
s32 func_802F91D4(s32, s16, s16, void *);
extern s32 D_80328DCC;
void func_802FA148(u8 *arg0, s16 arg1)
{
  s16 var_a2;
  s32 var_v0;
  u8 *var_v1;
 do { var_v1 = arg0; var_a2 = -1; var_v0 = 0; loop_1: if (arg1 == (*((s16 *) (((char *) var_v1) + 8)))) { var_a2 = var_v0; } else { var_v0 += 1; var_v1 += 2; if (var_v0 != 2) { goto loop_1; } } } while (0);
  if (var_a2 == (-1))
  {
    func_80231A24(&D_80328DCC, arg1, var_a2, arg0);
    return;
  }
  func_802F91D4(*(arg0 + (var_a2 * 4)), arg1, var_a2, arg0);
}
