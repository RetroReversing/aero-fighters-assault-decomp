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
s32 uvDobjFreeId();

/* Frees the object's two drawable-object ids (at +4 and +0x280) and marks both slots empty with 0xFFFF; does nothing if the first id is already empty. */
void func_802D9B4C(void *obj) {
    s32 dobjId;

    dobjId = M2C_FIELD(obj, s32 *, 4);
    if (dobjId != 0xFFFF) {
        uvDobjFreeId(dobjId, obj);
        uvDobjFreeId(M2C_FIELD(obj, s32 *, 0x280), obj);
        M2C_FIELD(obj, s32 *, 4) = 0xFFFF;
        M2C_FIELD(obj, s32 *, 0x280) = 0xFFFF;
    }
}
