#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_802E455C(void *, f32, s32);
s32 func_802E557C(void *, f32, s32);
s32 func_802E6E88(void *, f32, s32);
s32 func_802E756C(void *, s32);
s32 func_80317D90(void *);
s32 func_80318C8C(void *);
s32 func_80319210(void *);
extern u8 D_80324968;
extern u8 D_8032496C;

void func_802A772C(u8 *arg0) {
  s32 var_v1;
  if ((func_80317D90((arg0 + 0x365C)) != 0) && ((*(s32 *)((s8 *)arg0 + 0x4E18)) != 0xD))
  {
    if ((*(f32 *)((s8 *)arg0 + 0x32B4)) < ((*(f32 *)((s8 *)arg0 + 0x32A8))))
    {
      func_802E455C((arg0 + 0x365C), ((*(f32 *)((s8 *)arg0 + 0x32A8))), (*(s32 *)((s8 *)arg0 + 0x32B0)));
    }
    func_802E6E88((arg0 + 0x365C), (*(f32 *)((s8 *)arg0 + 0x32A8)), (*(s32 *)((s8 *)arg0 + 0x32B0)));
    if (func_80318C8C((arg0 + 0x365C)) == 1)
    {
      D_80324968 = 1;
    }
    if ((D_80324968 != 0) && (func_80319210((arg0 + 0x365C)) == 1))
    {
      D_8032496C = 1;
    }
    if ((D_80324968 != 0) && (D_8032496C != 0))
    {
      D_80324968 = 0;
      D_8032496C = 0;
    }
    if (!(func_802E557C((arg0 + 0x365C), (*(f32 *)((s8 *)arg0 + 0x32A8)), (*(s32 *)((s8 *)arg0 + 0x32B0))) & 0xFF))
    {
      func_802E756C((arg0 + 0x365C), 0);
    }
  }
  if (func_80317D90((arg0 + 0x4E3C)) != 0)
  {
    var_v1 = 1;
    if ((*(s32 *)((s8 *)arg0 + 0x65B4)) != 0xD)
    {
      func_802E455C((arg0 + 0x4E3C), (*(f32 *)((s8 *)arg0 + 0x32A8)), (*(s32 *)((s8 *)arg0 + 0x32B0)));
      var_v1 = func_802E557C((arg0 + 0x4E3C), (*(f32 *)((s8 *)arg0 + 0x32A8)), (*(s32 *)((s8 *)arg0 + 0x32B0))) & 0xFF;
    }
    if (var_v1 == 0)
    {
      func_802E756C((arg0 + 0x4E3C), 0);
    }
  }
}


