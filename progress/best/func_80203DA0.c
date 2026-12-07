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
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

s32 func_80231A24();
extern char D_80252734[];
extern char D_80256EA0[];
extern char D_80257390[];

void func_80203DA0(s32 arg0, void *arg1, s32 arg2, void *arg3) {
char *__repair_addr;

    s32 *var_t1;
    s32 temp_t1;
    s32 temp_v0;
    s32 var_a2;
    s32 var_v1;
    s32 var_v1_2;
    u8 *var_a1;
    char *var_a3;
    char *var_v0;
    char *var_v0_2;

    do {
    var_a1 = arg1;
    var_a2 = arg2;
    var_a3 = arg3;
    var_t1 = &arg2;
    } while (0);
loop_1:
    temp_t1 = (s32) ((s8 *)var_t1 + 3) & ~3;
    temp_v0 = *(s32 *)temp_t1;
    var_t1 = (void *)(temp_t1); var_t1 = (void *)((char *)var_t1 + (s32)(4));
    if (temp_v0 != 0x24) {
        if (temp_v0 >= 0x24) {
            func_80231A24(D_80252734);
            return;
        }
        var_a2 = 0;
        if (temp_v0 < 5) {
            var_a1 = D_80257390 + (temp_v0 * 0x54);
            var_a3 = var_a1;
            if (M2C_FIELD(var_a1, s32 *, 0x50) > 0) {
                do {
                    if (((s32)arg0 == (s32)M2C_FIELD(var_a3, s32 *, 0)) && ((s32)arg1 == (s32)M2C_FIELD(var_a3, s32 *, 4))) {
                        var_v1 = var_a2;
                        var_v0 = var_a1 + (var_v1 * 8);
                        if (var_a2 < (M2C_FIELD(var_a1, s32 *, 0x50) - 1)) {
                            do {
                                var_v1 += 1;
                                M2C_FIELD(var_v0, s32 *, 0) = (s32) M2C_FIELD(var_v0, s32 *, 8);
                                M2C_FIELD(var_v0, s32 *, 4) = (s32) M2C_FIELD(var_v0, s32 *, 0xC);
                                var_v0 += 8;
                            } while (var_v1 < (M2C_FIELD(var_a1, s32 *, 0x50) - 1));
                        }
                        *(var_a1 + (M2C_FIELD(var_a1, s32 *, 0x50) * 8)) = 0;
__repair_addr = (char *)((var_a1 + (M2C_FIELD(var_a1, s32 *, 0x50) * 8)));

                        M2C_FIELD(__repair_addr, s32 *, 4) = 0;
                        M2C_FIELD(var_a1, s32 *, 0x50) -= 1;
                    }
                    var_a2 += 1;
                    var_a3 += 8;
                } while (var_a2 < M2C_FIELD(var_a1, s32 *, 0x50));
            }
        } else {
            var_a1 = D_80256EA0 + (temp_v0 * 0x24);
            var_a3 = var_a1;
            if (M2C_FIELD(var_a1, s32 *, 0x20) > 0) {
                do {
                    if (((s32)arg0 == (s32)M2C_FIELD(var_a3, s32 *, 0)) && ((s32)arg1 == (s32)M2C_FIELD(var_a3, s32 *, 4))) {
                        var_v1_2 = var_a2;
                        var_v0_2 = var_a1 + (var_v1_2 * 8);
                        if (var_a2 < (M2C_FIELD(var_a1, s32 *, 0x20) - 1)) {
                            do {
                                var_v1_2 += 1;
                                M2C_FIELD(var_v0_2, s32 *, 0) = (s32) M2C_FIELD(var_v0_2, s32 *, 8);
                                M2C_FIELD(var_v0_2, s32 *, 4) = (s32) M2C_FIELD(var_v0_2, s32 *, 0xC);
                                var_v0_2 += 8;
                            } while (var_v1_2 < (M2C_FIELD(var_a1, s32 *, 0x20) - 1));
                        }
                        *(var_a1 + (M2C_FIELD(var_a1, s32 *, 0x20) * 8)) = 0;
                        M2C_FIELD((var_a1 + (M2C_FIELD(var_a1, s32 *, 0x20) * 8)), s32 *, 4) = 0;
                        M2C_FIELD(var_a1, s32 *, 0x20) -= 1;
                    }
                    var_a2 += 1;
                    var_a3 += 8;
                } while (var_a2 < M2C_FIELD(var_a1, s32 *, 0x20));
            }
        }
        goto loop_1;
    }
}
