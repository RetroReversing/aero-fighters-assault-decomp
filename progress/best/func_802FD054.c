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

void *SystemHeap_Malloc(M2C_UNK, void *);               /* extern */
M2C_UNK math_mtx4Identity(void *);          /* extern */
extern M2C_UNK D_803448F0;

void *func_802FD054(void *arg0) {
    void *temp_v0;
    u8 *var_a1;

    var_a1 = arg0;
    if ((arg0 != NULL) || (temp_v0 = SystemHeap_Malloc(0xB0, var_a1), var_a1 = temp_v0, (temp_v0 != NULL))) {
        M2C_FIELD(var_a1, M2C_UNK **, 0xAC) = &D_803448F0;
        arg0 = var_a1;
        math_mtx4Identity(var_a1 + 4);
        var_a1 = arg0;
        M2C_FIELD(var_a1, s16 *, 0x84) = -1;
        M2C_FIELD(var_a1, s8 *, 0xA9) = 1;
        M2C_FIELD(var_a1, f32 *, 0x88) = 1.0f;
        M2C_FIELD(var_a1, f32 *, 0x8C) = 1.0f;
        M2C_FIELD(var_a1, f32 *, 0x90) = 1.0f;
        M2C_FIELD(var_a1, f32 *, 0x94) = 1.0f;
    }
    return var_a1;
}
