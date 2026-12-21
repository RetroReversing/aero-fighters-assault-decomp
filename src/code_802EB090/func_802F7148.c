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

M2C_UNK SystemHeap_Free(s32);                         /* extern */
M2C_UNK destroySelectTwoPlayerAlt2(s32, M2C_UNK, s32);           /* extern */

/* Destroys the sub-object at +0x1A0 of a game object block (skipped for the -0x180 sentinel), then frees the block if bit 0 of freeFlag is set. */
void func_802F7148(s32 obj, s32 freeFlag) {
    if (obj != 0) {
        if (obj != -0x180) {
            destroySelectTwoPlayerAlt2(obj + 0x1A0, 2, obj);
        }
        if (freeFlag & 1) {
            SystemHeap_Free(obj);
        }
    }
}

