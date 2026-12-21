#include "decompdecomp_sync_012f82423897b01ea5e3.h"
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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Initializes an fx object by calling the init method in its vtable (at +0xB0) on the sub-object at +0x18, then sets the ready flag at +0x86. */ void func_80308BC4(u8 *fx) {
    void *vtbl;

    vtbl = M2C_FIELD(fx, M2C_UNK **, 0xB0);
    M2C_FIELD(vtbl, M2C_UNK (**)(void *, f32, void *), 0x1C)(M2C_FIELD(vtbl, s16 *, 0x18) + fx, 0.0f, fx);
    M2C_FIELD(fx, s16 *, 0x86) = 1;
}

