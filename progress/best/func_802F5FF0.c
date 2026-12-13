extern s32 D_80328870;
extern s32 D_80328874;
extern s32 D_8032887C;
extern s32 D_80328880;
extern s32 D_8032888C;
extern s32 D_80328894;
extern s32 D_8032889C;
extern f64 D_80344448;
extern volatile s32 D_80348230;
extern volatile s32 D_80348234;

void func_802F5FF0(void *arg0) {
  s32 var_a2;
  s32 sp24[2];
  s32 temp_v0;
  func_802EDD04();
  func_802EDFD0(arg0);
  func_8021E66C(7);
  {
    s32 old, sum;
    do
    {
      do
      {
        do
        {
          do
          {
            old = D_80328870;
          }
          while (0);
        }
        while (0);
      }
      while (0);
    }
    while (0);
    sum = old + 0x457;
    do
    {
      do
      {
        D_80328870 = sum;
      }
      while (0);
    }
    while (0);
  }
  var_a2 = D_80328870;
  temp_v0 = ((s32 *)arg0)[0x1D0 / 4];
  if (temp_v0 < var_a2)
  {
    D_80328870 = temp_v0;
    var_a2 = temp_v0;
  }
  func_8023072C(sp24, &D_80328874, var_a2);
  update_rgba(0xFF, 0xFF, 0xFF, 0xFF);
  func_8021E87C(0xC8, 0x80, sp24);
  func_8021E66C(1);
  func_8021E87C(0xA8, 0x80, &D_8032887C);
  update_rgba(0x58, 0x80, 0xF8, 0xFF);
  func_8021E87C(0x30, 0x80, &D_80328880);
  func_8021E66C(0);
  func_8021E6EC(0.8999999761581421, 0.8999999761581421);
  update_rgba(0, 0, 0, 0xFF);
  if (D_80348230 == 0)
  {
    D_80348230 = 1;
    D_80348234 = ((s32 *)arg0)[0x1D4 / 4];
  }
  D_80348234 += 0x457;
  var_a2 = D_80348234;
  temp_v0 = (((s32 *)arg0)[0x1D4 / 4]); temp_v0 += ((s32 *)arg0)[0x1D0 / 4];
  if (temp_v0 < var_a2)
  {
    D_80348234 = temp_v0;
    var_a2 = temp_v0;
  }
  func_8023072C(sp24, &D_8032888C, var_a2);
  func_8021E87C(0x28, 0x35, &D_80328894);
  func_8021E87C(0xA8, 0x35, &D_8032889C);
  func_8021E87C(0xC8, 0x35, sp24);
}
