#include "decompdecomp_sync_012f82423897b01ea5e3.h"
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

M2C_UNK removeFxRecord(void *, s32);                 /* extern */

/* Calls the sub-object's vtable hook at +0x7C with obj's fx offset, then removes obj from the fx record list. */ void func_8031F780(u8 *obj, s32 unused) {
    u8 *fx;
    void *subObj;

    fx = obj;
    subObj = M2C_FIELD(obj, M2C_UNK **, 0xB0);
    M2C_FIELD(subObj, M2C_UNK (**)(void *), 0x7C)(M2C_FIELD(subObj, s16 *, 0x78) + obj);
    removeFxRecord(fx, unused);
}

