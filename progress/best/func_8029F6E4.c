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

void copy_matrix(void *, void *); /* matched callee */
void func_8022A0D0(void *, f32, f32, f32); /* matched callee */
f32 func_80234B48(f32); /* matched callee */
s32 func_802AEFE8(void *); /* matched callee */
void func_802CF148(void *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *); /* matched callee */
void func_80302558(s32, void *, s32); /* matched callee */
s32 func_80309D2C(void); /* matched callee */
M2C_UNK func_8029F3C0(void *, s32, M2C_UNK *);      /* extern */
f32 func_802AEE88(void *, s32, s32);                /* extern */
s32 func_802AF29C(void *, M2C_UNK *, M2C_UNK *, s32, f32, s32, s32); /* extern */
f32 func_803003A4(f32);                             /* extern */
M2C_UNK func_803207A4(void *, M2C_UNK);             /* extern */
M2C_UNK func_803208E4(void *, s32, M2C_UNK *);      /* extern */
extern u8 D_8032AA80;
extern u8 *D_8033E63C;
extern f32 D_80340738[];

typedef struct { unsigned char pad_0[60]; int field_3C; int field_40; float field_44; unsigned char pad_48[4]; int field_4C; int field_50; float field_54; float field_58; float field_5C; unsigned char pad_60[204]; signed char field_12C; unsigned char pad_12D[111]; float field_19C; float field_1A0; float field_1A4; } __repair_record_arg0;
u8 func_8029F6E4(u8 *arg0, M2C_UNK arg1, f32 arg2) {
    f32 arg2_late;
    float limit;
    u8 spB7;
    s32 spB0;
    f32 sp64;
    f32 sp60;
    f32 sp5C;
    s32 sp68[15];
    f32 sp58;
    f32 sp54;
    f32 temp_fv1;
    f32 var_fa1;
    f32 var_ft4;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a0;

    do { arg2_late = arg2; } while (0);
    spB7 = 1;
    copy_matrix(sp68, ((M2C_UNK *)(arg0 + 0xC)));
    temp_v0 = ((__repair_record_arg0*)arg0)->field_4C;
    if ((temp_v0 == 4) || (temp_v0 == 3)) {
        f32 temp;
        func_802CF148(((M2C_UNK *)(arg0 + 0xC)), &sp64, &sp64, &sp64, &sp60, &sp5C, &sp58);
        ((__repair_record_arg0*)arg0)->field_1A4 = (f32) (((__repair_record_arg0*)arg0)->field_1A4 + (4.0f * arg2));
        sp54 = -func_803003A4(sp5C) * ((__repair_record_arg0*)arg0)->field_1A4;
        var_ft4 = -func_80234B48(func_803003A4(sp5C + D_80340738[0])) * ((__repair_record_arg0*)arg0)->field_1A4;
        temp = ((__repair_record_arg0*)arg0)->field_19C;
        temp_fv1 = temp * arg2;
        ((__repair_record_arg0*)arg0)->field_1A0 = temp_fv1;
        var_fa1 = sp54 + temp_fv1;
    } else {
        var_ft4 = 0.0f;
        do { do { var_fa1 = arg2; } while (0); } while (0);
        var_fa1 *= ((((__repair_record_arg0*)arg0)->field_19C));
    }
    func_8022A0D0(((M2C_UNK *)(arg0 + 0xC)), 0.0f, var_fa1, var_ft4);
    copy_matrix(arg0 + 0x84, ((M2C_UNK *)(arg0 + 0xC)));
    ((__repair_record_arg0*)arg0)->field_12C = 1;
    func_80302558((s32) (D_8033E63C + 0x8F4), arg0 + 0x64, (s32) sp68);
    temp_v0_2 = func_802AF29C(D_8033E63C, sp68, ((M2C_UNK *)(arg0 + 0xC)), ((__repair_record_arg0*)arg0)->field_50, ((__repair_record_arg0*)arg0)->field_54, ((__repair_record_arg0*)arg0)->field_4C, 0);
    spB0 = temp_v0_2;
    if (temp_v0_2 != 0) {
        var_a0 = temp_v0_2 == 5;
        if (var_a0 != 0) {
            var_a0 = func_80309D2C() != 0;
        }
        if (var_a0 == 0) {
            if (spB0 == 1) {
                func_8029F3C0(arg0, 0, sp68);
            } else {
                func_8029F3C0(arg0, func_802AEFE8(D_8033E63C), sp68);
            }
            spB7 = 0;
            func_803207A4(arg0, 0);
            func_803208E4(arg0, spB0, ((M2C_UNK *)(arg0 + 0xC)));
        }
    }
    do { do { limit = 0.0f; } while (0); } while (0);
    if ((func_80309D2C() == 0) && (D_8032AA80 != 7) && ((((__repair_record_arg0*)arg0)->field_44 - func_802AEE88(D_8033E63C, ((__repair_record_arg0*)arg0)->field_3C, ((__repair_record_arg0*)arg0)->field_40)) <= limit)) {
        func_8029F3C0(arg0, 0, ((M2C_UNK *)(arg0 + 0xC)));
        func_803207A4(arg0, 0);
        spB7 = 0;
        func_803208E4(arg0, 5, ((M2C_UNK *)(arg0 + 0xC)));
    }
    ((__repair_record_arg0*)arg0)->field_5C = (f32) (((__repair_record_arg0*)arg0)->field_5C + arg2_late);
    if (((__repair_record_arg0*)arg0)->field_58 < ((__repair_record_arg0*)arg0)->field_5C) {
        spB7 = 0;
        func_803207A4(arg0, 0);
        func_803208E4(arg0, 0, ((M2C_UNK *)(arg0 + 0xC)));
    }
    return spB7;
}
