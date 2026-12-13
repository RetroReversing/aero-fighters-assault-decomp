/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f32 func_8022AA40(f32, f32);                        /* extern */
f32 func_8022ADA8(f32, f32);                        /* extern */
s32 func_8028C240(s32, f32 *, f32 *, f32 *);    /* extern */

f32 func_802D3F44(void *arg0) {
    s32 __p_tail = arg0;
  f32 temp_fa1;
  f32 temp_ft4;
  f32 sp40;
  f32 sp3C;
  f32 sp38;
  f32 sp34;
  f32 var_fv0;
  void *temp_v0;
  u8 *temp_v1;
  f32 temp;
  if (((*(s32 *)((s8 *)arg0 + 0xE0))) != 0)
  {
    func_8028C240(((*(s32 *)((s8 *)arg0 + 0xE0))), &sp40, &sp3C, &sp38);
  }
  else
  {
    do { temp_v1 = (*(s32 **)((s8 *)arg0 + 0xDC)); } while (0);
    temp_v0 = (*(s32 **)((s8 *)temp_v1 + 0xD8));
    (*(s32 (**)(void *, f32 *, f32 *, f32 *))((s8 *)temp_v0 + 0x54))((*(s16 *)((s8 *)temp_v0 + 0x50)) + temp_v1, &sp40, &sp3C, &sp38);
  }
  temp_fa1 = (*(volatile f32 *)((s8 *)arg0 + 0x60));
  temp = *(volatile f32 *)((s8 *)arg0 + 0x64);
  sp34 = (*(f32 *)((s8 *)arg0 + 0x5C)) - sp40;
  temp_fa1 -= sp3C;
  temp_ft4 = temp - sp38;
  if ((*(u8 *)((s8 *)__p_tail + 0x1C)) != 0)
  {
    var_fv0 = func_8022ADA8(sp34, temp_fa1);
  }
  else
  {
    var_fv0 = func_8022AA40((((*(f32 *)((s8 *)arg0 + 0x5C)) - sp40) * sp34) + (temp_fa1 * temp_fa1) + (temp_ft4 * temp_ft4), temp_fa1);
  }
  return var_fv0;
}

