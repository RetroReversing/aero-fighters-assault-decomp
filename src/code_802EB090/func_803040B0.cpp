#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
struct Sub {
  u8 pad[0x170];
  f32 unk170;
  inline void set(f32 v) { unk170 = v; }
};
struct Inner {
  u8 pad0[0x6D0];
  Sub sub;
  u8 pad1[0x32AC - 0x6D0 - sizeof(Sub)];
  f32 unk32AC;
  inline f32 get() { return unk32AC; }
};
struct Obj {
  u8 pad0[0x14];
  Inner *inner;
  u8 pad1[0xE2B - 0x18];
  u8 unkE2B;
  u8 pad2[0x1404 - 0xE2C];
  u8 state;
  u8 pad3[3];
  f32 unk1408;
  s16 unk140C;
};
#ifdef __cplusplus
extern "C" {
#endif
s32 updateHitSequence(void *, f32);
s32 func_80303A74(void *, f32);
void func_803096C0(f32);
extern f32 D_80345C68;
/* Hit/death state machine: dispatches to the active sub-state handler; in state 0 applies damage and picks the next state. */ s32 func_803040B0(Obj *arg0, f32 arg1, f32 arg2) {
  s32 hitState = arg0->state;
  if (hitState == 2) {
    updateHitSequence(arg0, arg2);
  } else if ((hitState ^ 0) == 1) {
    func_80303A74(arg0, arg2);
  } else if (hitState == 0) {
    if (arg0->unkE2B != 0) {
      func_803096C0(arg1);
      arg0->inner->sub.set(arg0->inner->get() - arg1);
      arg0->state = 2;
      arg0->unk140C = 0xA;
      arg0->unk1408 = 0.0f;
    } else if (D_80345C68 < arg1) {
      arg0->state = 1;
      arg0->unk140C = 1;
      arg0->unk1408 = 0.0f;
    }
  }
  return 1;
}
#ifdef __cplusplus
}
#endif

