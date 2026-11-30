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

void func_80228DE0(void *, void *); /* matched callee */
s32 func_802AECE0(u8 *, s32); /* matched callee */
f32 func_802E6E2C(void *); /* matched callee */
u8 func_803173BC(void *); /* matched callee */
void func_80318194(void *); /* matched callee */
void func_803181E8(void *); /* matched callee */
u8 func_80318410(void *); /* matched callee */
void func_803186F4(void *); /* matched callee */
M2C_UNK func_8022A0D0(M2C_UNK *, f32, f32, M2C_UNK32); /* extern */
M2C_UNK func_802D0154(M2C_UNK *, f32, M2C_UNK);     /* extern */
f32 func_803163B0(void *, M2C_UNK);                 /* extern */
M2C_UNK func_803169EC(void *, u8);                  /* extern */
extern u8 *D_8032AA74;
extern f32 D_80347340;
extern f64 D_80347348;
extern f32 D_80347350;
extern f32 D_80347354;
extern f32 D_80347358;

s32 func_80316528(u8 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    f32 unset_f0;
    M2C_UNK sp70;
    f32 sp6C;
    f32 sp68;
    M2C_UNK32 sp64;
    f32 sp58;
    u8 *sp54;
    f32 sp34;
    f32 temp_fv1;
    f32 var_fa0;
    f32 var_fa1;
    f32 var_ft4;
    s32 temp_ft1;
    s32 temp_ft1_2;
    s32 temp_ft2;
    s32 temp_ft2_2;
    s32 var_v0;
    u16 temp_v1;
    u8 *temp_a2;
    void *temp_a2_2;
    u8 *temp_a2_3;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;

    func_803181E8(M2C_FIELD(arg0, M2C_UNK **, 0));
    sp58 = 0.0f;
    sp54 = D_8032AA74;
    if (unset_f0 > 2.75f) {
        temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x100);
        M2C_FIELD(temp_v0, M2C_UNK (**)(void *, f32), 0x54)(M2C_FIELD(temp_v0, s16 *, 0x50) + arg0 + 0x50, func_803163B0(arg0, unset_f0));
        M2C_FIELD(arg0, s16 *, 0xC6) = (s16) (s32) (M2C_FIELD(arg0, f32 *, 0x44) * 255.0f);
        M2C_FIELD(arg0, s16 *, 0xC8) = (s16) (s32) (M2C_FIELD(arg0, f32 *, 0x48) * 255.0f);
        M2C_FIELD(arg0, s16 *, 0xCA) = (s16) (s32) (M2C_FIELD(arg0, f32 *, 0x4C) * 255.0f);
        M2C_FIELD(arg0, s16 *, 0xDA) = 1;
        temp_ft2 = (s32) (D_80347340 * 255.0f);
        temp_ft1 = (s32) (1.0f * 255.0f);
        M2C_FIELD(arg0, s16 *, 0xCC) = (s16) temp_ft2;
        M2C_FIELD(arg0, s16 *, 0x136) = (s16) temp_ft2;
        M2C_FIELD(arg0, s16 *, 0x130) = (s16) temp_ft1;
        M2C_FIELD(arg0, s16 *, 0x132) = (s16) temp_ft1;
        M2C_FIELD(arg0, s16 *, 0x134) = (s16) temp_ft1;
        if (func_80318410(M2C_FIELD(arg0, M2C_UNK **, 0)) != 0) {
            M2C_FIELD(arg0, u8 *, 0x1B7) = 1U;
        }
    } else {
        temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x100);
        M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, f32), 0x54)(M2C_FIELD(temp_v0_2, s16 *, 0x50) + arg0 + 0x50, 1.0f);
        M2C_FIELD(arg0, s16 *, 0xDA) = 1;
        M2C_FIELD(arg0, s16 *, 0x130) = (s16) (s32) (M2C_FIELD(arg0, f32 *, 0x44) * 255.0f);
        M2C_FIELD(arg0, s16 *, 0x132) = (s16) (s32) (M2C_FIELD(arg0, f32 *, 0x48) * 255.0f);
        M2C_FIELD(arg0, s16 *, 0x134) = (s16) (s32) (M2C_FIELD(arg0, f32 *, 0x4C) * 255.0f);
        temp_ft2_2 = (s32) (0.0f * 255.0f);
        temp_ft1_2 = (s32) (1.0f * 255.0f);
        M2C_FIELD(arg0, s16 *, 0x136) = (s16) temp_ft2_2;
        M2C_FIELD(arg0, s16 *, 0xCC) = (s16) temp_ft2_2;
        M2C_FIELD(arg0, s16 *, 0xC6) = (s16) temp_ft1_2;
        M2C_FIELD(arg0, s16 *, 0xC8) = (s16) temp_ft1_2;
        M2C_FIELD(arg0, s16 *, 0xCA) = (s16) temp_ft1_2;
        if (func_80318410(M2C_FIELD(arg0, M2C_UNK **, 0)) != 0) {
            M2C_FIELD(arg0, u8 *, 0x1B7) = 0U;
        }
    }
    temp_a2 = M2C_FIELD(arg0, M2C_UNK **, 0);
    temp_v0_3 = M2C_FIELD(temp_a2, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *, M2C_UNK *, void *), 0x64)(M2C_FIELD(temp_v0_3, s16 *, 0x60) + temp_a2, &sp70, temp_a2);
    temp_a2_2 = M2C_FIELD(arg0, M2C_UNK **, 0);
    temp_v1 = M2C_FIELD(temp_a2_2, u16 *, 0x10);
    if ((temp_v1 == 0) || (temp_v1 == 1)) {
        func_803186F4(temp_a2_2);
        sp34 = unset_f0;
        temp_a2_3 = M2C_FIELD(arg0, M2C_UNK **, 0);
        temp_v0_4 = M2C_FIELD(temp_a2_3, M2C_UNK **, 0x1A0);
        func_802D0154(&sp70, M2C_FIELD(temp_v0_4, f32 (**)(void *), 0x84)(M2C_FIELD(temp_v0_4, s16 *, 0x80) + temp_a2_3) - sp34, 0x79);
    }
    if ((M2C_FIELD(arg0, M2C_UNK **, 0x1C0) != NULL) && (func_802AECE0(sp54, (s32) M2C_FIELD(arg0, M2C_UNK **, 0)) != 0xB)) {
        sp58 = func_802E6E2C(M2C_FIELD(arg0, M2C_UNK **, 0x1C0));
    }
    var_fa1 = M2C_FIELD(arg0, f32 *, 0x34);
    var_ft4 = M2C_FIELD(arg0, f32 *, 0x38);
    sp64 = M2C_FIELD(arg0, M2C_UNK32 *, 0x3C);
    if (M2C_FIELD(arg0, u8 *, 0x1B6) != 0) {
        sp68 = var_ft4;
        sp6C = var_fa1;
        func_80318194(M2C_FIELD(arg0, M2C_UNK **, 0));
        var_v0 = -1;
        temp_fv1 = ((f32) ((f64) unset_f0 * D_80347348) - D_80347350) * D_80347354;
        var_fa0 = temp_fv1;
        if (temp_fv1 < 0.0f) {
            var_fa0 = 0.0f;
        } else if (temp_fv1 > 1.0f) {
            var_fa0 = 1.0f;
        }
        if (var_fa1 >= 0.0f) {
            var_v0 = 1;
        }
        var_fa1 += (f32) -var_v0 * 6.75f * var_fa0;
        var_ft4 += D_80347358 * var_fa0;
    }
    if (sp58 != 0.0f) {
        sp6C = var_fa1;
        sp68 = var_ft4;
        func_802D0154(&sp70, sp58, 0x79);
        var_fa1 = sp6C;
        var_ft4 = sp68;
    }
    func_8022A0D0(&sp70, var_fa1, var_ft4, sp64);
    func_80228DE0(arg0 + 0x54, &sp70);
    M2C_FIELD(arg0, s8 *, 0xFC) = 1;
    if ((func_80318410(M2C_FIELD(arg0, M2C_UNK **, 0)) != 0) && (func_803173BC(M2C_FIELD(arg0, M2C_UNK **, 0)) == 0)) {
        func_803169EC(arg0, M2C_FIELD(arg0, u8 *, 0x1B7));
    }
    return 1;
}
