/* Partial candidate from function #1322849927475 in project #308; rechecked locally. */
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

void func_8022BE54(s32); /* matched callee */
s32 __ull_rshift(s32, u32);       /* extern */
void readStreamBytes(void *, s32 *, s32);          /* extern */
s32 copyStreamData();    /* extern */
void *func_8022B948();        /* extern */

void *func_80227458(s32 arg0) {
    s32 unset_v0;
    s32 sp9A ;
    s32 sp98 ;
    s32 sp96 ;
    s32 sp94 ;
    s32 sp92 ;
    s32 sp90 ;
    s32 sp8E ;
    s32 sp80[2];
    s32 sp74;
    s32 sp70;
    s32 sp4C;
    s32 sp44;
    s32 sp3C;
    s16 temp_v1_5;
    s16 temp_v1_6;
    s16 temp_v1_7;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a3;
    s32 temp_a3_2;
    s32 temp_a3_3;
    s32 temp_hi;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 temp_lo_3;
    s32 temp_ret;
    
    s32 temp_ret_3;
    s32 temp_ret_4;
    s32 temp_t9;
    s32 var_a0;
    s32 var_s3;
    s32 var_s4;
    s32 var_t0;
    s32 var_t1;
    s32 var_t2;
    s32 var_t3;
    s32 var_t5;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 temp_v1_3;
    u32 temp_v1_4;
    u8 *temp_a1_4;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    u8 *var_a1;

    var_s3 = 0;
    var_s4 = 0;
    copyStreamData(sp80, arg0, 4);
    temp_ret = __ull_rshift(sp80[0], sp80[1]);
    temp_v1 = (u32) (u64) temp_ret;
    sp80[0] = temp_ret;
    sp80[1] = temp_v1;
    sp9A = 0;
    do { temp_a3 = arg0; } while (0);
    sp9A = (u16) (u32) (u64) __ull_rshift(0, temp_v1 & 0xFFFF0000);
    temp_a1 = temp_a3 + 4;
    arg0 = temp_a1;
    sp98 = (u16) sp80[1];
    copyStreamData(sp80, temp_a1, 4);
    temp_a1 = __ull_rshift(sp80[0], sp80[1]);
    temp_v1_2 = (u32) (u64) temp_a1;
    sp80[0] = temp_a1;
    sp80[1] = temp_v1_2;
    temp_a3_2 = arg0;
    sp96 = (u16) (u32) (u64) __ull_rshift(0, temp_v1_2 & 0xFFFF0000);
    temp_a1_2 = temp_a3_2 + 4;
    arg0 = temp_a1_2;
    sp94 = (u16) sp80[1];
    copyStreamData(sp80, temp_a1_2, 4);
    temp_ret_3 = __ull_rshift(sp80[0], sp80[1]);
    temp_v1_3 = (u32) (u64) temp_ret_3;
    sp80[0] = temp_ret_3;
    sp80[1] = temp_v1_3;
    temp_a3_3 = arg0;
    sp92 = (u16) (u32) (u64) __ull_rshift(0, temp_v1_3 & 0xFFFF0000);
    temp_a1_3 = temp_a3_3 + 4;
    arg0 = temp_a1_3;
    sp90 = (u16) sp80[1];
    copyStreamData(sp80, temp_a1_3, 4);
    temp_ret_4 = __ull_rshift(sp80[0], sp80[1]);
    temp_v1_4 = (u32) (u64) temp_ret_4;
    sp80[0] = temp_ret_4;
    sp80[1] = temp_v1_4;
    sp8E = (u16) (u32) (u64) __ull_rshift(0, temp_v1_4 & 0xFFFF0000);
    arg0++;
    arg0++;
    temp_v0 = func_8022B948(0x18, 4);
    (*(u16 *)((s8 *)temp_v0 + 2)) = sp9A;
    (*(u16 *)((s8 *)temp_v0 + 4)) = ((u16) sp80[1]);
    (*(u16 *)((s8 *)temp_v0 + 6)) = sp96;
    (*(u16 *)((s8 *)temp_v0 + 0xC)) = sp8E;
    (*(u16 *)((s8 *)temp_v0 + 8)) = sp92;
    (*(u16 *)((s8 *)temp_v0 + 0xA)) = sp90;
    sp4C = (s32) sp96;
    sp44 = (s32) sp90;
    temp_t9 = (s32) (sp94 * sp92 * sp98) / 8;
    sp3C = temp_t9;
    temp_v0_2 = func_8022B948(temp_t9, 8, temp_t9, sp90);
    (*(s32 **)((s8 *)temp_v0 + 0x10)) = temp_v0_2;
    readStreamBytes(temp_v0_2, &arg0, sp3C);
    temp_lo = (s32) sp96 / (s32) sp90;
    var_t0 = temp_lo;
    temp_lo_2 = (s32) sp92 / (s32) sp8E;
    var_t5 = temp_lo_2;
    if (((s32) sp96 % (s32) sp90) != 0) {
        var_t0 = temp_lo + 1;
        var_s4 = 1;
    }
    temp_hi = (s32) sp92 % (s32) sp8E;
    if (temp_hi != 0) {
        var_t5 = temp_lo_2 + 1;
        var_s3 = 1;
    }
    (*(s16 *)((s8 *)temp_v0 + 0xE)) = (s16) (var_t0 * var_t5);
    sp4C = (s32) sp96;
    sp70 = var_t5;
    sp3C = temp_hi;
    sp74 = var_t0;
    sp44 = (s32) sp90;
    func_8022BE54((*(s16 *)((s8 *)temp_v0 + 0xE)) * 0x10);
    (*(s32 *)((s8 *)temp_v0 + 0x14)) = (s32) unset_v0;
    var_a1 = (*(s32 **)((s8 *)temp_v0 + 0x10));
    if (var_t5 > 0) {
s32 __block_var_t3;

        __block_var_t3 = 0;
        do {
            unset_v0 = 0;
            if (var_t0 > 0) {
                temp_lo_3 = __block_var_t3 * var_t0;
                if (var_t0 & 1) {
                    temp_v0_3 = (*(s32 *)((s8 *)temp_v0 + 0x14)) + (temp_lo_3 * 0x10);
                    if ((var_s3 != 0) && (var_t5 == (__block_var_t3 + 1))) {
                        (*(u16 *)((s8 *)temp_v0_3 + 0xC)) = (u16) temp_hi;
                    } else {
                        (*(u16 *)((s8 *)temp_v0_3 + 0xC)) = sp8E;
                    }
                    if ((var_s4 != 0) && (var_t0 == 1)) {
                        (*(u16 *)((s8 *)temp_v0_3 + 0)) = (u16) (sp96 - (sp90 * (var_t0 - 1)));
                    } else {
                        (*(u16 *)((s8 *)temp_v0_3 + 0)) = sp90;
                    }
                    (*(s16 *)((s8 *)temp_v0_3 + 0xE)) = 0;
                    temp_v1_5 = (*(s16 *)((s8 *)temp_v0_3 + 0xE));
                    (*(s32 **)((s8 *)temp_v0_3 + 8)) = var_a1;
                    (*(u16 *)((s8 *)temp_v0_3 + 2)) = sp90;
                    unset_v0 = 1;
                    (*(s16 *)((s8 *)temp_v0_3 + 6)) = temp_v1_5;
                    (*(s16 *)((s8 *)temp_v0_3 + 4)) = temp_v1_5;
                    var_a1 += (s32) ((s16) (*(u16 *)((s8 *)temp_v0_3 + 0xC)) * sp90 * sp98) / 8;
                    if (var_t0 != 1) {
                        goto block_17;
                    }
                } else {
block_17:
                    var_t1 = unset_v0 + temp_lo_3;
                    var_t2 = var_t1 + 1;
                    do {
                        temp_v0_4 = (*(s32 *)((s8 *)temp_v0 + 0x14)) + (var_t1 * 0x10);
                        if ((var_s3 != 0) && (var_t5 == (__block_var_t3 + 1))) {
                            (*(u16 *)((s8 *)temp_v0_4 + 0xC)) = (u16) temp_hi;
                        } else {
                            (*(u16 *)((s8 *)temp_v0_4 + 0xC)) = sp8E;
                        }
                        if ((var_s4 != 0) && (var_t0 == (unset_v0 + 1))) {
                            (*(u16 *)((s8 *)temp_v0_4 + 0)) = (u16) (sp96 - (sp90 * (var_t0 - 1)));
                        } else {
                            (*(u16 *)((s8 *)temp_v0_4 + 0)) = sp90;
                        }
                        (*(s16 *)((s8 *)temp_v0_4 + 0xE)) = 0;
                        temp_v1_6 = (*(s16 *)((s8 *)temp_v0_4 + 0xE));
                        (*(u16 *)((s8 *)temp_v0_4 + 2)) = sp90;
                        (*(s32 **)((s8 *)temp_v0_4 + 8)) = var_a1;
                        (*(s16 *)((s8 *)temp_v0_4 + 6)) = temp_v1_6;
                        (*(s16 *)((s8 *)temp_v0_4 + 4)) = temp_v1_6;
                        var_a0 = unset_v0 + 2;
                        temp_v0_5 = (*(s32 *)((s8 *)temp_v0 + 0x14)) + (var_t2 * 0x10);
                        temp_a1_4 = var_a1 + ((s32) ((s16) (*(u16 *)((s8 *)temp_v0_4 + 0xC)) * sp90 * sp98) / 8);
                        if ((var_s3 != 0) && (var_t5 == (__block_var_t3 + 1))) {
                            (*(u16 *)((s8 *)temp_v0_5 + 0xC)) = (u16) temp_hi;
                        } else {
                            (*(u16 *)((s8 *)temp_v0_5 + 0xC)) = sp8E;
                        }
                        if ((var_s4 != 0) && (var_t0 == var_a0)) {
                            (*(u16 *)((s8 *)temp_v0_5 + 0)) = (u16) (sp96 - (sp90 * (var_t0 - 1)));
                        } else {
                            (*(u16 *)((s8 *)temp_v0_5 + 0)) = sp90;
                            unset_v0 = unset_v0 + 2;
                        }
                        (*(s16 *)((s8 *)temp_v0_5 + 0xE)) = 0;
                        temp_v1_7 = (*(s16 *)((s8 *)temp_v0_5 + 0xE));
                        { u8 *__fence_temp_a1_4; do { __fence_temp_a1_4 = temp_a1_4; } while (0); (*(s32 **)((s8 *)temp_v0_5 + 8)) = __fence_temp_a1_4; }
                        (*(u16 *)((s8 *)temp_v0_5 + 2)) = sp90;
                        var_t1 += 2;
                        var_t2 += 2;
                        (*(s16 *)((s8 *)temp_v0_5 + 6)) = temp_v1_7;
                        (*(s16 *)((s8 *)temp_v0_5 + 4)) = temp_v1_7;
                        var_a1 = temp_a1_4 + ((s32) ((s16) (*(u16 *)((s8 *)temp_v0_5 + 0xC)) * sp90 * sp98) / 8);
                    } while (unset_v0 != var_t0);
                }
            }
            __block_var_t3 += 1;
        } while (__block_var_t3 != var_t5);
    }
    return temp_v0;
}
