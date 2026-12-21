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

void removeObjFxRecord(void *, f32);

/* Clears the object's effect count, resets its 15 effect slots (0x11C bytes each, from +0xF0) and calls the object's vtable reset method. */ void func_8028AD1C(s8 *obj) {
    s32 i;
    void *vtbl;
    s8 *slot;

    M2C_FIELD(obj, s16 *, 0x1304) = 0;
    for (i = 0, slot = obj + 0xF0; i != 0x10A4; i += 0x11C, slot += 0x11C)
        removeObjFxRecord(slot, 0.0f);
    vtbl = M2C_FIELD(obj, void **, 0xB0);
    M2C_FIELD(vtbl, M2C_UNK (**)(void *, f32), 0x54)(M2C_FIELD(vtbl, s16 *, 0x50) + obj, 0.0f);
}

