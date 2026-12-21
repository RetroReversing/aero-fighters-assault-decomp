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
M2C_UNK updateObjectBursts(void *, s32, s32, M2C_UNK *, f32); /* extern */
M2C_UNK actorDispatchMode(void *, s32, s32);            /* extern */
extern f32 D_8033F3A0;

/* Refreshes an entity part's matrix through the entity's vtable getter, then if the part scale differs from the epsilon, updates the sub-object at +0x280. */
void func_80292C00(u8 *entity, s32 partIdx, s32 arg2) {
    int *__repair_home1 = &partIdx;
    s32 partMtx[15];
    void *subObj;

    (*(void (**)(void *, s32 *))(*(u8 **)(entity + 0x1A0) + 0x64))(entity + *(s16 *)(*(u8 **)(entity + 0x1A0) + 0x60), partMtx);
    getEntityPartMatrix(*(s32 *)(entity + 4), 0, partMtx);
    if (D_8033F3A0 != *(f32 *)(entity + 0x4C)) {
        subObj = (entity + 0x280);
        updateObjectBursts((entity + 0x280), (*__repair_home1), arg2, partMtx, 0.0f);
        actorDispatchMode(subObj, (*__repair_home1), arg2);
    }
}
