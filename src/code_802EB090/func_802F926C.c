#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct 
{
  f32 field_0;
  u8 pad_4[4];
  u16 field_8;
  u8 field_A;
  u8 pad_B[34];
  u8 field_2D;
  u8 pad_2E[6];
  u8 field_34;
  u8 pad_35[31];
  struct { f32 f0; u8 pad[0x20]; } *field_54;
  s16 field_58;
} Rec;
extern s32 D_8032AA74;
extern u8 D_8032AA80;
extern s32 D_80328C5C;
f64 func_80207130(s32);
s32 func_80223F70(s32, s32);
void func_80231A24(s32 *);
s32 func_8028E184(s32);
s32 func_8028FAFC(s32);
void func_8028FC18(s32, f32, f32);
s32 func_80291664(s32);
void func_80291744(s32);
s32 func_80291818(s32);
void *func_802AED18(s32);
void func_802F8B60(void *);
void func_802F8C3C(void *, s32);
s32 func_802F8CD0(void *, void *);
void func_802F926C(void *arg0, s32 arg1)
{
  Rec *r = (Rec *) arg0;
  s32 sp34;
  f32 fs1;
  s32 unused_pad;
  f32 fs0;
  s8 *v0;
  unused_pad = D_8032AA74;
  if (r->field_58 == 0)
  {
    func_80231A24(&D_80328C5C);
    return;
  }
  fs1 = (f32) func_80207130(0);
  sp34 = unused_pad + 0x20;
  fs0 = fs1 - r->field_0;
  if ((func_80291664(sp34) != 0) || (func_80291818(sp34) != 0))
  {
    func_80291744(sp34);
  }
  if (func_802AED18(unused_pad) != NULL)
  {
    sp34 = unused_pad + 0x78;
    if (func_8028FAFC(sp34) == 1)
    {
      func_8028FC18(sp34, fs1, fs0);
    }
    else
    {
      v0 = func_802AED18(unused_pad);
      (*((void (**)(void *, f32, f32)) (((s8 *) (*((s32 **) (v0 + 0x6C)))) + 0x94)))(((s8 *) v0) + (*((s16 *) (((s8 *) (*((s32 **) (v0 + 0x6C)))) + 0x90))), fs1, fs0);
    }
  }
  if (r->field_2D != 0)
  {
    func_802F8B60(arg0);
  }
  while (r->field_54[r->field_8].f0 <= fs0)
  {
    if (func_802F8CD0(arg0, r->field_54[r->field_8].pad) == 0)
    {
      r->field_A = 0;
      return;
    }
    fs0 -= r->field_54[r->field_8].f0;
    r->field_8 += 1;
    r->field_0 = fs1;
  }
  if ((r->field_34 != 0) && (func_8028E184(unused_pad + 0x78) != 0))
  {
    func_802F8C3C(arg0, arg1);
  }
  if (((func_80223F70(0, 0xD000) != 0) && (D_8032AA80 == 0x10)) && (D_8032AA80 != 0xF))
  {
    r->field_A = 0;
  }
}


