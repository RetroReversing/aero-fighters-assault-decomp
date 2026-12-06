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
M2C_UNK func_8031C4E8(void *, M2C_UNK);             /* extern */
extern s32 D_803246D4;
extern f32 D_803406E8;

typedef struct {
    char pad0[0x4C];
    s32 m4C;
    f32 m50;
    f32 m54;
    f32 m58;
    f32 m5C;
    char pad60[0xA0];
    f32 m100;
    char pad104[0x76];
    s16 m17A;
    s16 m17C;
    s16 m17E;
    s16 m180;
    char pad182[0xC];
    s16 m18E;
    char pad190[0x20];
    s8 m1B0;
    char pad1B1[0x3];
    void *m1B4;
    char pad1B8[0xEC];
    void *m2A4;
    char pad2A8[0x48];
    f32 m2F0;
    f32 m2F4;
    f32 m2F8;
    f32 m2FC;
    f32 m300;
    f32 m304;
    char pad308[0xC];
    f32 m314;
    f32 m318;
    f32 m31C;
} Rec_func_8029E704_arg0;
typedef struct {
    char pad0[0x2EC];
    s8 m2EC;
} Rec_func_8029E704_var_v1;
typedef struct {
    char pad0[0x308];
    f32 m308;
} Rec_func_8029E704_var_a0;
typedef struct {
    char pad0[0x18];
    s16 m18;
} Rec_func_8029E704_temp_v0;
typedef struct {
    char pad0[0x18];
    s16 m18;
} Rec_func_8029E704_temp_v0_2;
typedef struct {
    char pad0[0x20];
    s16 m20;
} Rec_func_8029E704_temp_v0_3;
typedef struct {
    char pad0[0xAC];
    s8 mAC;
} Rec_func_8029E704_sp20;

void func_8029E704(u8 *arg0, void *arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6) {
    void *sp20;
    s32 temp_ft4;
    s32 var_v0;
    void *temp_a0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    u8 *var_a0;
    u8 *var_v1;

    copy_matrix(arg0 + 0x80, arg1);
    (((Rec_func_8029E704_arg0 *) arg0)->m100) = arg2;
    (((Rec_func_8029E704_arg0 *) arg0)->m54) = arg3;
    (((Rec_func_8029E704_arg0 *) arg0)->m50) = arg4;
    var_v0 = 0;
    var_v1 = arg0;
    (((Rec_func_8029E704_arg0 *) arg0)->m58) = arg5;
    (((Rec_func_8029E704_arg0 *) arg0)->m2FC) = 1.0f;
    (((Rec_func_8029E704_arg0 *) arg0)->m300) = 1.0f;
    (((Rec_func_8029E704_arg0 *) arg0)->m304) = 1.0f;
    (((Rec_func_8029E704_arg0 *) arg0)->m5C) = 0.0f;
    (((Rec_func_8029E704_arg0 *) arg0)->m2F0) = 0.5f;
    (((Rec_func_8029E704_arg0 *) arg0)->m4C) = arg6;
    var_a0 = arg0;
    (((Rec_func_8029E704_arg0 *) arg0)->m2F4) = (f32) D_803406E8;
    (((Rec_func_8029E704_arg0 *) arg0)->m2F8) = 1.5f;
    (((Rec_func_8029E704_arg0 *) arg0)->m314) = 300.0f;
    (((Rec_func_8029E704_arg0 *) arg0)->m318) = 225.0f;
    (((Rec_func_8029E704_arg0 *) arg0)->m31C) = 150.0f;
    do {
        (((Rec_func_8029E704_var_v1 *) var_v1)->m2EC) = 0;
        var_v0 += 1;
        (((Rec_func_8029E704_var_a0 *) var_a0)->m308) = 0.0f;
        var_v1 += 1;
        var_a0 += 4;
    } while (var_v0 != 3);
    temp_v0 = (((Rec_func_8029E704_arg0 *) arg0)->m1B4);
    (((Rec_func_8029E704_arg0 *) arg0)->m58) = (f32) ((((Rec_func_8029E704_arg0 *) arg0)->m2F8) + (((Rec_func_8029E704_arg0 *) arg0)->m304));
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK), 0x1C)((((Rec_func_8029E704_temp_v0 *) temp_v0)->m18) + arg0 + 0x104, 0);
    temp_v0_2 = (((Rec_func_8029E704_arg0 *) arg0)->m2A4);
    M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, M2C_UNK), 0x1C)((((Rec_func_8029E704_temp_v0_2 *) temp_v0_2)->m18) + arg0 + 0x1F4, 0);
    temp_v0_3 = (((Rec_func_8029E704_arg0 *) arg0)->m2A4);
    M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x24)((((Rec_func_8029E704_temp_v0_3 *) temp_v0_3)->m20) + arg0 + 0x1F4, 3, 0x3F800000);
    temp_a0 = arg0 + 0x1F4;
    sp20 = temp_a0;
    func_8031C4E8(temp_a0, 0x40A00000);
    copy_matrix(arg0 + 0x1F8, arg1);
    (((Rec_func_8029E704_sp20 *) sp20)->mAC) = 1;
    copy_matrix(arg0 + 0x108, arg1);
    (((Rec_func_8029E704_arg0 *) arg0)->m1B0) = 1;
    (((Rec_func_8029E704_arg0 *) arg0)->m18E) = 1;
    temp_ft4 = (s32) (1.0f * 255.0f);
    (((Rec_func_8029E704_arg0 *) arg0)->m17A) = (s16) temp_ft4;
    (((Rec_func_8029E704_arg0 *) arg0)->m17C) = (s16) temp_ft4;
    (((Rec_func_8029E704_arg0 *) arg0)->m17E) = (s16) temp_ft4;
    (((Rec_func_8029E704_arg0 *) arg0)->m180) = (s16) temp_ft4;
    D_803246D4 = 0;
}
