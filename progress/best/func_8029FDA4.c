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
void func_80287D64(void *, unsigned char); /* matched callee */
void func_80287D70(void *, unsigned short); /* matched callee */
void func_80287DC8(s8 *); /* matched callee */
void func_80287E1C(void *, f32, f32, f32); /* matched callee */
s32 func_802AA268(u8 *, s32, s32, f32); /* matched callee */
void func_80302558(s32, void *, s32); /* matched callee */
s32 func_80309D2C(void); /* matched callee */
f32 func_8023499C();                                /* extern */
s32 func_8029FB20(void *);                          /* extern */
f32 func_802AEE88(u8 *, s32, s32);                  /* extern */
M2C_UNK func_803207A4(void *, M2C_UNK);             /* extern */
M2C_UNK func_803208E4(void *, s32, void *);         /* extern */
extern u8 D_8032AA80;
extern u8 *D_8033E63C;
extern f32 D_80340778;
extern f32 D_8034077C;

typedef struct {
    char pad0[0x58];
    f32 m58;
    f32 m5C;
    char pad60[0x50];
    s32 mB0;
    s32 mB4;
    f32 mB8;
    char padBC[0x244];
    f32 m300;
    f32 m304;
    char pad308[0x4];
    s32 m30C;
} Rec_func_8029FDA4_arg0;
typedef struct {
    char pad0[0x17C];
    f32 m17C;
} Rec_func_8029FDA4_var_v1;
typedef struct {
    char pad0[0xC0];
    s32 mC0;
    char padC4[0xBC];
    f32 m180;
    char pad184[0x5C];
    f32 m1E0;
    char pad1E4[0x5C];
    f32 m240;
    char pad244[0x5C];
    f32 m2A0;
} Rec_func_8029FDA4_var_s0;

