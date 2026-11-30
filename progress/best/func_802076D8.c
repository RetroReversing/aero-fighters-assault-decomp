/* Partial candidate from function #1322849927258 in project #308; rechecked locally. */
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

void func_80207B64(void *, f32, void *); /* matched callee */
void func_802076D8(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5) {
    f32 sp24;
    f32 sp20;
    f32 sp1C;
    f32 temp_fa0;
    f32 temp_ft4;
    f32 temp_ft5;
    f32 var_fa1;
    f32 var_fv0;
    f32 var_fv1;
    s32 var_v0;
    s32 var_v1;

    var_fv0 = M2C_FIELD(arg0, f32 *, 0x14);
    var_fv1 = M2C_FIELD(arg0, f32 *, 8);
    sp1C = M2C_FIELD(arg2, f32 *, 8);
    var_v0 = 0;
    var_v1 = 0;
    if (var_fv0 <= sp1C) {
        var_v1 = 1;
    } else if (sp1C <= var_fv1) {
        var_v0 = 1;
    }
    var_fa1 = M2C_FIELD(arg3, f32 *, 8);
    if (var_fv0 <= var_fa1) {
        var_v1 += 1;
    } else if (var_fa1 <= var_fv1) {
        var_v0 += 1;
    }
    temp_ft4 = M2C_FIELD(arg4, f32 *, 8);
    if (var_fv0 <= temp_ft4) {
        var_v1 += 1;
    } else if (temp_ft4 <= var_fv1) {
        var_v0 += 1;
    }
    temp_ft5 = M2C_FIELD(arg5, f32 *, 8);
    if (var_fv0 <= temp_ft5) {
        var_v1 += 1;
    } else if (temp_ft5 <= var_fv1) {
        var_v0 += 1;
    }
    temp_fa0 = M2C_FIELD(arg1, f32 *, 8);
    if (var_fv0 < temp_fa0) {
        if ((!(var_fv0 <= sp1C) || !(var_fv0 <= var_fa1) || !(var_fv0 <= temp_ft4) || !(var_fv0 <= temp_ft5)) && (var_v0 == 4)) {
            if (sp1C <= var_fv1) {
                sp20 = var_fv1;
                func_80207B64(arg1, var_fv1, arg2);
                var_fa1 = M2C_FIELD(arg3, f32 *, 8);
            }
            if (var_fa1 <= var_fv1) {
                sp20 = var_fv1;
                func_80207B64(arg1, var_fv1, arg3);
            }
            if (M2C_FIELD(arg4, f32 *, 8) <= var_fv1) {
                sp20 = var_fv1;
                func_80207B64(arg1, var_fv1, arg4);
            }
            if (M2C_FIELD(arg5, f32 *, 8) <= var_fv1) {
                func_80207B64(arg1, var_fv1, arg5);
            }
        }
    } else if (temp_fa0 < var_fv1) {
        if ((!(sp1C <= var_fv1) || !(var_fa1 <= var_fv1) || !(temp_ft4 <= var_fv1) || !(temp_ft5 <= var_fv1)) && (var_v1 == 4)) {
            if (var_fv0 <= sp1C) {
                sp24 = var_fv0;
                func_80207B64(arg1, var_fv0, arg2);
                var_fa1 = M2C_FIELD(arg3, f32 *, 8);
            }
            if (var_fv0 <= var_fa1) {
                sp24 = var_fv0;
                func_80207B64(arg1, var_fv0, arg3);
            }
            if (var_fv0 <= M2C_FIELD(arg4, f32 *, 8)) {
                sp24 = var_fv0;
                func_80207B64(arg1, var_fv0, arg4);
            }
            if (var_fv0 <= M2C_FIELD(arg5, f32 *, 8)) {
                func_80207B64(arg1, var_fv0, arg5);
            }
        }
    } else if ((var_v1 == 0) || (var_v0 == 0)) {
        if (var_v1 == 4) {
            if (var_fv0 <= sp1C) {
                sp24 = var_fv0;
                func_80207B64(arg1, var_fv0, arg2);
                var_fa1 = M2C_FIELD(arg3, f32 *, 8);
            }
            if (var_fv0 <= var_fa1) {
                sp24 = var_fv0;
                func_80207B64(arg1, var_fv0, arg3);
            }
            if (var_fv0 <= M2C_FIELD(arg4, f32 *, 8)) {
                sp24 = var_fv0;
                func_80207B64(arg1, var_fv0, arg4);
            }
            if (var_fv0 <= M2C_FIELD(arg5, f32 *, 8)) {
                func_80207B64(arg1, var_fv0, arg5);
            }
        } else if (var_v0 == 4) {
            if (sp1C <= var_fv1) {
                sp20 = var_fv1;
                func_80207B64(arg1, var_fv1, arg2);
                var_fa1 = M2C_FIELD(arg3, f32 *, 8);
            }
            if (var_fa1 <= var_fv1) {
                sp20 = var_fv1;
                func_80207B64(arg1, var_fv1, arg3);
            }
            if (M2C_FIELD(arg4, f32 *, 8) <= var_fv1) {
                sp20 = var_fv1;
                func_80207B64(arg1, var_fv1, arg4);
            }
            if (M2C_FIELD(arg5, f32 *, 8) <= var_fv1) {
                func_80207B64(arg1, var_fv1, arg5);
            }
        }
    }
}
