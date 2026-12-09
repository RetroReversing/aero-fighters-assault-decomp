s32 func_80309D6C(u8, u8, u8, s16);
void func_80308924(u8 *arg0)
{
  s32 adv;
  u32 t;
  f32 pos;
  f32 lim;
  adv = 1;
  if (arg0[0] == 0) {
    return;
  }
  if (*(f32 *)(arg0 + 0x10) > 0.0f) {
    pos = *(f32 *)(arg0 + 8);
    t = arg0[6];
    lim = (f32)t;
    if (lim <= pos) {
      if (arg0[1] == 0) {
        arg0[0] = 0;
        return;
      }
      adv = 0;
    }
  } else {
    pos = *(f32 *)(arg0 + 8);
    t = arg0[6];
    lim = (f32)t;
    if (pos <= lim) {
      adv = 0;
      if (arg0[1] == 0) {
        arg0[0] = 0;
        return;
      }
    }
  }
  if (adv) {
    *(f32 *)(arg0 + 8) = *(f32 *)(arg0 + 8) + *(f32 *)(arg0 + 0xC);
  }
  if (*(f32 *)(arg0 + 8) < 0.0f) {
    *(f32 *)(arg0 + 8) = 0.0f;
  } else if (*(f32 *)(arg0 + 8) > 255.0f) {
    *(f32 *)(arg0 + 8) = 255.0f;
  }
  func_80309D6C(arg0[2], arg0[3], arg0[4], (s16)(u32)*(f32 *)(arg0 + 8));
}