u8 func_8029FDA4(u8 *arg0, f32 arg1, f32 arg2) {
    u8 spE7;
    M2C_UNK spA0;
    s32 sp7C;
    void *sp6C;
    void *sp68;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs0_4;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fv0;
    f32 var_fv0;
    s32 temp_a0_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s1;
    s32 var_v0;
    s32 var_v0_2;
    void *temp_a0;
    u8 *var_s0;
    u8 *var_v1;

    spE7 = 1;
    temp_a0 = arg0 + 0x80;
    sp6C = temp_a0;
    func_8022A0D0(temp_a0, 0.0f, (((Rec_func_8029FDA4_arg0 *) arg0)->m300) * arg2, 0.0f);
    if ((((Rec_func_8029FDA4_arg0 *) arg0)->m58) < (((Rec_func_8029FDA4_arg0 *) arg0)->m5C)) {
        func_803207A4(arg0, 0);
        func_803208E4(arg0, 0, sp6C);
        spE7 = 0;
    }
    var_v0 = 0;
    var_v1 = arg0;
    if ((((Rec_func_8029FDA4_arg0 *) arg0)->m30C) == 0) {
        do {
            sp7C = var_v0;
            sp68 = var_v1;
            var_v0 += 1;
            var_v1 += 4;
            (((Rec_func_8029FDA4_var_v1 *) var_v1)->m17C) = (f32) ((func_8023499C() * 0.5f) + arg1);
        } while (var_v0 != 0x18);
        (((Rec_func_8029FDA4_arg0 *) arg0)->m30C) = 1;
    }
    var_s1 = 0;
    var_s0 = arg0;
    do {
        copy_matrix(&spA0, sp6C);
        var_v0_2 = var_s1;
        (((Rec_func_8029FDA4_arg0 *) arg0)->m304) = (f32) (20.0f + ((((Rec_func_8029FDA4_arg0 *) arg0)->m5C) * 200.0f));
        if ((var_s1 >= 4) && (var_s1 < 8)) {
            var_v0_2 = var_s1 - 4;
        } else if ((var_s1 >= 8) && (var_s1 < 0xC)) {
            var_v0_2 = var_s1 - 8;
        } else if (var_s1 >= 0xC) {
            var_v0_2 = var_s1 - 0xC;
        }
        var_fv0 = ((((f32) var_v0_2 + 1.0f) * 0.125f) - 0.0625f) * (((Rec_func_8029FDA4_arg0 *) arg0)->m304);
        if (var_s1 >= 8) {
            var_fv0 = -var_fv0;
        }
        func_8022A0D0(&spA0, var_fv0 + (((Rec_func_8029FDA4_var_s0 *) var_s0)->m1E0), (((Rec_func_8029FDA4_var_s0 *) var_s0)->m240), (((Rec_func_8029FDA4_var_s0 *) var_s0)->m2A0));
        if ((func_80309D2C() == 0) && (D_8032AA80 != 7)) {
            temp_fv0 = func_802AEE88(D_8033E63C, (((Rec_func_8029FDA4_arg0 *) arg0)->mB0), (((Rec_func_8029FDA4_arg0 *) arg0)->mB4));
            temp_fs0 = (((Rec_func_8029FDA4_arg0 *) arg0)->m5C);
            if (((((Rec_func_8029FDA4_arg0 *) arg0)->mB8) - temp_fv0) <= (10.0f + (5.0f * temp_fs0))) {
                (((Rec_func_8029FDA4_arg0 *) arg0)->mB8) = (f32) (temp_fv0 + 10.0f + (10.0f * temp_fs0));
            }
        }
        temp_fs1 = (func_8023499C() * (30.0f + ((((Rec_func_8029FDA4_arg0 *) arg0)->m5C) * 60.0f))) + 20.0f;
        if ((((Rec_func_8029FDA4_var_s0 *) var_s0)->m180) < arg1) {
            temp_fs2 = (func_8023499C() * D_80340778) + D_8034077C;
            (((Rec_func_8029FDA4_var_s0 *) var_s0)->m180) = (f32) (arg1 + temp_fs2);
            temp_fs0_2 = (((Rec_func_8029FDA4_arg0 *) arg0)->m5C);
            (((Rec_func_8029FDA4_var_s0 *) var_s0)->m1E0) = (f32) ((func_8023499C() * temp_fs0_2 * 10.0f) - (temp_fs0_2 * 5.0f));
            temp_fs0_3 = (((Rec_func_8029FDA4_arg0 *) arg0)->m5C);
            (((Rec_func_8029FDA4_var_s0 *) var_s0)->m240) = (f32) ((func_8023499C() * temp_fs0_3 * 10.0f) - (temp_fs0_3 * 5.0f));
            temp_fs0_4 = (((Rec_func_8029FDA4_arg0 *) arg0)->m5C);
            (((Rec_func_8029FDA4_var_s0 *) var_s0)->m2A0) = (f32) ((func_8023499C() * temp_fs0_4 * 10.0f) - (temp_fs0_4 * 5.0f));
            temp_v0 = func_802AA268(D_8033E63C, (s32) &spA0, 3, temp_fs2);
            (((Rec_func_8029FDA4_var_s0 *) var_s0)->mC0) = temp_v0;
            if (temp_v0 != 0) {
                func_80287D64((void *) temp_v0, 1U);
                func_80287D70((void *) (((Rec_func_8029FDA4_var_s0 *) var_s0)->mC0), 1U);
                func_80287E1C((void *) (((Rec_func_8029FDA4_var_s0 *) var_s0)->mC0), temp_fs1, temp_fs1, temp_fs1 * 0.75f);
            }
        }
        temp_a0_2 = (((Rec_func_8029FDA4_var_s0 *) var_s0)->mC0);
        if (temp_a0_2 != 0) {
            func_80287DC8((s8 *) temp_a0_2);
        }
        var_s1 += 1;
        var_s0 += 4;
    } while (var_s1 != 0x18);
    (((Rec_func_8029FDA4_arg0 *) arg0)->m5C) = (f32) ((((Rec_func_8029FDA4_arg0 *) arg0)->m5C) + arg2);
    func_80302558((s32) (D_8033E63C + 0x8F4), arg0 + 0x64, (s32) sp6C);
    temp_v0_2 = func_8029FB20(arg0);
    if (temp_v0_2 != 0) {
        func_803208E4(arg0, temp_v0_2, sp6C);
    }
    return spE7;
}
