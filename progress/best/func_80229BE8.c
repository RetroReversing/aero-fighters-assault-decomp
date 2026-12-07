s32 func_80231A24();
extern s32 D_80253EB8;
extern s32 D_80253ECC;
extern s32 D_80253ED0;
extern char D_80253EBC[];
extern char D_80253EC4[];
void func_80229BE8(f32 *arg0)
{
  s32 var_s0;
  f32 *var_s5;
  s32 var_s4;
  f32 *var_s1;
  func_80231A24(&D_80253EB8);
  var_s4 = 0;
  var_s5 = arg0;
  do
  {
    func_80231A24(D_80253EBC);
    var_s0 = 0;
    var_s1 = var_s5;
    do
    {
      func_80231A24(D_80253EC4, (f64)*var_s1);
      var_s0 += 4;
      var_s1++;
    }
    while (var_s0 != 0x10);
    func_80231A24(&D_80253ECC);
    var_s4 += 1;
    var_s5 += 4;
  }
  while (var_s4 != 4);
  func_80231A24(&D_80253ED0);
}
