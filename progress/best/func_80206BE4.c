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

extern f32 D_80252AB4;
extern s32 D_8025BEA4;
extern s32 D_8025BEAC;
extern u8 *D_8025BEB0;

void func_80206BE4(void) {
    f32 temp_fv0;
    f32 var_fv0;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_v0;
    s8 var_a0;
    u8 temp_t5;
    void *temp_a0;
    void *temp_a1;
    u8 *var_a2;

    var_v0 = 0;
    if (D_8025BEA4 > 0) {
        do {
            var_fv0 = (-1000000.0f);
            var_a0 = 0;
            if (D_8025BEA4 > 0) {
                var_a1 = 0;
                var_a2 = D_8025BEB0;
                do {
                    if (var_fv0 < M2C_FIELD(var_a2, f32 *, 4)) {
                        *(s32 *)(D_8025BEAC + var_v0) = var_a0;
                        var_a2 = D_8025BEB0 + var_a1;
                        var_fv0 = M2C_FIELD(var_a2, f32 *, 4);
                    }
                    var_a0 += 1;
                    var_a1 += 0x24;
                    var_a2 += 0x24;
                } while (var_a0 < D_8025BEA4);
            }
            temp_t5 = *(u8 *)(D_8025BEAC + var_v0);
            var_v0 += 1;
            temp_a0 = D_8025BEB0 + (temp_t5 * 0x24);
            M2C_FIELD(temp_a0, f32 *, 4) = (f32) -M2C_FIELD(temp_a0, f32 *, 4);
        } while (var_v0 < D_8025BEA4);
        var_v0 = 0;
    }
    if (D_8025BEA4 > 0) {
        var_a0_2 = 0;
        do {
            var_v0 += 1;
            temp_a1 = D_8025BEB0 + var_a0_2;
            temp_fv0 = M2C_FIELD(temp_a1, f32 *, 4);
            if (temp_fv0 < 0.0f) {
                M2C_FIELD(temp_a1, f32 *, 4) = (f32) -temp_fv0;
            }
            var_a0_2 += 0x24;
        } while (var_v0 < D_8025BEA4);
    }
}
