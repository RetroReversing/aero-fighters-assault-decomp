#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern s32 D_8033E63C;
void func_8021B4B0(s32, s32, void *);
void func_8021B6D4(s32, s32, void *);
void copy_matrix(void *, void *);
void func_8022A0D0(void *, f32, f32, f32);
void func_8022A210(void *, f32, f32, f32);
s32 func_802AF29C(s32, void *, void *, s32, f32, s32, s32);
s32 func_802AF580(s32, void *, s32, s32, f32, s32, s32);
void func_802C5150(s32, void *);
void func_803207A4(void *, s32);
void func_803208E4(void *, s32, void *);
s32 func_802893CC(void *arg0, s32 arg1, f32 arg2) {
  s32 spDC;
  char sp98[0x44];
  f64 sp58[8];
  f32 temp_fa0;
  s32 temp_v0;
  f32 temp_fa1;
  f32 temp_fv1;
  f32 sp44;
  s32 temp_v0_2;
  void *temp_s1_3;
  spDC = 1;
  *(f32 *)((s8 *)arg0 + 0x5C) = *(f32 *)((s8 *)arg0 + 0x5C) + arg2;
  func_8021B6D4(*(s32 *)((s8 *)arg0 + 4), 1, sp98);
  temp_v0 = *(u8 *)((s8 *)arg0 + 0x80);
  if (temp_v0 == 1) {
    temp_fa0 = *(f32 *)((s8 *)arg0 + 0x58);
    if (temp_fa0 < *(f32 *)((s8 *)arg0 + 0x5C)) {
      *(u8 *)((s8 *)arg0 + 0x80) = 2;
      *(f32 *)((s8 *)arg0 + 0x58) = (f32)*(u8 *)((s8 *)arg0 + 0xCD);
      *(f32 *)((s8 *)arg0 + 0x5C) = 0.0f;
    } else {
      temp_fa1 = *(f32 *)((s8 *)arg0 + 0x5C) / temp_fa0;
      temp_fv1 = temp_fa1;
      temp_fv1 *= *(f32 *)((s8 *)arg0 + 0xD0);
      sp44 = 1.0f;
      sp44 += *(f32 *)((s8 *)arg0 + 0xD4) * arg2;
      *(f32 *)((s8 *)arg0 + 0xD8) = 200.0f * temp_fv1;
      func_802C5150(*(s32 *)((s8 *)arg0 + 0x84), (s8 *)arg0 + 0x88);
      if (*(u8 *)((s8 *)arg0 + 0x81) == 4) {
        func_8022A210((s8 *)arg0 + 0x88, temp_fa1 * 3.0f, temp_fv1, temp_fa1 * 3.0f);
      } else {
        func_8022A210((s8 *)arg0 + 0x88, 1.0f, temp_fv1, 1.0f);
      }
      func_8021B4B0(*(s32 *)((s8 *)arg0 + 4), 0, (s8 *)arg0 + 0x88);
      func_8022A210(sp98, sp44, sp44, sp44);
      func_8021B4B0(*(s32 *)((s8 *)arg0 + 4), 1, sp98);
    }
  } else if (temp_v0 == 2) {
    if (*(f32 *)((s8 *)arg0 + 0x58) < *(f32 *)((s8 *)arg0 + 0x5C)) {
      func_803207A4(arg0, 0);
      func_803208E4(arg0, 0, (s8 *)arg0 + 0x88);
      spDC = 0;
    } else {
      func_8022A0D0((s8 *)arg0 + 0x88, 0.0f, *(f32 *)((s8 *)arg0 + 0xC8) * arg2, 0);
      func_8021B4B0(*(s32 *)((s8 *)arg0 + 4), 0, (s8 *)arg0 + 0x88);
    }
  }
  temp_s1_3 = (s8 *)arg0 + 0x88;
  copy_matrix(sp58, temp_s1_3);
  func_8022A0D0(sp58, 0, *(f32 *)((s8 *)arg0 + 0xD8), 0.0f);
  temp_v0_2 = func_802AF580(D_8033E63C, sp58, *(s32 *)((s8 *)arg0 + 0xDC), *(s32 *)((s8 *)arg0 + 0x50), *(f32 *)((s8 *)arg0 + 0x54), *(s32 *)((s8 *)arg0 + 0x4C), 1);
  if (temp_v0_2 != 0) {
    func_803208E4(arg0, temp_v0_2, temp_s1_3);
  }
  if (func_802AF29C(D_8033E63C, temp_s1_3, sp58, *(s32 *)((s8 *)arg0 + 0x50), *(f32 *)((s8 *)arg0 + 0x54), *(s32 *)((s8 *)arg0 + 0x4C), 1) == 5) {
    spDC = 0;
  }
  return spDC;
}

