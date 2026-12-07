/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_802C5364(void *, s32, s32, s32 *, f32); /* extern */
s32 func_802C53E8(void *, s32, s32);    /* extern */
s32 func_802C572C(void *, s32 *);           /* extern */
s32 func_80314640(void *, s32 *, s32, s32); /* extern */
extern s32 D_8032B6AC;

void func_80315764(u8 *arg0_in, s32 arg1, s32 arg2) {
  u8 * arg0;
  s32 sp5C;
  s32 sp9C;
  s32 spA8;
  s32 spE8;
  s32 sp128;
  s32 sp168;
  s32 sp1A8;
  s32 sp1EC;
  s32 *var_s1_2;
  s32 var_s1;
  s32 var_s2;
  void *temp_s0;
  void *temp_s0_2;
  void *temp_s0_3;
  void *temp_v0;
  void *temp_v0_2;
  void *temp_v0_3;
  void *temp_v0_4;
  void *temp_v0_5;
  u8 *var_s0;
  u8 *var_s0_2;
  arg0 = arg0_in;
  arg0_in = 0;
  if ((*(u8 *)((s8 *)arg0 + 0xDBB)) == 0)
  {
    if (((((*(u8 *)((s8 *)arg0 + 0xDB8))) == 1) && ((*(u8 *)((s8 *)arg0 + 0xDB9)) == 0)) || ((((*(u8 *)((s8 *)arg0 + 0xDB8))) == 3) && ((*(u8 *)((s8 *)arg0 + 0xDB9)) == 1)))
    {
      temp_v0 = (*(s32 **)((s8 *)arg0 + 0x1A0));
      (*(s32 (**)(void *, s32 *))((s8 *)temp_v0 + 0x64))((*(s16 *)((s8 *)temp_v0 + 0x60)) + arg0, &sp1EC);
      temp_s0 = arg0 + 0x2AC;
      func_802C5364(temp_s0, arg1, arg2, &sp1EC, 0.0f);
      func_802C53E8(temp_s0, arg1, arg2);
    }
    if ((((*(u8 *)((s8 *)arg0 + 0xDB8))) == 1) && ((*(u8 *)((s8 *)arg0 + 0xDB9)) == 2))
    {
      temp_v0_2 = (*(s32 **)((s8 *)arg0 + 0x1A0));
      (*(s32 (**)(void *, s32 *))((s8 *)temp_v0_2 + 0x64))((*(s16 *)((s8 *)temp_v0_2 + 0x60)) + arg0, &sp1A8);
      temp_s0_2 = arg0 + 0x768;
      func_802C5364(temp_s0_2, arg1, arg2, &sp1A8, 0.0f);
      func_802C53E8(temp_s0_2, arg1, arg2);
    }
    if ((((*(u8 *)((s8 *)arg0 + 0xDB8))) == 2) && ((*(u8 *)((s8 *)arg0 + 0xDB9)) == 4))
    {
      temp_v0_3 = (*(s32 **)((s8 *)arg0 + 0x1A0));
      (*(s32 (**)(void *, s32 *))((s8 *)temp_v0_3 + 0x64))((*(s16 *)((s8 *)temp_v0_3 + 0x60)) + arg0, &sp168);
      var_s1 = 2;
      var_s2 = 0;
      var_s0 = arg0 + 0x768;
      do
      {
        func_80314640(arg0, &sp128, var_s1, 2);
        func_802C572C(var_s0, &sp128);
        func_802C5364(var_s0, arg1, arg2, &sp168, 0.0f);
        func_802C53E8(var_s0, arg1, arg2);
        var_s2 += 0x194;
        var_s1 += 2;
        var_s0 += 0x194;
      }
      while (var_s2 != 0x4BC);
    }
    if ((((*(u8 *)((s8 *)arg0 + 0xDB8))) == 2) && ((*(u8 *)((s8 *)arg0 + 0xDB9)) == 1))
    {
      (*(s32 *)((s8 *)&sp9C + 0)) = (*(s32 *)((s8 *)&D_8032B6AC + 0));
      temp_v0_4 = (*(s32 **)((s8 *)arg0 + 0x1A0)); (*(s32 *)((s8 *)&sp9C + 8)) = (s32) (*(s32 *)((s8 *)&D_8032B6AC + 8)); (*(s32 *)((s8 *)&sp9C + 4)) = (s32) (*(s32 *)((s8 *)&D_8032B6AC + 4));
      (*(s32 (**)(void *, s32 *))((s8 *)temp_v0_4 + 0x64))((*(s16 *)((s8 *)temp_v0_4 + 0x60)) + arg0, &spA8);
      var_s0_2 = arg0 + 0x2AC; var_s1_2 = &sp9C;
      do
      {
        func_80314640(arg0, &spE8, *var_s1_2, 4);
        func_802C572C(var_s0_2, &spE8);
        func_802C5364(var_s0_2, arg1, arg2, &spA8, 0.0f);
        func_802C53E8(var_s0_2, arg1, arg2);
        var_s1_2 += 1;
        var_s0_2 += 0x194;
      }
      while (var_s1_2 != &spA8);
    }
    if ((((*(u8 *)((s8 *)arg0 + 0xDB8))) == 3) && ((*(u8 *)((s8 *)arg0 + 0xDB9)) == 3))
    {
      temp_v0_5 = (*(s32 **)((s8 *)arg0 + 0x1A0));
      (*(s32 (**)(void *, s32 *))((s8 *)temp_v0_5 + 0x64))((*(s16 *)((s8 *)temp_v0_5 + 0x60)) + arg0, &sp5C);
      temp_s0_3 = arg0 + 0xC24;
      func_802C5364(temp_s0_3, arg1, arg2, &sp5C, 0.0f);
      func_802C53E8(temp_s0_3, arg1, arg2);
    }
  }
}

