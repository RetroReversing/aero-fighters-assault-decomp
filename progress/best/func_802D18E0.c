/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void *func_802C676C(M2C_UNK, void *);               /* extern */
M2C_UNK math_mtx4Identity(void *, void *);          /* extern */
extern M2C_UNK D_80342AE0;
extern f32 D_80342BB0;
extern f32 D_80342BB4;

void *func_802D18E0(void *arg0) {
    void *temp_v0;
    u8 *var_a1;

    var_a1 = arg0;
    if ((arg0 != NULL) || (temp_v0 = func_802C676C(0xDC, var_a1), var_a1 = temp_v0, (temp_v0 != NULL))) {
        M2C_FIELD(var_a1, M2C_UNK **, 0xD8) = &D_80342AE0;
        M2C_FIELD(var_a1, s32 *, 0) = 0;
        M2C_FIELD(var_a1, s8 *, 0x1C) = 0;
        M2C_FIELD(var_a1, s8 *, 0x1D) = 0;
        M2C_FIELD(var_a1, s8 *, 0x1E) = 0;
        M2C_FIELD(var_a1, s8 *, 0xA8) = 0;
        M2C_FIELD(var_a1, s8 *, 0x1F) = 0;
        M2C_FIELD(var_a1, s8 *, 0xC9) = 0;
        M2C_FIELD(var_a1, f32 *, 0xC) = 0.0f;
        M2C_FIELD(var_a1, f32 *, 0x10) = 0.0f;
        M2C_FIELD(var_a1, f32 *, 0x14) = 0.0f;
        M2C_FIELD(var_a1, f32 *, 0x18) = 0.0f;
        M2C_FIELD(var_a1, f32 *, 0x20) = 0.0f;
        M2C_FIELD(var_a1, f32 *, 0x24) = 0.0f;
        M2C_FIELD(var_a1, f32 *, 0x28) = 0.0f;
        M2C_FIELD(var_a1, f32 *, 0x6C) = 0.0f;
        M2C_FIELD(var_a1, f32 *, 0x70) = 0.0f;
        M2C_FIELD(var_a1, f32 *, 0x74) = 0.0f;
        M2C_FIELD(var_a1, f32 *, 0x78) = 0.0f;
        M2C_FIELD(var_a1, f32 *, 0x7C) = 0.0f;
        M2C_FIELD(var_a1, f32 *, 0x80) = 0.0f;
        M2C_FIELD(var_a1, f32 *, 0x84) = 0.0f;
        M2C_FIELD(var_a1, f32 *, 0x88) = 0.0f;
        M2C_FIELD(var_a1, f32 *, 0xB4) = (f32) D_80342BB0;
        M2C_FIELD(var_a1, f32 *, 0xB8) = 0.0f;
        M2C_FIELD(var_a1, s16 *, 0xC4) = 0;
        M2C_FIELD(var_a1, f32 *, 0xCC) = 0.0f;
        M2C_FIELD(var_a1, f32 *, 0xD0) = 0.0f;
        M2C_FIELD(var_a1, f32 *, 0xBC) = (f32) D_80342BB4;
        arg0 = var_a1;
        math_mtx4Identity(var_a1 + 0x2C, var_a1);
        var_a1 = arg0;
    }
    return var_a1;
}
