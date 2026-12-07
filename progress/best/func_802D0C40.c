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

s32 func_802AEDD4(s32, M2C_UNK);                    /* extern */
M2C_UNK func_802D4034(void *, s32, s32);                 /* extern */
s32 func_80318350(s32);                             /* extern */
s32 func_80318784(s32);                             /* extern */
M2C_UNK func_80318C84(s32, void *);                 /* extern */
extern s32 D_8033E63C;

void func_802D0C40(u8 *arg0, s32 arg1) {
    u8 *temp;

    M2C_FIELD(arg0, s32 *, 0x19C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1A0) = 1;
    M2C_FIELD(arg0, s32 *, 0x1A4) = 0;
    if ((M2C_FIELD(arg0, s16 *, 0x1A8) == 2) && (arg1 != 0)) {
      s32 sp20;
        temp = arg0 + 0x80;
        func_802D4034(temp, arg1, func_80318350(arg1));
        sp20 = func_80318784(func_802AEDD4(D_8033E63C, 1));
        if (func_80318784(M2C_FIELD(arg0, s32 *, 0x19C)) == sp20) {
            func_80318C84(M2C_FIELD(arg0, s32 *, 0x19C), arg0);
        }
    }
}
