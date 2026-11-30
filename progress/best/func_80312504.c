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
s32 func_8021B838(s32, s32);                /* extern */
s32 func_8021BA90();                                /* extern */
s32 func_8022A0D0(s32 *, s32, s32, s32);    /* extern */
void *func_802AED6C(void *, s32);               /* extern */
void *func_802AEDD4(void *, s32);               /* extern */
s32 func_802BCEA0(void *);                      /* extern */
s32 func_802BCEAC(void *, s32);             /* extern */
s32 func_802D0154(s32 *, f32, s32);     /* extern */
s32 func_80313D8C(void *, s32);             /* extern */
s32 math_mtx4Identity(s32 *);               /* extern */
extern s16 D_8032B424;
extern f32 D_803470A0;

void func_80312504(u8 *arg0) {
  char sp54[0x44];
  f32 temp_fs0;
  s32 var_s2;
  void *temp_t2;
  void *temp_v0;
  u8 *var_s0;
  temp_v0 = func_802AED6C((*(s32 **)((s8 *)arg0 + 0x14)), 1);
  func_802BCEAC(temp_v0, -1);
  (*(s32 *)((s8 *)temp_v0 + 0x78)) = (s32) ((*(s32 *)((s8 *)temp_v0 + 0x78)) & 0xFFFF7FE7);
  func_802BCEA0(temp_v0);
  D_8032B424 = 0;
  (*(s16 *)((s8 *)arg0 + 0x400)) = 0;
  if ((*(u16 *)((s8 *)(func_802AEDD4((*(s32 **)((s8 *)arg0 + 0x14)), 1)) + 0x10)) == 1)
  {
    func_80313D8C(arg0, 5);
  }
  else
  {
    func_80313D8C(arg0, 0);
  }
  temp_fs0 = D_803470A0;
  var_s2 = 0;
  var_s0 = arg0;
  do
  {
    (*(s32 *)((s8 *)(*(s32 **)((s8 *)var_s0 + 0x550)) + 0x1C)) = func_8021BA90();
    if ((*(u8 *)((s8 *)((*(s32 **)((s8 *)var_s0 + 0x550))) + 0x18)) == 0)
    {
      func_8021ACB0((*(s32 *)((s8 *)((*(s32 **)((s8 *)var_s0 + 0x550))) + 0x1C)), 0xBF);
      do
      {
        temp_t2 = arg0 + (D_8032B424 * 2);
      }
      while (0);
      D_8032B424 += 1;
      (*(s16 *)((s8 *)temp_t2 + 0x402)) = var_s2;
    }
    else
    {
      func_8021ACB0((*(s32 *)((s8 *)((*(s32 **)((s8 *)var_s0 + 0x550))) + 0x1C)), 0xBE);
    }
    math_mtx4Identity(sp54);
    func_8022A0D0(sp54, (*(s32 *)((s8 *)((*(s32 **)((s8 *)var_s0 + 0x550))) + 0)), (*(s32 *)((s8 *)((*(s32 **)((s8 *)var_s0 + 0x550))) + 4)), (*(s32 *)((s8 *)((*(s32 **)((s8 *)var_s0 + 0x550))) + 8)));
    func_802D0154(sp54, temp_fs0 * (*(f32 *)((s8 *)(*(s32 **)((s8 *)var_s0 + 0x550)) + 0xC)), 0x7A);
    func_802D0154(sp54, temp_fs0 * (*(f32 *)((s8 *)(*(s32 **)((s8 *)var_s0 + 0x550)) + 0x10)), 0x78);
    func_802D0154(sp54, temp_fs0 * (*(f32 *)((s8 *)(*(s32 **)((s8 *)var_s0 + 0x550)) + 0x14)), 0x79);
    func_8021B4B0((*(s32 *)((s8 *)(*(s32 **)((s8 *)var_s0 + 0x550)) + 0x1C)), 0, sp54);
    func_8021B838((*(s32 *)((s8 *)(*(s32 **)((s8 *)var_s0 + 0x550)) + 0x1C)), 2);
    var_s2 += 1;
    var_s0 += 4;
    (*(s16 *)((s8 *)arg0 + 0x400)) = (s16) ((*(s16 *)((s8 *)arg0 + 0x400)) + 1);
  }
  while (var_s2 != 0x32);
  (*(s8 *)((s8 *)(func_802AEDD4((*(s32 **)((s8 *)arg0 + 0x14)), 1)) + 0x968)) = 0;
  (*(s8 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x14)) + 0x898)) = 0;
}

