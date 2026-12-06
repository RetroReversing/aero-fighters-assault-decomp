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

void func_80228894(void); /* matched callee */
s32 func_80234D30(void *, void *); /* matched callee */
M2C_UNK func_80231A24(M2C_UNK *, s32);              /* extern */
extern M2C_UNK D_80253D90;
extern M2C_UNK D_80253DB4;
extern M2C_UNK D_80253DD8;
extern s32 D_80275A30;
extern s32 D_80275A44;
extern u16 D_80280BFE;

void func_80228950(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    M2C_UNK *var_s0;
    M2C_UNK *var_v0_3;
    M2C_UNK *var_v0_6;
    M2C_UNK *var_v1_3;
    M2C_UNK *var_v1_6;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_v0;
    void *temp_a0;
    u8 *temp_s1;
    u8 *var_s0_2;
    u8 *var_s0_3;
    u8 *var_s0_4;
    u8 *var_s0_5;
    void *var_v0;
    void *var_v0_2;
    void *var_v0_4;
    void *var_v0_5;
    void *var_v1;
    void *var_v1_2;
    void *var_v1_4;
    void *var_v1_5;

    if ((arg0 < 0) || (var_s0 = &arg1, (((s32) D_80280BFE < arg0) != 0))) {
        func_80231A24(&D_80253D90, arg0);
        return;
    }
    temp_s1 = (arg0 << 5) + D_80275A44;
loop_4:
    temp_s0 = (s32) ((s8 *) var_s0 + 3) & ~3;
    temp_a1 = *(s32 *)temp_s0;
    var_s0 = temp_s0 + 4;
    if (temp_a1 != 0) {
        if (temp_a1 != 1) {
            if (temp_a1 != 2) {
                if (temp_a1 != 3) {
                    func_80231A24(&D_80253DD8, temp_a1);
                } else {
                    if ((s32) var_s0 & 1) {
                        var_s0_2 = (s8 *) var_s0 + 7;
                        var_v0 = var_s0_2 - 0x16;
                    } else {
                        if ((s32) var_s0 & 2) {
                            var_s0_2 = (s8 *) var_s0 + 0xA;
                            var_v1 = var_s0_2 - 0x28;
                        } else {
                            var_s0_2 = ((s32) ((s8 *) var_s0 + 7) & ~7) + 8;
                            var_v1 = var_s0_2;
                        }
                        var_v0 = var_v1;
                    }
                    M2C_FIELD(temp_s1, f32 *, 4) = (f32) M2C_FIELD(var_v0, f64 *, -8);
                    if ((s32) var_s0_2 & 1) {
                        var_s0_3 = var_s0_2 + 7;
                        var_v0_2 = var_s0_3 - 0x16;
                    } else {
                        if ((s32) var_s0_2 & 2) {
                            var_s0_3 = var_s0_2 + 0xA;
                            var_v1_2 = var_s0_3 - 0x28;
                        } else {
                            var_s0_3 = ((s32) (var_s0_2 + 7) & ~7) + 8;
                            var_v1_2 = var_s0_3;
                        }
                        var_v0_2 = var_v1_2;
                    }
                    M2C_FIELD(temp_s1, f32 *, 8) = (f32) M2C_FIELD(var_v0_2, f64 *, -8);
                    if ((s32) var_s0_3 & 1) {
                        var_s0 = var_s0_3 + 7;
                        var_v0_3 = var_s0 - 0x16;
                    } else {
                        if ((s32) var_s0_3 & 2) {
                            var_s0 = var_s0_3 + 0xA;
                            var_v1_3 = var_s0 - 0x28;
                        } else {
                            var_s0 = ((s32) (var_s0_3 + 7) & ~7) + 8;
                            var_v1_3 = var_s0;
                        }
                        var_v0_3 = var_v1_3;
                    }
                    temp_fv0 = M2C_FIELD(temp_s1, f32 *, 4);
                    M2C_FIELD(temp_s1, f32 *, 0xC) = (f32) M2C_FIELD(var_v0_3, f64 *, -8);
                    if ((temp_fv0 < 0.0f) || (temp_fv0 > 1.0f) || (temp_fv0_2 = M2C_FIELD(temp_s1, f32 *, 8), (temp_fv0_2 < 0.0f)) || (temp_fv0_2 > 1.0f) || (temp_fv0_3 = M2C_FIELD(temp_s1, f32 *, 0xC), (temp_fv0_3 < 0.0f)) || (temp_fv0_3 > 1.0f)) {
                        func_80231A24(&D_80253DB4, temp_a1);
                    }
                    func_80228894();
                }
            } else {
                temp_a0 = temp_s1 + 0x10;
                if ((s32) var_s0 & 1) {
                    var_s0_4 = (s8 *) var_s0 + 7;
                    var_v0_4 = var_s0_4 - 0x16;
                } else {
                    if ((s32) var_s0 & 2) {
                        var_s0_4 = (s8 *) var_s0 + 0xA;
                        var_v1_4 = var_s0_4 - 0x28;
                    } else {
                        var_s0_4 = ((s32) ((s8 *) var_s0 + 7) & ~7) + 8;
                        var_v1_4 = var_s0_4;
                    }
                    var_v0_4 = var_v1_4;
                }
                M2C_FIELD(temp_s1, f32 *, 0x10) = (f32) M2C_FIELD(var_v0_4, f64 *, -8);
                if ((s32) var_s0_4 & 1) {
                    var_s0_5 = var_s0_4 + 7;
                    var_v0_5 = var_s0_5 - 0x16;
                } else {
                    if ((s32) var_s0_4 & 2) {
                        var_s0_5 = var_s0_4 + 0xA;
                        var_v1_5 = var_s0_5 - 0x28;
                    } else {
                        var_s0_5 = ((s32) (var_s0_4 + 7) & ~7) + 8;
                        var_v1_5 = var_s0_5;
                    }
                    var_v0_5 = var_v1_5;
                }
                M2C_FIELD(temp_s1, f32 *, 0x14) = (f32) M2C_FIELD(var_v0_5, f64 *, -8);
                if ((s32) var_s0_5 & 1) {
                    var_s0 = var_s0_5 + 7;
                    var_v0_6 = var_s0 - 0x16;
                } else {
                    if ((s32) var_s0_5 & 2) {
                        var_s0 = var_s0_5 + 0xA;
                        var_v1_6 = var_s0 - 0x28;
                    } else {
                        var_s0 = ((s32) (var_s0_5 + 7) & ~7) + 8;
                        var_v1_6 = var_s0;
                    }
                    var_v0_6 = var_v1_6;
                }
                M2C_FIELD(temp_s1, f32 *, 0x18) = (f32) M2C_FIELD(var_v0_6, f64 *, -8);
                func_80234D30(temp_a0, temp_a0);
            }
        } else {
            temp_s0_2 = (s32) ((s8 *) var_s0 + 3) & ~3;
            temp_v0 = *(s32 *)temp_s0_2;
            var_s0 = temp_s0_2 + 4;
            if (temp_v0 != M2C_FIELD(temp_s1, u8 *, 0)) {
                M2C_FIELD(temp_s1, u8 *, 0) = (u8) temp_v0;
                if (temp_v0 != 0) {
                    D_80275A30 += 1;
                } else {
                    D_80275A30 -= 1;
                }
            }
        }
        goto loop_4;
    }
}
