#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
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

s32 func_8020664C();
f64 func_80207130();
s32 func_80231A24();
s32 func_8031A360();
void *func_8031A36C();
s32 func_8031A38C();
extern f32 D_8032BCD4;
extern char D_8032BCDC[];
extern u8 D_80348BC0;

void func_8031A6A4(void) {
    char sp40[0x40];
    s16 temp_v1;
    s16 var_s1;
    u8 *temp_v0;
    void *temp_v0_2;

    func_8020664C(0, 1, sp40);
    D_8032BCD4 = (f32) func_80207130(0);
    var_s1 = 0;
    if (func_8031A360() > 0) {
        do {
            temp_v0 = func_8031A36C(var_s1);
            { u8 *__fence_temp_v0; do { __fence_temp_v0 = temp_v0; } while (0); temp_v1 = M2C_FIELD(__fence_temp_v0, s16 *, 0); }
            if ((temp_v1 < 0) || (temp_v1 >= 0x21)) {
                func_80231A24(D_8032BCDC, temp_v0, M2C_FIELD(temp_v0, s16 *, 0));
            } else if ((func_8031A38C(temp_v0, D_80348BC0) != 0) && (D_80348BC0 == 0)) {
                { u8 *__fence_temp_v0; do { __fence_temp_v0 = temp_v0; } while (0); temp_v0_2 = M2C_FIELD(__fence_temp_v0, s32 **, 0xB0); }
                { u8 *__fence_temp_v0; do { __fence_temp_v0 = temp_v0; } while (0); M2C_FIELD(temp_v0_2, s32 (**)(void *), 0xC)(M2C_FIELD(temp_v0_2, s16 *, 8) + __fence_temp_v0); }
            }
            var_s1 += 1;
        } while (var_s1 < func_8031A360());
    }
}

