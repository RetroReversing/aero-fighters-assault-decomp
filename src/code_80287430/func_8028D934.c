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

M2C_UNK mtxCopy(s32, void *);
M2C_UNK math_mtx4Identity(void *);
extern f32 gObjMtxOffsetY;

/* Builds an object's matrix by type: type 2 becomes an identity with a fixed translation (100, gObjMtxOffsetY, 100); types 3 and 4 make mtx identity and copy the object's stored matrix into extraMtx. */ void func_8028D934(void *obj, void *mtx, s32 extraMtx) {
    switch (M2C_FIELD(obj, s16 *, 8)) {
    case 2:
        math_mtx4Identity(mtx);
        M2C_FIELD(mtx, f32 *, 0x30) = 100.0f;
        M2C_FIELD(mtx, f32 *, 0x34) = gObjMtxOffsetY;
        M2C_FIELD(mtx, f32 *, 0x38) = 100.0f;
        return;
    case 3:
    case 4:
        math_mtx4Identity(mtx);
        mtxCopy(extraMtx, (s8 *)obj + 0x18);
        return;
    }
}

