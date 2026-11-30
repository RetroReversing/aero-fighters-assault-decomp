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

s32 func_8021ACB0(s32, s32);                /* extern */
s32 func_8021B4B0(s32, s32, s32 *);     /* extern */
s32 func_8028AD9C(s32, s32);                /* extern */
s32 func_802AAA80(s32, s32 *);                  /* extern */
f32 func_80316B10(s32, s32, s32, s32, s32); /* extern */
extern s32 D_8032B734;
extern f32 D_8033F3A4;
extern f32 D_8033F3A8;

s32 func_80292F0C(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
  s32 sp74;
  s32 sp2C;
  s32 temp_v0_2;
  s32 var_v1;
  void *temp_v0;
  var_v1 = 0;
  if (D_8033F3A4 != ((*(f32 *)((s8 *)arg0 + 0x4C))))
  {
    sp74 = 0;
    var_v1 = sp74;
    (*(f32 *)((s8 *)arg0 + 0x4C)) = (f32) ((*(f32 *)((s8 *)arg0 + 0x4C)) - func_80316B10(arg2, arg1, (*(s32 *)((s8 *)arg0 + 0x44)), arg2, arg1));
  }
  if (((*(f32 *)((s8 *)arg0 + 0x4C))) <= 0.0f)
  {
    do
    {
      func_8021ACB0((*(s32 *)((s8 *)arg0 + 4)), 0x109);
    }
    while (0);
    temp_v0 = (*(s32 **)((s8 *)arg0 + 0x1A0));
    (*(s32 (**)(void *, s32 *))((s8 *)temp_v0 + 0x64))((*(s16 *)((s8 *)temp_v0 + 0x60)) + arg0, &sp2C);
    func_8021B4B0((*(s32 *)((s8 *)arg0 + 4)), 0, &sp2C);
    (*(f32 *)((s8 *)arg0 + 0x4C)) = (f32) D_8033F3A8;
    temp_v0_2 = func_802AAA80(D_8032B734, &sp2C);
    if (temp_v0_2 != 0)
    {
      func_8028AD9C(temp_v0_2, 0x41700000);
    }
    var_v1 = (*(s32 *)((s8 *)arg0 + 0));
    (*(s32 *)((s8 *)arg0 + 0)) = 0;
  }
  return var_v1;
}

