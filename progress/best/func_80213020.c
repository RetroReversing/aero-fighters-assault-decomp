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

void copyVec3(void *, void *); /* matched callee */
f32 f32Sqrt(f32); /* matched callee */
void vec3Cross(f32 *, f32 *, f32 *); /* matched callee */
f32 vec3Dot(void *, void *); /* matched callee */
s32 vec3Normalize(void *, void *); /* matched callee */
extern f32 sFarDistSentinel;
extern f32 sPlaneDistEpsilon;

s32 func_80213020(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9, f32 arg10, f32 arg11, f32 arg12, void *arg13, f32 *arg14) {
    f32 sp8C[3];
    f32 sp80[3];
    f32 sp74[3];
    f32 sp68[3];
    f32 sp5C;
    f32 sp50[3];
    f32 sp44[3];
    f32 sp38[3];
    f32 sp28[2];
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv1;
    f32 var_fs0;
    f32 var_fv1;
    f32 var_fv1_2;
    f32 var_fv1_3;
    f32 var_fv1_4;

    sp74[0] = arg7 - arg4;
    sp74[1] = arg8 - arg5;
    sp74[2] = arg9 - arg6;
    sp80[0] = arg10 - arg4;
    sp80[1] = arg11 - arg5;
    sp80[2] = arg12 - arg6;
    vec3Cross(sp8C, sp74, sp80);
    if (vec3Normalize(sp8C, sp8C) == 0) {
        return 0;
    }
    sp68[0] = arg0 - arg4;
    sp68[1] = arg1 - arg5;
    sp68[2] = arg2 - arg6;
    temp_fv0 = vec3Dot(sp68, sp8C);
    if (temp_fv0 > 0.0f) {
        var_fv1 = temp_fv0;
    } else {
        var_fv1 = -temp_fv0;
    }
    if (arg3 < var_fv1) {
        return 0;
    }
    if (var_fv1 < sPlaneDistEpsilon) {
        *arg14 = temp_fv0;
        M2C_FIELD(arg13, f32 *, 0) = sp8C[0];
        M2C_FIELD(arg13, f32 *, 4) = sp8C[1];
        M2C_FIELD(arg13, f32 *, 8) = sp8C[2];
        return 1;
    }
    temp_fv0_2 = temp_fv0 * temp_fv0;
    sp38[1] = temp_fv0;
    sp28[1] = temp_fv0_2;
    sp38[2] = f32Sqrt((arg3 * arg3) - temp_fv0_2);
    var_fs0 = sFarDistSentinel;
    vec3Cross(&sp5C, sp8C, sp74);
    vec3Normalize(&sp5C, &sp5C);
    temp_fv0_3 = vec3Dot(sp68, &sp5C);
    var_fv1_2 = temp_fv0_3;
    if (temp_fv0_3 < 0.0f) {
        var_fs0 = temp_fv0_3;
        sp38[0] = var_fv1_2;
        copyVec3(sp44, &sp5C);
        var_fv1_2 = sp38[0];
    }
    temp_fv0_4 = -sp38[2];
    if (var_fv1_2 < temp_fv0_4) {
        return 0;
    }
    sp50[0] = arg10 - arg7;
    sp50[1] = arg11 - arg8;
    sp50[2] = arg12 - arg9;
    sp68[0] = arg0 - arg7;
    sp68[1] = arg1 - arg8;
    sp28[0] = temp_fv0_4;
    sp68[2] = arg2 - arg9;
    vec3Cross(&sp5C, sp8C, sp50);
    vec3Normalize(&sp5C, &sp5C);
    temp_fv0_5 = vec3Dot(sp68, &sp5C);
    var_fv1_3 = temp_fv0_5;
    if ((temp_fv0_5 < var_fs0) && (temp_fv0_5 < 0.0f)) {
        var_fs0 = temp_fv0_5;
        sp38[0] = var_fv1_3;
        copyVec3(sp44, &sp5C);
        var_fv1_3 = sp38[0];
    }
    if (var_fv1_3 < sp28[0]) {
        return 0;
    }
    sp50[0] = arg4 - arg10;
    sp50[1] = arg5 - arg11;
    sp50[2] = arg6 - arg12;
    sp68[0] = arg0 - arg10;
    sp68[1] = arg1 - arg11;
    sp68[2] = arg2 - arg12;
    vec3Cross(&sp5C, sp8C, sp50);
    vec3Normalize(&sp5C, &sp5C);
    temp_fv0_6 = vec3Dot(sp68, &sp5C);
    var_fv1_4 = temp_fv0_6;
    if ((temp_fv0_6 < var_fs0) && (temp_fv0_6 < 0.0f)) {
        var_fs0 = temp_fv0_6;
        sp38[0] = var_fv1_4;
        copyVec3(sp44, &sp5C);
        var_fv1_4 = sp38[0];
    }
    if (var_fv1_4 < sp28[0]) {
        return 0;
    }
    if (var_fs0 < 0.0f) {
        *arg14 = -f32Sqrt(sp28[1] + (var_fs0 * var_fs0));
        temp_fv1 = -sp38[1];
        sp8C[0] = (sp8C[0] * temp_fv1) - (sp44[0] * var_fs0);
        sp8C[1] = (sp8C[1] * temp_fv1) - (sp44[1] * var_fs0);
        sp8C[2] = (sp8C[2] * temp_fv1) - (sp44[2] * var_fs0);
        vec3Normalize(sp8C, sp8C);
    } else {
        *arg14 = sp38[1];
    }
    M2C_FIELD(arg13, f32 *, 0) = sp8C[0];
    M2C_FIELD(arg13, f32 *, 4) = sp8C[1];
    M2C_FIELD(arg13, f32 *, 8) = sp8C[2];
    return 1;
}
