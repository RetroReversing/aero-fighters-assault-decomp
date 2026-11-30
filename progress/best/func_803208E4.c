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

s32 func_803021B8();
s32 func_80302558();
s32 func_803025AC(s32, void *, f32);            /* extern */
s32 func_80305E10();
u8 func_80320640();
f32 func_80320670();
s32 func_803206A8();
s32 func_803206F4();
s32 func_8032072C();
extern u8 D_8032AA80;
extern s32 D_8033E63C;
extern f32 D_8034796C;
extern f32 D_80347970;
extern f32 D_80347974;
extern f32 D_80347978;

void func_803208E4(u8 *arg0, s32 arg1, s32 arg2) {
  u8 sp47;
  f32 sp40;
  void *sp2C;
  s32 temp_v0_2;
  switch (arg1)
  {
    case 5:
    if ((D_8032AA80 == 1) || (D_8032AA80 == 2) || (D_8032AA80 == 6))
    {
      sp47 = 0x20;
      sp40 = D_8034796C;
    }
    else
    {
      sp47 = func_80320640(arg0, 3);
      sp40 = func_80320670(arg0, 3);
      func_8032072C(arg0, func_803206F4(arg0, 3));
    }
    func_803206A8(arg0, 3);
    break;
    case 1:
    case 3:
    sp47 = func_80320640(arg0, 4);
    sp40 = func_80320670(arg0, 4);
    func_803206A8(arg0, 4);
    func_8032072C(arg0, func_803206F4(arg0, 4));
    break;
    case 4:
    sp47 = func_80320640(arg0, 5);
    sp40 = func_80320670(arg0, 5);
    func_803206A8(arg0, 5);
    func_8032072C(arg0, func_803206F4(arg0, 5));
    break;
    case 2:
    sp47 = func_80320640(arg0, 6);
    sp40 = func_80320670(arg0, 6);
    func_803206A8(arg0, 6);
    func_8032072C(arg0, func_803206F4(arg0, 6));
    break;
    default:
    if (((*(s32 *)((s8 *)arg0 + 0x60))) == 8)
    {
      sp47 = 0x12;
      sp40 = D_80347970;
    }
    else if (((*(s32 *)((s8 *)arg0 + 0x60))) == 0xC)
    {
      sp47 = 0x18;
      sp40 = D_80347974;
    }
    else if (((*(s32 *)((s8 *)arg0 + 0x60))) == 0xE)
    {
      sp47 = 0x12;
      sp40 = D_80347978;
    }
    else
    {
      sp47 = func_80320640(arg0, 2);
      sp40 = func_80320670(arg0, 2);
    }
    func_803206A8(arg0, 2);
    func_8032072C(arg0, func_803206F4(arg0, 2));
    break;
  }
  if (sp47 != 0xFF)
  {
    temp_v0_2 = func_80305E10(0x3E8, 0, sp47);
    sp2C = (arg0 + 0x74);
    if (func_803021B8(D_8033E63C + 0x8F4, (arg0 + 0x74), sp47, temp_v0_2, 0x38) != 0)
    {
      func_80302558(D_8033E63C + 0x8F4, sp2C, arg0 + 0xC);
      func_803025AC(D_8033E63C + 0x8F4, sp2C, sp40);
    }
  }
}

