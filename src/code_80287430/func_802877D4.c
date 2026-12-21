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

s32 resetSubBlockState(s32 obj);
s32 SystemHeap_Free();
s32 releaseSubBlockObjAndFree();

/* Resets and tears down the sub-block at +0x6C of obj, then frees obj when bit 0 of freeFlags is set. */
void func_802877D4(s32 obj, s32 freeFlags) {
    if (obj != 0) {
        resetSubBlockState(obj);
        releaseSubBlockObjAndFree(obj + 0x6C, 2);
        if (freeFlags & 1) {
            SystemHeap_Free(obj);
        }
    }
}
