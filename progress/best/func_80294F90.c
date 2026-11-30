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

s32 func_8021BA90(s32 *);                           /* extern */
M2C_UNK func_80228DE0();              /* extern */
M2C_UNK func_80231A24(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
s32 func_802AA268(s32, void *, M2C_UNK, M2C_UNK32); /* extern */
extern M2C_UNK D_80323FE4;
extern M2C_UNK D_80323FF8;
extern M2C_UNK D_80324018;
extern s32 D_8033E63C;

void func_80294F90(u8 *arg0, f32 arg2, f32 arg3, f32 arg4, M2C_UNK32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    void *sp20;
    s16 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    void *temp_a0;

    temp_a0 = arg0 + 0xC;
    M2C_FIELD(temp_a0, s16 *, 0x74) = (s16) arg8;
    sp20 = temp_a0;
    func_80228DE0(temp_a0);
    func_80228DE0(arg0 + 0x88, sp20);
    M2C_FIELD(arg0, f32 *, 0x84) = arg2;
    temp_v0 = M2C_FIELD(arg0, s16 *, 0x80);
    M2C_FIELD(arg0, f32 *, 0x54) = arg3;
    M2C_FIELD(arg0, f32 *, 0x5C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x50) = arg4;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x58) = arg5;
    M2C_FIELD(arg0, s32 *, 0x4C) = arg6;
    M2C_FIELD(arg0, f32 *, 0xC8) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x60) = arg7;
    if (temp_v0 != 1) {
        if (temp_v0 != 2) {
            return;
        }
        temp_v0_2 = func_8021BA90(&D_8033E63C);
        M2C_FIELD(arg0, s32 *, 4) = temp_v0_2;
        if (temp_v0_2 == 0xFFFF) {
            func_80231A24(&D_80323FE4, &D_80323FF8, &D_80324018, 0x8D);
        }
        return;
    }
    temp_v0_3 = func_802AA268(D_8033E63C, sp20, 0, M2C_FIELD(arg0, M2C_UNK32 *, 0x58));
    M2C_FIELD(arg0, s32 *, 0xF0) = temp_v0_3;
    if (temp_v0_3 != 0) {
        M2C_FIELD(arg0, s32 *, 4) = 1;
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = 0xFFFF;
}
