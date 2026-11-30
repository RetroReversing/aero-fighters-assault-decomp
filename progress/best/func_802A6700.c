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

M2C_UNK func_80205AA0(M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80231A24(M2C_UNK *);                   /* extern */
M2C_UNK func_8029DEDC(void *);                      /* extern */
s32 func_8029E39C(void *, s32, s32, M2C_UNK *);     /* extern */
M2C_UNK func_802A6920(void *);                      /* extern */
M2C_UNK func_802A9170(void *);                      /* extern */
M2C_UNK func_802AF76C(void *);                      /* extern */
M2C_UNK func_802CD3F8(void *, void *, void *, void *); /* extern */
M2C_UNK func_802F6BA4(void *, s32);                 /* extern */
M2C_UNK func_8030BFA0(M2C_UNK);                     /* extern */
extern M2C_UNK D_80325D70;
extern M2C_UNK D_80325D88;
extern u8 D_8032AA80;
extern M2C_UNK D_80348B50;

void func_802A6700(u8 *arg0) {
    u8 sp2E;
    void *sp20;
    s32 temp_v0;
    u8 temp_v0_2;
    u8 var_v1;
    void *temp_a0;
    void *temp;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x32A4);
    if ((temp_v0 != 4) && (temp_v0 != 8) && (M2C_FIELD(arg0, u8 *, 0x3343) == 0) && (M2C_FIELD(arg0, u8 *, 0x35E0) != 0)) {
        var_v1 = D_8032AA80;
        M2C_FIELD(arg0, s32 *, 0x4C00) = 0;
        sp2E = M2C_FIELD(&D_80348B50, u8 *, 0x48);
        if (D_8032AA80 == 0xC) {
            temp = (void *) D_8032AA80;
            M2C_FIELD(arg0, s32 *, 0x65B4) = 5;
            sp20 = temp;
            func_80205AA0(1, 0);
            func_802AF76C(arg0);
            var_v1 = (u8) sp20;
        }
        temp_a0 = arg0 + 0x3570;
        if ((var_v1 != 0xC) && ((s32) sp2E <= 0)) {
            if (M2C_FIELD(arg0, u8 *, 0x3624) == 1) {
                if ((var_v1 == 0xE) || (var_v1 == 0xD)) {
                    M2C_FIELD(arg0, s8 *, 0x3628) = 8;
                }
            } else {
                if ((var_v1 != 0xE) || (var_v1 != 0xD)) {
                    M2C_FIELD(&D_80348B50, s16 *, 0x52) = 0;
                }
                M2C_FIELD(arg0, s8 *, 0x3628) = 8;
                M2C_FIELD(arg0, u8 *, 0x3624) = 5U;
            }
        }
        sp20 = temp_a0;
        if (func_8029E39C(temp_a0, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0), &D_80348B50) == 0) {
            temp_v0_2 = M2C_FIELD(arg0, u8 *, 0x3624);
            if (temp_v0_2 != 1) {
                if (temp_v0_2 != 2) {
                    M2C_FIELD(arg0, s32 *, 0x32A4) = 8;
                    if ((D_8032AA80 != 0xC) && (D_8032AA80 != 0xE) && (D_8032AA80 != 0xD)) {
                        M2C_FIELD(&D_80348B50, s8 *, 0x49) = (s8) (M2C_FIELD(&D_80348B50, u8 *, 0x48) - 1);
                        M2C_FIELD(&D_80348B50, s32 *, 4) = (s32) (M2C_FIELD(&D_80348B50, s32 *, 4) + 1);
                    }
                    if ((s32) M2C_FIELD(&D_80348B50, u8 *, 0x48) <= 0) {
                        func_802F6BA4(arg0 + 0x6D0, M2C_FIELD(arg0, s32 *, 0x8A4) + M2C_FIELD(arg0, s32 *, 0x8A0));
                    } else {
                        func_8030BFA0(0);
                        func_802A9170(arg0);
                        M2C_FIELD(arg0, s32 *, 0x32A4) = 2;
                        func_802CD3F8(arg0 + 0x32BC, arg0, arg0 + 0x3350, arg0 + 0x340C);
                        M2C_FIELD(arg0, u8 *, 0x3343) = 1U;
                    }
                } else {
                    func_80231A24(&D_80325D88);
                    func_802A6920(arg0);
                }
            } else {
                func_80231A24(&D_80325D70);
                M2C_FIELD(arg0, s32 *, 0x32A4) = 4;
            }
            func_8029DEDC(sp20);
        }
    }
}
