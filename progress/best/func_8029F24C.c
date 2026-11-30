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

M2C_UNK func_80228DE0(void *, M2C_UNK *);           /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */

s32 func_8029F24C(u8 *arg0, M2C_UNK arg1, f32 arg2) {
    f32 sp90;
    f32 sp8C;
    f32 sp88;
    M2C_UNK sp58;
    f32 temp_fv0;
    s32 var_s1;
    void *temp_v0;
    u8 *var_s0;

    math_mtx4Identity(&sp58);
    var_s0 = arg0;
    /*__repair_loop_weight*/ var_s1 = 0; 
    M2C_FIELD(arg0, f32 *, 0x1388) = (f32) (M2C_FIELD(arg0, f32 *, 0x1388) + arg2);
    do {
        if (M2C_FIELD(var_s0, s16 *, 0x68) >= 0) {
            temp_v0 = arg0 + (var_s1 * 0xC);
            M2C_FIELD(temp_v0, f32 *, 0x1310) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x1298) + M2C_FIELD(temp_v0, f32 *, 0x1310));
            M2C_FIELD(temp_v0, f32 *, 0x1314) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x129C) + M2C_FIELD(temp_v0, f32 *, 0x1314));
            M2C_FIELD(temp_v0, f32 *, 0x1318) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x12A0) + M2C_FIELD(temp_v0, f32 *, 0x1318));
            { void *__fence_temp_v0; do { __fence_temp_v0 = temp_v0; } while (0); sp88 = M2C_FIELD(__fence_temp_v0, f32 *, 0x1310); }
            { void *__fence_temp_v0; do { __fence_temp_v0 = temp_v0; } while (0); sp8C = M2C_FIELD(__fence_temp_v0, f32 *, 0x1314); }
            temp_fv0 = M2C_FIELD(arg0, f32 *, 0x1388);
            { void *__fence_temp_v0; do { __fence_temp_v0 = temp_v0; } while (0); sp90 = M2C_FIELD(__fence_temp_v0, f32 *, 0x1318) - (2.0f * M2C_FIELD(arg0, f32 *, 0x138C) * temp_fv0 * temp_fv0); }
            func_80228DE0(var_s0 + 4, &sp58);
            M2C_FIELD(var_s0, s8 *, 0xAC) = 1;
        }
        do { var_s1 += 1; } while (0);
        do { var_s0 += 0x1DC; } while (0);
    } while (var_s1 != 0xA);
    if (M2C_FIELD(arg0, s16 *, 0x68) < 0) {
        return 0;
    }
    return 1;
}
