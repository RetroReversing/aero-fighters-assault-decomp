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

s32 func_8021BA90(void); /* matched callee */
s32 func_802AEE00(void *); /* matched callee */
void func_802AFEF0(u8 *,  s32,  f32); /* matched callee */
void func_802AFFF8(void *, f32); /* matched callee */
void func_80302900(s32); /* matched callee */
void func_80302908(void *, s32, f32, f32); /* matched callee */
void func_803029FC(s32); /* matched callee */
void func_803096C0(f32); /* matched callee */
u8 func_803173BC(void *); /* matched callee */
void func_80318100(void *, s32); /* matched callee */
f32 func_80318340(void *); /* matched callee */
void func_80318418(void *, s32, s32, s32); /* matched callee */
void func_80318490(void *, s32); /* matched callee */
void func_80319220(s32, s32); /* matched callee */
M2C_UNK func_8021ACB0(s32, M2C_UNK);                /* extern */
M2C_UNK func_8021B4B0(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_8021B838(s32, M2C_UNK);                /* extern */
M2C_UNK func_8022A0D0(M2C_UNK *, s32, s32, s32);    /* extern */
void *func_802AED6C(u8 *, M2C_UNK);                 /* extern */
s32 func_802AEDD4(u8 *, M2C_UNK);                   /* extern */
s32 func_802B0004(u8 *, M2C_UNK);                   /* extern */
s32 func_802B01E0(u8 *, M2C_UNK);                   /* extern */
M2C_UNK func_802B02B0(u8 *, M2C_UNK, s32 *, s32 *); /* extern */
M2C_UNK func_802D0154(M2C_UNK *, f32, M2C_UNK);     /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern u8 D_80324724;
extern f32 D_803409A8[];
extern f32 D_803409AC;

s32 func_802A0EC0(u8 *arg0, f32 arg1, f32 arg2) {
f32 __repair_cmp_l; f32 __repair_cmp_r;

    s32 __repair_store_0;
    s32 __repair_store_1;
    f32 unset_f0;
    s32 spC8;
    s32 spCC;
    s32 spD0;
    s32 spE4;
    s32 spE0;
    M2C_UNK sp98;
    s32 sp90;
    s32 sp8C;
    s32 sp88;
    M2C_UNK sp48;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v0_2;
    s32 var_s2;
    u8 *temp_a0;
    u8 *temp_a0_2;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s1_2;
    void *temp_v0;
    u8 *var_s3;

    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (M2C_FIELD(arg0, f32 *, 0x1C) + arg2);
    if ((M2C_FIELD(arg0, f32 *, 0x1C) >= 15.0f) && (D_80324724 == 0)) {
        if (func_802AEE00(M2C_FIELD(arg0, u8 **, 0x14)) != 0) {
            temp_s0 = func_802AEDD4(M2C_FIELD(arg0, u8 **, 0x14), 1);
            func_80319220(temp_s0, func_802AEE00(M2C_FIELD(arg0, u8 **, 0x14)));
            temp_s2 = func_802B01E0(M2C_FIELD(arg0, u8 **, 0x14), unset_f0);
            temp_s0 = func_802AEDD4(M2C_FIELD(arg0, u8 **, 0x14), 1);
            func_80318490((void *) temp_s0, func_802AEE00(M2C_FIELD(arg0, u8 **, 0x14)));
            temp_s1 = func_802B0004(M2C_FIELD(arg0, u8 **, 0x14), unset_f0);
            temp_s0_3 = func_802AEDD4(M2C_FIELD(arg0, u8 **, 0x14), 1);
            func_80318100((void *) temp_s0_3, func_802AEE00(M2C_FIELD(arg0, u8 **, 0x14)));
            func_802B02B0(M2C_FIELD(arg0, u8 **, 0x14), unset_f0, &spE4, &spE0);
            func_80302900((s32) (M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4));
            func_80302908(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, 0x88, 0.05f, 1.0f);
            func_80302908(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, temp_s2, 0.05f, 1.0f);
            func_80302908(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, 0x96, 0.05f, 1.0f);
            if (temp_s1 != 0xFF) {
                func_80302908(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, 0x97, 0.05f, 1.0f);
                func_80302908(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, temp_s1, 0.05f, 1.0f);
            }
            func_80302908(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, 0x98, 0.05f, 1.0f);
            func_80302908(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, spE4, 0.05f, 1.0f);
            func_80302908(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, spE0, 0.05f, 1.0f);
            func_803029FC((s32) (M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4));
        }
        D_80324724 = 1;
    }
    if ((M2C_FIELD(arg0, u8 *, 0xE90) != 0) && (M2C_FIELD(arg0, u8 *, 0x5AD4) == 0)) {
        func_803096C0(arg1);
        temp_a0 = M2C_FIELD(arg0, u8 **, 0x14);
        M2C_FIELD((temp_a0 + 0x6D0), f32 *, 0x170) = (f32) (M2C_FIELD(temp_a0, f32 *, 0x32AC) - arg1);
        temp_a0_2 = M2C_FIELD(arg0, u8 **, 0x14);
        if (M2C_FIELD(temp_a0_2, f32 *, 0x32AC) < 3600.0f) {
            func_802AFFF8(temp_a0_2, M2C_FIELD(temp_a0_2, f32 *, 0x32AC) + 60.0f);
        }
        M2C_FIELD(arg0, u8 *, 0x5AD4) = 1U;
        M2C_FIELD(arg0, f32 *, 0x5AD8) = 0.0f;
    }
    if (M2C_FIELD(arg0, u8 *, 0x5AD4) != 0) {
        temp_s0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x210);
        M2C_FIELD(temp_s0_4, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_s0_4, s16 *, 0x60) + arg0 + 0x70, &sp98);
        func_802D0154(&sp98, M2C_FIELD(arg0, f32 *, 0x5AD0), 0x7A);
        func_8022A0D0(&sp98, 0, 0x442F0000, 0x43A28000);
        func_802AFEF0(M2C_FIELD(arg0, u8 **, 0x14),  (s32) (arg0 + 0x70),  spC8);
        M2C_FIELD(arg0, f32 *, 0x5AD0) = (f32) (M2C_FIELD(arg0, f32 *, 0x5AD0) + D_803409A8[0]);
        if ((M2C_FIELD(arg0, f32 *, 0x5AD8) >= 2.5f) && (M2C_FIELD(arg0, u8 *, 0x5AD5) == 0)) {
            M2C_FIELD(arg0, u8 *, 0x5AD5) = 1U;
            if (arg1 > 900.0f) {
                func_80302900((s32) (M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4));
                func_80302908(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, 0xCC, 0.05f, 1.0f);
                func_80302908(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, 0xC7, 0.05f, 1.0f);
                func_80302908(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, 0x8F, 0.05f, 1.0f);
                func_803029FC((s32) (M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4));
            } else {
                func_80302900((s32) (M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4));
                func_80302908(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, 0xCC, 0.05f, 1.0f);
                func_80302908(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, 0xC7, 0.05f, 1.0f);
                func_80302908(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, 0xCA, 0.05f, 1.0f);
                func_803029FC((s32) (M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4));
            }
        }
        M2C_FIELD(arg0, f32 *, 0x5AD8) = (f32) (M2C_FIELD(arg0, f32 *, 0x5AD8) + arg2);
    }
    if ((M2C_FIELD(arg0, u8 *, 0x5ADC) == 0) && (D_803409AC <= arg1)) {
        M2C_FIELD(arg0, u8 *, 0x5ADC) = 1U;
        func_802AFFF8(M2C_FIELD(arg0, u8 **, 0x14), 3600.0f);
        temp_v0 = func_802AED6C(M2C_FIELD(arg0, u8 **, 0x14), 1);
        __repair_store_0 = (s32) (M2C_FIELD(temp_v0, s32 *, 0x78) & ~4);
        __repair_store_1 = (s32) (M2C_FIELD(temp_v0, s32 *, 0x248) & ~4);
        M2C_FIELD(temp_v0, s32 *, 0x78) = __repair_store_0;
        M2C_FIELD(temp_v0, s32 *, 0x248) = __repair_store_1;
    }
    var_s2 = 0;
    do {
        if (M2C_FIELD(((u8 *) (arg0) + var_s2 * 1), u8 *, 0x5AAC) != 0) {
            temp_s0_5 = (void *)(arg0); temp_s0_5 = (void *)((char *)temp_s0_5 + (s32)((var_s2 * 0x8D4) + 0xE94));
            if ((func_803173BC(temp_s0_5) != 0) && (func_80318340(temp_s0_5) <= 0.0f)) {
                M2C_FIELD(((u8 *) (arg0) + var_s2 * 1), u8 *, 0x5AAC) = 0U;
                __repair_store_0 = (var_s2 * 4); temp_s1_2 = arg0 + __repair_store_0;
                M2C_FIELD(arg0, f32 *, 0x5AC8) = (f32) (M2C_FIELD(arg0, f32 *, 0x5AC8) - 2.5f);
                func_80318418(temp_s0_5, (s32) &sp90, (s32) &sp8C, (s32) &sp88);
                temp_v0_2 = func_8021BA90();
                M2C_FIELD(temp_s1_2, s32 *, 0x5AB8) = temp_v0_2;{
s32 __repair_call_arg0;
int __repair_call_arg1;
__repair_call_arg0 = temp_v0_2;
__repair_call_arg1 = 0x122;
func_8021ACB0(__repair_call_arg0, __repair_call_arg1);
}
                func_8021B838(M2C_FIELD(temp_s1_2, s32 *, 0x5AB8), 3);
                math_mtx4Identity(&sp48);
                func_8022A0D0(&sp48, sp90, sp8C, sp88);
                func_8021B4B0(M2C_FIELD(temp_s1_2, s32 *, 0x5AB8), 0, &sp48);
            }
        }
        var_s2 += 1;
    } while (var_s2 != 4);
    __repair_cmp_l = M2C_FIELD(arg0, f32 *, 0x5AC8);
__repair_cmp_r = M2C_FIELD(arg0, f32 *, 0x5ACC);
if (__repair_cmp_l <= __repair_cmp_r) {
        func_8021B838(M2C_FIELD(arg0, s32 *, 0x5AB4), 0);
        func_8021B838(M2C_FIELD(arg0, s32 *, 0x5AB0), 0);
    } else {
        func_8021B838(M2C_FIELD(arg0, s32 *, 0x5AB4), 3);
        func_8021B838(M2C_FIELD(arg0, s32 *, 0x5AB0), 3);
    }
    M2C_FIELD(arg0, f32 *, 0x5ACC) = (f32) (M2C_FIELD(arg0, f32 *, 0x5ACC) + arg2);
    if (M2C_FIELD(arg0, f32 *, 0x5ACC) >= 10.0f) {
        M2C_FIELD(arg0, f32 *, 0x5ACC) = 0.0f;
    }
    return 1;
}
