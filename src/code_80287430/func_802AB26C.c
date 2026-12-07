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

void *func_802A3740(void *, void *, M2C_UNK, void *, M2C_UNK *); /* extern */
f32 func_802CF8D4(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_802E9864(void *, M2C_UNK *);           /* extern */
M2C_UNK func_802E988C(void *, s32, M2C_UNK, s32);   /* extern */
extern M2C_UNK D_80326208;

void *func_802AB26C(u8 *arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    s32 var_s0;
    M2C_UNK *__base_D_80326208;
    char sp54[0x44];
    u8 var_v1;
    void *temp_a0;
    void *temp_v0;
    u8 *var_s1;

    var_v1 = M2C_FIELD(arg0, u8 *, 0x67FC);
    var_s0 = 0;
    if ((s32) var_v1 > 0) {
        var_s1 = arg0;
loop_2:
        temp_a0 = M2C_FIELD(var_s1, M2C_UNK **, 0x67C0);
        if ((temp_a0 != NULL) && (M2C_FIELD(temp_a0, u8 *, 0x275) != 0)) {
            func_802E9864(temp_a0, sp54);
            if (func_802CF8D4(sp54, arg2) < 5.0f) {
                return NULL;
            }
            var_v1 = M2C_FIELD(arg0, u8 *, 0x67FC);
            goto block_7;
        }
block_7:
        var_s0 += 1;
        var_s1 += 4;
        if (var_s0 >= (s32) var_v1) {
            goto block_8;
        }
        goto loop_2;
    }
block_8:
    if ((s32)arg1 == (s32)(arg0 + 0x365C)) {
        return NULL;
    }
    __base_D_80326208 = &D_80326208;
    temp_v0 = func_802A3740(arg0 + 0x67C0, arg0 + 0x67FC, 0xF, arg0 + 0x67FD, __base_D_80326208);
    if (temp_v0 != NULL) {
        func_802E988C(temp_v0, arg1, arg2, arg3);
        M2C_FIELD(temp_v0, s16 *, 0x274) = 1;
    }
    return temp_v0;
}

