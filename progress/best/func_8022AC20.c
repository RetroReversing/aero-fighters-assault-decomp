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

extern s32 D_80253F10;
extern f64 D_80253F38;
extern f64 D_80253F40;
extern f64 D_80253F48;
extern f32 D_80253F58;

f32 func_8022AC20(f32 arg0, f32 unused_parameter) {
  f32 var_fv0;
  f64 temp_fa1;
  f64 temp_fa1_2;
  f64 temp_ft4;
  f64 temp_fv0;
  f64 temp_fv1;
  s32 var_v0;
  if (((M2C_BITWISE(s32, arg0) >> 0x16) & 0x1FF) < 0x136)
  {
    if (arg0 > 0.0f)
    {
      var_fv0 = arg0;
    }
    else
    {
      var_fv0 = -arg0;
    }
    temp_fa1_2 = (((f64) var_fv0) * D_80253F38) + 0.5;
    if (temp_fa1_2 >= 0.0)
    {
      var_v0 = (s32) (temp_fa1_2 + 0.5);
    }
    else
    {
      var_v0 = (s32) (temp_fa1_2 + -0.5);
    }
    temp_fv0 = (f64) var_v0 - 0.5;
    temp_fv1 = ((f64) var_fv0) - (temp_fv0 * D_80253F40);
    temp_fv1 = temp_fv1 - (temp_fv0 * D_80253F48);
    temp_fa1 = temp_fv1 * temp_fv1;
    temp_ft4 = (((*(f64 *)((s8 *)&D_80253F10 + 8)))) + ((((((((*(f64 *)((s8 *)&D_80253F10 + 0x20)) * temp_fa1) + (*(f64 *)((s8 *)&D_80253F10 + 0x18))) * temp_fa1) + (*(f64 *)((s8 *)&D_80253F10 + 0x10))) * temp_fa1)));
    if (!(var_v0 & 1))
    {
      return (f32) ((temp_fv1 * temp_fa1 * temp_ft4) + temp_fv1);
    }
    return -(f32) ((temp_fv1 * temp_fa1 * temp_ft4) + temp_fv1);
  }
  if (arg0 != arg0)
  {
    return D_80253F58;
  }
  return 0.0f;
}

