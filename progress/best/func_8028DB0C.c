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

s32 func_8028C3E0();

void func_8028DB0C(void *arg0, f32 *arg1) {
    char *var_a3;
    char *var_t2;
    s32 var_a0;
    s32 var_t0;
    void *temp_v0;
    void *temp_v0_2;
    char *var_a2;
    char *var_t1;
    void *var_v1;

    var_a2 = arg0;
    var_t1 = arg0;
    var_t2 = arg1;
    var_a0 = 1 * 4;
    var_t0 = 1;
    var_a3 = arg1;
    var_v1 = var_a3 + var_a0;
    M2C_FIELD(var_t1, f32 *, 0x1D4) = (f32) *(f32 *)var_t2;
    if (1 != 4) {
        do {
            temp_v0 = var_a2 + var_a0;
            M2C_FIELD(temp_v0, f32 *, 0x1D4) = (f32) M2C_FIELD(var_v1, f32 *, 0);
            var_a3 += 0x14;
            var_a0 = 1 * 4;
            M2C_FIELD(temp_v0, f32 *, 0x1D8) = (f32) M2C_FIELD(var_v1, f32 *, 4);
            var_t0 += 1;
            var_a2 += 0x14;
            M2C_FIELD(temp_v0, f32 *, 0x1DC) = (f32) M2C_FIELD(var_v1, f32 *, 8);
            var_t1 += 0x14;
            var_t2 += 0x14;
            M2C_FIELD(temp_v0, f32 *, 0x1E0) = (f32) M2C_FIELD(var_v1, f32 *, 0xC);
            var_v1 = var_a3 + var_a0;
            M2C_FIELD(var_t1, f32 *, 0x1D4) = (f32) *(f32 *)var_t2;
        } while (var_t0 != 4);
    }
    temp_v0_2 = var_a2 + var_a0;
    M2C_FIELD(temp_v0_2, f32 *, 0x1D4) = (f32) M2C_FIELD(var_v1, f32 *, 0);
    M2C_FIELD(temp_v0_2, f32 *, 0x1D8) = (f32) M2C_FIELD(var_v1, f32 *, 4);
    M2C_FIELD(temp_v0_2, f32 *, 0x1DC) = (f32) M2C_FIELD(var_v1, f32 *, 8);
    M2C_FIELD(temp_v0_2, f32 *, 0x1E0) = (f32) M2C_FIELD(var_v1, f32 *, 0xC);
    func_8028C3E0(arg0, 1, var_a2 + 0x14, var_a3 + 0x14);
}
