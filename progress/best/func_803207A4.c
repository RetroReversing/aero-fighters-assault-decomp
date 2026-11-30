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

s32 func_803021B8(s32, void *, s32, s32, s32);      /* extern */
M2C_UNK func_80302394(s32, void *);                 /* extern */
M2C_UNK func_803025AC(s32, void *, f32);            /* extern */
M2C_UNK func_803025E4(s32, void *, f32);            /* extern */
s32 func_80305E10(s32, M2C_UNK, M2C_UNK);           /* extern */
s32 func_80305E70(s32);                             /* extern */
u8 func_80320640(void *, M2C_UNK);                  /* extern */
f32 func_80320670(void *, M2C_UNK);                 /* extern */
M2C_UNK func_803206A8(void *, M2C_UNK);             /* extern */
s32 func_803206F4(void *, M2C_UNK);                 /* extern */
f32 func_8032072C(void *, s32);                     /* extern */
extern s32 D_8033E63C;

void func_803207A4(u8 *arg0, u8 arg1) {
    u8 sp47;
    f32 sp40;
    f32 sp38;
    s32 sp2C;
    void *sp28;
    s32 temp_v0;
    void *temp_a1;
    s32 temp;

    sp40 = 0.0f;
    if (M2C_FIELD(arg0, s32 *, 0x60) == 0xC) {
        sp47 = 0xF;
    } else {
        sp47 = func_80320640(arg0, 1);
        sp40 = func_80320670(arg0, 1);
    }
    func_803206A8(arg0, 1);
    sp38 = func_8032072C(arg0, func_803206F4(arg0, 1));
    if ((arg1 != 0) && (sp47 != 0xFF)) {
        temp = (s32) sp47;
        sp2C = temp;
        temp_v0 = func_80305E10(func_80305E70(M2C_FIELD(arg0, s32 *, 0x4C)), 0x320, 0);
        temp_a1 = arg0 + 0x64;
        sp28 = temp_a1;
        if (func_803021B8(D_8033E63C + 0x8F4, temp_a1, sp2C, temp_v0, 8) != 0) {
            func_803025AC(D_8033E63C + 0x8F4, sp28, sp40);
            func_803025E4(D_8033E63C + 0x8F4, sp28, sp38);
        }
    }
    if (arg1 == 0) {
        func_80302394(D_8033E63C + 0x8F4, arg0 + 0x64);
    }
}
