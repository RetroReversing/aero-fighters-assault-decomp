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
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

typedef struct { unsigned char pad_0[292]; short field_124; short field_126; short field_128; } __repair_record_arg0_copy;
void func_8028DD58(void *arg0, s16 arg1, s16 arg2, s32 *arg3) {
    void *arg0_copy;
    s16 arg1_copy;
    s16 arg2_copy;
    s32 *arg3_copy;
    char *var_t0_2;
    
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    void *var_v1;
    s16 temp;

    arg0_copy = arg0;
    arg1_copy = arg1;
    arg2_copy = arg2;
    arg3_copy = arg3;
    if (arg1_copy == 1) {
        ((__repair_record_arg0_copy*)arg0_copy)->field_124 = arg2_copy;
        var_v1 = arg0_copy;
        temp = ((__repair_record_arg0_copy*)arg0_copy)->field_124;
        var_v0 = 0;
        if (temp > 0) {
            char *var_t0;
            do { var_t0 = arg3_copy; } while (0);
            do {
                s32 __rise;
                var_v0 += 1;
                __rise = (s32) *(s32 *)var_t0;
                var_v1 = (unsigned char *) var_v1 + 4;
                M2C_FIELD(var_v1, s32 *, 0x6C) = __rise;
                var_t0 += 4;
            } while (var_v0 < ((__repair_record_arg0_copy*)arg0_copy)->field_124);
        }
    }
    if (arg1_copy == 2) {
        char *var_t0_2_a1;
        ((__repair_record_arg0_copy*)arg0_copy)->field_126 = arg2_copy;
        var_v1 = arg0_copy;
        var_t0_2_a1 = arg3_copy;
        var_v0_2 = 0;
        if (((__repair_record_arg0_copy*)arg0_copy)->field_126 > 0) {
            do {
                var_v0_2 += 1;
                var_v1 = (unsigned char *) var_v1 + 4;
                M2C_FIELD(var_v1, s32 *, 0xA8) = (s32) *(s32 *)var_t0_2_a1;
                var_t0_2_a1 += 4;
            } while (var_v0_2 < ((__repair_record_arg0_copy*)arg0_copy)->field_126);
        }
    }
    if (arg1_copy == 3) {
        ((__repair_record_arg0_copy*)arg0_copy)->field_128 = arg2_copy;
        var_v0_3 = 0;
        var_v1 = arg0_copy;
        var_t0_2 = arg3_copy;
        if (((__repair_record_arg0_copy*)arg0_copy)->field_128 > 0) {
            do {
                var_v0_3 += 1;
                var_v1 = (unsigned char *) var_v1 + 4;
                M2C_FIELD(var_v1, s32 *, 0xE4) = (s32) *(s32 *)var_t0_2;
                var_t0_2 += 4;
            } while (var_v0_3 < ((__repair_record_arg0_copy*)arg0_copy)->field_128);
        }
    }
}
