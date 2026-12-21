#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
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

f64 getTimerSeconds(M2C_UNK, void *);

void func_802F8B60(void *arg0) {
    f32 e;
    e = getTimerSeconds(0, arg0) - (f64) M2C_FIELD(arg0, f32 *, 0x30);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), f32 *, 4) < e) {
        M2C_FIELD(arg0, s8 *, 0x2D) = 0;
    }
}

