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

s32 func_8030A36C(s32); /* matched callee */
s32 func_802FB134(void *, M2C_UNK);                 /* extern */
M2C_UNK func_8030CFB4(s32, M2C_UNK, s32, M2C_UNK, s32, s32, s32, s32); /* extern */
extern u8 *D_8032AA74;
extern u8 D_8032AA80;
extern M2C_UNK D_80348B50;
extern s32 D_80348B58;
extern s32 D_80348B5C;
extern M2C_UNK D_80348B64;
extern u8 D_80348B6D;
extern u8 D_80348B6E;
extern M2C_UNK D_80348B7C;
extern M2C_UNK D_80348B8C;
extern M2C_UNK D_80348B94;

s32 func_802F6BA4(void *arg0_in, s32 arg1) {
  s32 unset_t2;
    s32 unset_t0;
    s32 sp38;
    s32 sp30;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_t1;
    s32 temp_v1;
    u8 temp;
    void * arg0;
  arg0 = arg0_in;
  arg0_in = 0;

    var_t1 = 0;
    temp_v1 = D_8032AA80;
    do
    {
      temp = M2C_FIELD(D_8032AA74, u8 *, 0x3344);
    }
    while (0);
    if (temp == 0) {
      s32 sp30_a1;
      s32 sp34;
        sp34 = (s32) temp_v1;
        sp30_a1 = 0;
        temp_v0 = func_802FB134(D_8032AA74 + 0x3350, 1);
        var_t1 = sp30_a1;
        if ((u32) (temp_v0 - 1) < 0xBU) {
            switch (temp_v0) {
case 0: break;
                      /* switch 1 */
case 12: goto switch_1_12;
case 13: goto switch_1_13;
case 14: goto switch_1_14;
case 15: goto switch_1_15;
case 21: goto switch_1_21;
case 22: goto switch_1_22;
            case 1:                                 /* switch 1 */
                sp38 = 4;
                break;
            case 2:                                 /* switch 1 */
                sp38 = 2;
                break;
            case 3:                                 /* switch 1 */
                sp38 = 1;
                break;
            case 4:                                 /* switch 1 */
                sp38 = 8;
                break;
            case 10:                                /* switch 1 */
                sp38 = 0x10;
                break;
            case 11:                                /* switch 1 */
                sp38 = 0x20;
                break;
            }
        }
    } else {
        switch (M2C_FIELD(&D_80348B50, u8 *, 0x6C)) { /* switch 2 */
        case 1:                                     /* switch 2 */
switch_1_12:
            sp38 = 4;
            break;
        case 2:                                     /* switch 2 */
switch_1_13:
            sp38 = 2;
            break;
        case 3:                                     /* switch 2 */
switch_1_14:
            sp38 = 1;
            break;
        case 4:                                     /* switch 2 */
switch_1_15:
            sp38 = 8;
            break;
        case 10:                                    /* switch 2 */
switch_1_21:
            sp38 = 0x10;
            break;
        case 11:                                    /* switch 2 */
switch_1_22:
            sp38 = 0x20;
            break;
        }
    }
    switch (temp_v1) {
        case 0xd:
            if (arg1 >= M2C_FIELD(unset_t0, s32 *, 0x40)) {
                M2C_FIELD(arg0, s32 *, 0x114) = 0;
                M2C_FIELD(unset_t0, s8 *, 0x6B) = 1;
                func_8030CFB4(arg1, 2, sp38, 4, (s32) *(s32 *)unset_t2, (s32) M2C_FIELD(&D_80348B94, u8 *, 0), (s32) M2C_FIELD(&D_80348B94, u8 *, 1), (s32) M2C_FIELD(&D_80348B94, u8 *, 2));
                var_t1 = 1;
            }
            break;
        case 0xe:
            temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x1BC);
            if (temp_v0_2 == 6) {
                if (arg1 >= M2C_FIELD(unset_t0, s32 *, 0x28)) {
                M2C_FIELD(arg0, s32 *, 0x114) = 0;
                M2C_FIELD(unset_t0, s8 *, 0x68) = 1;
                func_8030CFB4(arg1, 2, (u8) sp38, 1, (s32) M2C_FIELD(&D_80348B7C, u8 *, 0), (s32) *(s32 *)unset_t2, (s32) M2C_FIELD(&D_80348B7C, u8 *, 1), (s32) M2C_FIELD(&D_80348B7C, u8 *, 2));
                var_t1 = 1;
            }
            } else {
                if (temp_v0_2 != 7) {
                    if (arg1 >= M2C_FIELD(unset_t0, s32 *, 0x30)) {
                        M2C_FIELD(arg0, s32 *, 0x114) = 0;
                        M2C_FIELD(unset_t0, s8 *, 0x69) = 1;
                        func_8030CFB4(arg1, 2, (u8) sp38, 2, (s32) *(s32 *)unset_t2, (s32) M2C_FIELD(&D_80348B94, u8 *, 0), (s32) M2C_FIELD(&D_80348B94, u8 *, 1), (s32) M2C_FIELD(&D_80348B94, u8 *, 2));
                        var_t1 = 1;
                    }
                } else if (arg1 >= M2C_FIELD(unset_t0, s32 *, 0x38)) {
                    M2C_FIELD(arg0, s32 *, 0x114) = 0;
                    M2C_FIELD(unset_t0, s8 *, 0x6A) = 1;
                    func_8030CFB4(arg1, 2, (u8) sp38, 3, (s32) *(s32 *)unset_t2, (s32) M2C_FIELD(&D_80348B8C, u8 *, 0), (s32) M2C_FIELD(&D_80348B8C, u8 *, 1), (s32) M2C_FIELD(&D_80348B8C, u8 *, 2));
                    var_t1 = 1;
                }
            }
            break;
        default:
            if (arg1 >= M2C_FIELD(&D_80348B58, s32 *, 0)) {
                M2C_FIELD(arg0, s32 *, 0x114) = 0;
                func_8030CFB4(D_80348B5C, 2, D_80348B6E, 0, func_8030A36C(1), (s32) M2C_FIELD(&D_80348B64, u8 *, 6), (s32) M2C_FIELD(&D_80348B64, u8 *, 7), (s32) M2C_FIELD(&D_80348B64, u8 *, 8));
                func_8030CFB4(M2C_FIELD(&D_80348B58, s32 *, 0), 1, D_80348B6D, 0, func_8030A36C(0), (s32) M2C_FIELD(&D_80348B64, u8 *, 3), (s32) M2C_FIELD(&D_80348B64, u8 *, 4), (s32) M2C_FIELD(&D_80348B64, u8 *, 5));
                func_8030CFB4(arg1, 0, (u8) sp38, 0, (s32) D_8032AA80, (s32) M2C_FIELD(&D_80348B64, u8 *, 0), (s32) M2C_FIELD(&D_80348B64, u8 *, 1), (s32) M2C_FIELD(&D_80348B64, u8 *, 2));
                var_t1 = 1;
            sp30 = 1;
                }
            if ((arg1 >= M2C_FIELD(&D_80348B58, s32 *, 4)) && (arg1 < M2C_FIELD(&D_80348B58, s32 *, 0))) {
                M2C_FIELD(arg0, s32 *, 0x114) = 1;
                func_8030CFB4(D_80348B5C, 2, D_80348B6E, 0, func_8030A36C(1), (s32) M2C_FIELD(&D_80348B64, u8 *, 6), (s32) M2C_FIELD(&D_80348B64, u8 *, 7), (s32) M2C_FIELD(&D_80348B64, u8 *, 8));
                func_8030CFB4(arg1, 1, (u8) sp38, 0, (s32) D_8032AA80, (s32) M2C_FIELD(&D_80348B64, u8 *, 3), (s32) M2C_FIELD(&D_80348B64, u8 *, 4), (s32) M2C_FIELD(&D_80348B64, u8 *, 5));
                var_t1 = 1;
            }
            if ((arg1 >= M2C_FIELD(&D_80348B58, s32 *, 8)) && (arg1 < M2C_FIELD(&D_80348B58, s32 *, 4))) {
                M2C_FIELD(arg0, s32 *, 0x114) = 2;
                sp30 = 1;
                func_8030CFB4(arg1, 2, (u8) sp38, 0, (s32) *(s32 *)unset_t2, (s32) M2C_FIELD(&D_80348B64, u8 *, 6), (s32) M2C_FIELD(&D_80348B64, u8 *, 7), (s32) M2C_FIELD(&D_80348B64, u8 *, 8));
                var_t1 = 1;
            }
            break;
    }
    return var_t1 & 0xFF;
}
