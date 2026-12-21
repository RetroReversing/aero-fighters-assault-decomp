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

M2C_UNK getEntityPartMatrix(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK mtxCopy(M2C_UNK *, s32);              /* extern */
M2C_UNK mtxRotateAxis(M2C_UNK *, s32, M2C_UNK);     /* extern */

/* Builds an item's part matrix: copies its base matrix at +0x2C, applies the z and y rotations from its angle fields at +0x10 and +0x14, then fetches entity part 0 (entity id at +0x28) into it. */
void func_802D9F60(u8 *item) {
    char mtx[0x40];

    mtxCopy(mtx, item + 0x2C);
    mtxRotateAxis(mtx, M2C_FIELD(item, s32 *, 0x10), 0x7A);
    mtxRotateAxis(mtx, M2C_FIELD(item, s32 *, 0x14), 0x79);
    getEntityPartMatrix(M2C_FIELD(item, s32 *, 0x28), 0, mtx);
}
