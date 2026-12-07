#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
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

s32 func_8020164C();
s32 func_8020372C();
s32 func_8020664C();
s32 func_80301D60();
s32 func_80302A04();

void func_80302460(u8 *arg0) {
    f32 __repair_pin_0;
    s32 temp_s3;
    s32 temp_t0;
    s32 var_s1;
    void *temp_s0;
    int temp;

    func_80302A04();
    temp_s3 = arg0 + 0x1FE0;
    func_8020664C(0, 1, temp_s3);
    var_s1 = 0;
    do {
        temp = var_s1 << 5;
        temp_s0 = arg0 + temp;
        if (!(M2C_FIELD(temp_s0, f32 *, 0) < (__repair_pin_0 = 0.0f))) {
            if (func_8020372C(var_s1) == 0) {
                if (M2C_FIELD(temp_s0, f32 *, 0) >= (__repair_pin_0 = 0.0f)) {
                    func_80301D60(arg0, var_s1);
                }
            } else {
                if (M2C_FIELD(temp_s0, u8 *, 0x1E) != 0) {
                    func_8020164C(var_s1, temp_s3);
                }
                if (M2C_FIELD(temp_s0, s32 *, 0x18) < (s32) M2C_FIELD(arg0, u8 *, 0x2020)) {
                    M2C_FIELD(arg0, u8 *, 0x2020) = var_s1;
                }
            }
        }
        var_s1 = (u8) (var_s1 + 1);
        temp_t0 = var_s1;
    } while (temp_t0 < 0xFF);
}

