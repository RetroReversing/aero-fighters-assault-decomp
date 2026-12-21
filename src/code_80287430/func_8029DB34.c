#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

/* Starts an effect object: calls its ops start hook with a zero time offset, then marks it active (flag at +0x86 set to 1). */ void func_8029DB34(void *obj) {
    void *ops;

    ops = M2C_FIELD(obj, void **, 0xB0);
    M2C_FIELD(ops, M2C_UNK (**)(s8 *, f32, void *), 0x1C)((s8 *)obj + M2C_FIELD(ops, s16 *, 0x18), 0.0f, obj);
    M2C_FIELD(obj, s16 *, 0x86) = 1;
}

