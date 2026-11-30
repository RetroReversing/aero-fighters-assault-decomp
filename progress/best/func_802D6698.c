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

void *func_802AEDD4(s32, M2C_UNK);                  /* extern */
M2C_UNK func_802CF148(void *, M2C_UNK *, M2C_UNK *, M2C_UNK *, void *, void *, void *); /* extern */
M2C_UNK func_802CF280(f32, f32, M2C_UNK, void *);   /* extern */
f32 func_802CF450(f32, f32);                        /* extern */
f32 func_802CF768(void *, M2C_UNK *);               /* extern */
f32 func_802CF808(void *, M2C_UNK *);               /* extern */
extern s32 D_8032AA74;
extern f32 D_8034336C;
extern f32 D_80343370;

void func_802D6698(u8 *arg0, M2C_UNK arg1, f32 arg2) {
f32 __repair_operand;

    M2C_UNK spB4;
    s32 __repair_unused_frame_0;
    s32 __repair_unused_frame_1;
    s32 __repair_unused_frame_2;
    s32 __repair_unused_frame_3;
    s32 __repair_unused_frame_4;
    s32 __repair_unused_frame_5;
    M2C_UNK sp6C;
    f32 sp68;
    f32 sp64;
    f32 sp60;
    f32 sp54;
    f32 sp50;
    f32 sp4C;
    f32 sp48;
    f32 sp44;
    void *sp3C;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa1;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fa1;
    f32 var_ft5;
    void *temp_v0;
    u8 *temp_v1;
    u8 *temp;
    u8 *temp2;

    if (M2C_FIELD(arg0, u8 *, 0xE5) == 0) {
        M2C_FIELD(arg0, M2C_UNK **, 0xDC) = func_802AEDD4(D_8032AA74, 1);
        M2C_FIELD(arg0, u8 *, 0xE5) = 1U;
        temp2 = arg0 + 0x2C;
        temp = temp2;
        func_802CF148(temp, &spB4, &spB4, &spB4, arg0 + 0x20, arg0 + 0x24, arg0 + 0x28);
    }
    if (M2C_FIELD(arg0, u8 *, 0xE4) == 0) {
        sp50 = M2C_FIELD(arg0, f32 *, 0x5C);
        sp4C = M2C_FIELD(arg0, f32 *, 0x60);
        sp48 = M2C_FIELD(arg0, f32 *, 0x64);
        temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0xDC);
        temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 0x1A0);
        sp3C = arg0 + 0x2C;
        M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0, s16 *, 0x60) + temp_v1, &sp6C);
        sp68 = func_802CF768(sp3C, &sp6C);
        sp64 = -func_802CF808(sp3C, &sp6C);
        sp60 = func_802CF450(M2C_FIELD(arg0, f32 *, 0x20), sp68);
        temp_fv0 = func_802CF450(M2C_FIELD(arg0, f32 *, 0x24), sp64);
        sp54 = temp_fv0;
        temp_fa1 = M2C_FIELD(arg0, f32 *, 0xE0);
        temp_fa0 = temp_fa1 * arg2;
        var_ft5 = sp60;
        if (temp_fa0 < sp60) {
            var_ft5 = temp_fa0;
        } else {
            temp_fv1 = -temp_fa1 * arg2;
            if (sp60 < temp_fv1) {
                var_ft5 = temp_fv1;
            }
        }
        if (temp_fa0 < temp_fv0) {
          f32 sp54_1;
            sp54_1 = temp_fa0;
          __repair_operand = M2C_FIELD(arg0, f32 *, 0x24);
          var_fa1 = __repair_operand + sp54_1;
        } else {
          f32 sp54_2;
            temp_fv1_2 = -temp_fa1 * arg2;
            if (temp_fv0 < temp_fv1_2) {
                sp54_2 = temp_fv1_2;
            }
          var_fa1 = M2C_FIELD(arg0, f32 *, 0x24) + sp54_2;
        }
        
        temp_fa0_2 = M2C_FIELD(arg0, f32 *, 0x20) + var_ft5;
        if (D_8034336C < var_fa1) {
            var_fa1 = D_8034336C;
        }
        if (var_fa1 < D_80343370) {
            var_fa1 = D_80343370;
        }
        sp44 = temp_fa0_2;
        func_802CF280(temp_fa0_2, var_fa1, 0, sp3C);
        M2C_FIELD(arg0, f32 *, 0x5C) = sp50;
        M2C_FIELD(arg0, f32 *, 0x20) = temp_fa0_2;
        M2C_FIELD(arg0, f32 *, 0x24) = var_fa1;
        M2C_FIELD(arg0, f32 *, 0x60) = sp4C;
        M2C_FIELD(arg0, f32 *, 0x64) = sp48;
    }
}
