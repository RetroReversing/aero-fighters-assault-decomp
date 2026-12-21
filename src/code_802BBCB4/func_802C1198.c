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

M2C_UNK rescaleTimingPair(void *, f32); /* extern */

/* Sets the timing pair's rate from a rate value: the object's vtable method gets 3.0 / rate (its frame count), then the pair is rescaled. */
void func_802C1198(u8 *obj, f32 rate) {
    void *vtbl;

    vtbl = M2C_FIELD(obj, M2C_UNK **, 0xB0);
    M2C_FIELD(vtbl, M2C_UNK (**)(void *, M2C_UNK, f32, void *), 0x24)(M2C_FIELD(vtbl, s16 *, 0x20) + obj, 3, 3.0f / rate, obj);
    rescaleTimingPair(obj, rate);
}
