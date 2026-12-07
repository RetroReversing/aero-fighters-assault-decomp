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

void *func_8022BE54(s32);                           /* extern */
M2C_UNK func_80231A24();              /* extern */
extern M2C_UNK D_80328C88;
extern M2C_UNK D_80328CB0;

void *func_802F9538(s32 arg0, s32 arg1) {
    void *sp1C;
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = func_8022BE54(0x64);
    sp1C = temp_v0;
    if (temp_v0 == NULL) {
        func_80231A24(&D_80328C88);
    }
    temp_v0_2 = func_8022BE54(arg1 * 0x24);
    M2C_FIELD(sp1C, M2C_UNK **, 0x54) = temp_v0_2;
    if (temp_v0_2 == NULL) {
        func_80231A24(&D_80328CB0, arg1);
    }
    return sp1C;
}

