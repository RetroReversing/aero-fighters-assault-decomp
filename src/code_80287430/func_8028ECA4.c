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

M2C_UNK func_8028EE68(void *);                      /* extern */
M2C_UNK func_8028FA50();                            /* extern */
void *func_802AED18(s32);                           /* extern */

void func_8028ECA4(void *arg0) {
    s32 var_v1;
    u8 *temp_v0;
    void *temp_v1;
    u8 *var_v0;

    if (M2C_FIELD(arg0, u8 *, 0xC4) != 0) {
        func_8028FA50();
    }
    if (M2C_FIELD(arg0, u8 *, 0x10) != 0) {
        func_8028EE68(arg0);
    }
    var_v1 = 0;
    var_v0 = arg0;
    do {
        var_v1 += 0x3A;
        if (M2C_FIELD(var_v0, u8 *, 0x1DB) != 0) {
            M2C_FIELD(var_v0, u8 *, 0x1DB) = 0U;
        }
        var_v0 += 0x3A;
    } while (var_v1 != 0x15C);
    temp_v0 = func_802AED18(M2C_FIELD(arg0, s32 *, 0));
    temp_v1 = M2C_FIELD(temp_v0, M2C_UNK **, 0x6C);
    M2C_FIELD(temp_v1, M2C_UNK (**)(void *, s32), 0x3C)(M2C_FIELD(temp_v1, s16 *, 0x38) + temp_v0, M2C_FIELD(arg0, s32 *, 0));
}

