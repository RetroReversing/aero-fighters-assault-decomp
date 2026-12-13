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

void copy_matrix(void *, void *);
void math_mtx4Identity(float *, s32);
typedef struct {
    char pad0[0x68];
    s16 m68;
    char pad6A[0x131E];
    f32 m1388;
    f32 m138C;
} Rec_func_8029F24C_arg0;
typedef struct {
    char pad0[0x68];
    s16 m68;
    char pad6A[0x42];
    s8 mAC;
} Rec_func_8029F24C_var_s0;
typedef struct {
    char pad0[0x1298];
    f32 m1298;
    f32 m129C;
    f32 m12A0;
    char pad12A4[0x6C];
    f32 m1310;
    f32 m1314;
    f32 m1318;
} Rec_func_8029F24C_temp_v0;

s32 func_8029F24C(u8 *arg0, M2C_UNK arg1, f32 arg2) {
    f32 sp58[16];
    int loop_literal0 ;
    f32 temp_fv0;
    s32 var_s1;
    void *temp_v0;
    u8 *var_s0;
    f32 temp;
    f32 a2f;

    math_mtx4Identity(sp58, arg1);
    loop_literal0 = 0xA;
    var_s1 = 0;
    temp = (f32) ((((Rec_func_8029F24C_arg0 *) arg0)->m1388) + arg2);
    var_s0 = arg0;
    (((Rec_func_8029F24C_arg0 *) arg0)->m1388) = temp;
    do {
        if ((((Rec_func_8029F24C_var_s0 *) var_s0)->m68) >= 0) {
            temp_v0 = (void *)(arg0); temp_v0 = (void *)((char *)temp_v0 + (s32)((var_s1 * 0xC)));
            (((Rec_func_8029F24C_temp_v0 *) temp_v0)->m1310) = (f32) ((((Rec_func_8029F24C_temp_v0 *) temp_v0)->m1298) + (((Rec_func_8029F24C_temp_v0 *) temp_v0)->m1310));
            (((Rec_func_8029F24C_temp_v0 *) temp_v0)->m1314) = (f32) ((((Rec_func_8029F24C_temp_v0 *) temp_v0)->m129C) + (((Rec_func_8029F24C_temp_v0 *) temp_v0)->m1314));
            (((Rec_func_8029F24C_temp_v0 *) temp_v0)->m1318) = (f32) ((((Rec_func_8029F24C_temp_v0 *) temp_v0)->m12A0) + (((Rec_func_8029F24C_temp_v0 *) temp_v0)->m1318));
            sp58[12] = (((Rec_func_8029F24C_temp_v0 *) temp_v0)->m1310);
            sp58[13] = (((Rec_func_8029F24C_temp_v0 *) temp_v0)->m1314);
            temp_fv0 = (((Rec_func_8029F24C_arg0 *) arg0)->m1388);
            sp58[14] = (((Rec_func_8029F24C_temp_v0 *) temp_v0)->m1318) - (2.0f * (((Rec_func_8029F24C_arg0 *) arg0)->m138C) * temp_fv0 * temp_fv0);
            copy_matrix(var_s0 + 4, sp58);
            (((Rec_func_8029F24C_var_s0 *) var_s0)->mAC) = 1;
        }
        var_s1 += 1;
        var_s0 += 0x1DC;
    } while (var_s1 != loop_literal0);
    if ((((Rec_func_8029F24C_arg0 *) arg0)->m68) < 0) {
        return 0;
    }
    return 1;
}
