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

void func_802AA418(void *, s32, s32); /* matched callee */
void func_802CE0A8(void *, s32); /* matched callee */
void func_80307D8C(void *, f32); /* matched callee */
void func_80307DC4(void *, f32); /* matched callee */
void func_80307DDC(void *, s32, f32, f32, f32); /* matched callee */
M2C_UNK initMetgovVehicle(void *);                      /* extern */
M2C_UNK func_8030758C(void *);                      /* extern */

s32 func_8030F5EC(u8 *arg0) {
    void *temp_s2;
    void *temp_s2_2;
    void *var_s0;

    var_s0 = arg0 + 0x71C;
    if (M2C_FIELD(arg0, u8 *, 0x28) != 0) {
        M2C_FIELD(arg0, s8 *, 0x1528) = 1;
        var_s0 = arg0 + 0x71C;
        func_8030758C(var_s0);
        temp_s2 = arg0 + 0x70;
        initMetgovVehicle(temp_s2);
        func_802CE0A8(temp_s2, (s32) var_s0);
        func_802AA418(M2C_FIELD(arg0, M2C_UNK **, 0x14), (s32) temp_s2, (s32) var_s0);
        func_80307DDC(var_s0, 0, 4058.0f, -662.0f, 0.0f);
        func_80307DC4(var_s0, 0.0f);
    } else {
        func_8030758C(var_s0);
        temp_s2_2 = arg0 + 0x70;
        initMetgovVehicle(temp_s2_2);
        func_802CE0A8(temp_s2_2, (s32) var_s0);
        func_802AA418(M2C_FIELD(arg0, M2C_UNK **, 0x14), (s32) temp_s2_2, (s32) var_s0);
        func_80307DDC(var_s0, 0, 4058.0f, -662.0f, 500.0f);
        func_80307DC4(var_s0, 500.0f);
    }
    func_80307DDC(var_s0, 1, 3425.0f, -485.0f, 0.0f);
    func_80307DDC(var_s0, 2, 2308.0f, -262.0f, 0.0f);
    func_80307DDC(var_s0, 3, 1578.0f, -498.0f, 0.0f);
    func_80307DDC(var_s0, 4, -150.0f, 313.0f, 0.0f);
    func_80307DDC(var_s0, 5, -2541.0f, 313.0f, 0.0f);
    func_80307D8C(var_s0, 75.0f);
    return 1;
}

