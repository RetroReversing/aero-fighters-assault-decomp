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

s32 func_80223F70(s32, s32);                        /* extern */
s32 func_80223FC4(s32, s32);                        /* extern */
s32 func_802AECE0(s32, void *);                     /* extern */
s32 func_802C53E8(void *, s32, s32);                /* extern */
s32 func_802C5974(void *, void *, void *);          /* extern */
s32 func_802C5B84(void *, void *, void *);          /* extern */
s32 func_802C5D68(void *, void *, void *);          /* extern */
M2C_UNK func_802E7EA0(void *);                      /* extern */
extern s32 D_8032AAA4;
extern s32 D_8032AAA8;
extern s32 D_8032AAAC;
extern s32 D_8032AAB0;
extern s32 D_8032AAD8;
extern s32 D_8032AADC;
extern s32 D_8032AAE0;
extern s32 D_8032AAE4;
extern s32 D_8032B734;

void func_802DD944(u8 *arg0, s32 arg1, s32 arg2) {
    void *sp24;
    s32 temp_a0;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_6;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_3;
    s32 var_a1_4;
    void *temp_a0_2;
    void *temp_a0_5;
    void *temp_a0_7;

    if (func_802AECE0(D_8032B734, arg0) != 0) {
        temp_a0 = M2C_FIELD(arg0, s32 *, 0x20);
        temp_v1 = temp_a0 & 0xFF;
        if (temp_v1 == 0) {
            goto block_5;
        }
        if (temp_v1 == 1) {
            var_a1 = D_8032AADC;
        } else {
block_5:
            var_a1 = D_8032AAA8;
        }
        if (func_80223FC4(temp_a0, var_a1) != 0) {
            temp_a0_2 = arg0 + 0x1204;
            if (M2C_FIELD(arg0, f32 *, 0x50) == 0.0f) {
                sp24 = temp_a0_2;
                func_802C53E8(temp_a0_2, arg1, arg2);
                if (func_802C5974(temp_a0_2, arg0, temp_a0_2) != 0) {
                    M2C_FIELD(arg0, s8 *, 0x792) = 1;
                } else {
                    M2C_FIELD(arg0, s8 *, 0x792) = 0;
                }
            }
        }
        temp_a0_3 = M2C_FIELD(arg0, s32 *, 0x20);
        temp_v1_2 = temp_a0_3 & 0xFF;
        if (temp_v1_2 == 0) {
            goto block_15;
        }
        if (temp_v1_2 == 1) {
            var_a1_2 = D_8032AAE4;
        } else {
block_15:
            var_a1_2 = D_8032AAB0;
        }
        if ((func_80223FC4(temp_a0_3, var_a1_2) != 0) && (func_802C53E8(arg0 + 0x1398, arg1, arg2) != 0)) {
            func_802E7EA0(arg0);
            M2C_FIELD(arg0, s32 *, 0x664) = (s32) (M2C_FIELD(arg0, s32 *, 0x664) - 1);
        }
        temp_a0_4 = M2C_FIELD(arg0, s32 *, 0x20);
        temp_v1_3 = temp_a0_4 & 0xFF;
        if (temp_v1_3 == 0) {
            goto block_23;
        }
        if (temp_v1_3 == 1) {
            var_a1_3 = D_8032AAE0;
        } else {
block_23:
            var_a1_3 = D_8032AAAC;
        }
        temp_a0_5 = arg0 + 0xEDC;
        if (func_80223FC4(temp_a0_4, var_a1_3) != 0) {
            sp24 = temp_a0_5;
            func_802C53E8(temp_a0_5, arg1, arg2);
            if (func_802C5D68(temp_a0_5, arg0, temp_a0_5) != 0) {
                M2C_FIELD(arg0, s8 *, 0x794) = 1;
            } else {
                M2C_FIELD(arg0, s8 *, 0x794) = 0;
            }
        }
        temp_a0_6 = M2C_FIELD(arg0, s32 *, 0x20);
        temp_v1_4 = temp_a0_6 & 0xFF;
        if (temp_v1_4 == 0) {
            goto block_32;
        }
        if (temp_v1_4 == 1) {
            var_a1_4 = D_8032AAD8;
        } else {
block_32:
            var_a1_4 = D_8032AAA4;
        }
        temp_a0_7 = arg0 + 0x1070;
        if (func_80223F70(temp_a0_6, var_a1_4) != 0) {
            sp24 = temp_a0_7;
            func_802C53E8(temp_a0_7, arg1, arg2);
            if (func_802C5B84(temp_a0_7, arg0, temp_a0_7) != 0) {
                M2C_FIELD(arg0, s8 *, 0x793) = 1;
                return;
            }
            M2C_FIELD(arg0, s8 *, 0x793) = 0;
        }
    }
}
