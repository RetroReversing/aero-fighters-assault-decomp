#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80309D6C(u8, u8, u8, s16);
void func_80308924(u8 *arg0)
{
  s32 adv;
  adv = 1;
  if (arg0[0] == 0) {
    return;
  }
  if (*(f32 *)(arg0 + 0x10) > 0.0f) {
    if (((f32)arg0[6]) <= (*(f32 *)(arg0 + 8))) {
      if (arg0[1] == 0) {
        arg0[0] = 0;
        return;
      }
      adv = 0;
    }
  } else {
    if ((*(f32 *)(arg0 + 8)) <= ((f32)arg0[6])) {
      adv = 0;
      if (arg0[1] == 0) {
        arg0[0] = 0;
        return;
      }
    }
  }
  if (adv) {
    *(f32 *)(arg0 + 8) = *(f32 *)(arg0 + 0xC) + *(f32 *)(arg0 + 8);
  }
  if (*(f32 *)(arg0 + 8) < 0.0f) {
    *(f32 *)(arg0 + 8) = 0.0f;
  } else if (*(f32 *)(arg0 + 8) > 255.0f) {
    *(f32 *)(arg0 + 8) = 255.0f;
  }
  func_80309D6C(arg0[2], arg0[3], arg0[4], (s16)(u32)*(f32 *)(arg0 + 8));
}

