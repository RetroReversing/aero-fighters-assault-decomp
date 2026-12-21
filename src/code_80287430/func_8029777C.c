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

void freeDobjIds();
s32 SystemHeap_Free(s32);

/* Frees the dobj ids of a vehicle sub-object when it is present; frees the sub-object memory when bit 0 of freeFlags is set. */
void func_8029777C(s32 subObj, s32 freeFlags) {
    if (subObj != 0) {
        freeDobjIds();
        if (freeFlags & 1) {
            SystemHeap_Free(subObj);
        }
    }
}

