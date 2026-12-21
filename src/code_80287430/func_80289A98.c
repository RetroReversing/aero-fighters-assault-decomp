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

void mtxCopy(void *, void *);
void math_mtx4Identity(f32 *);

/* Copies the actor's matrix into the object's three matrix slots (+0xCAC, +4, +0x16E8) and sets each slot's dirty flag. The identity/translation block on tmpMtx is computed but not read. */ void func_80289A98(s8 *obj, void *actor) {
    M2C_UNK tmpMtx[16];
    M2C_UNK sp20, sp24;

    math_mtx4Identity((f32 *)tmpMtx);
    *(f32 *)&tmpMtx[12] = M2C_FIELD(actor, f32 *, 0x30);
    *(f32 *)&tmpMtx[13] = M2C_FIELD(actor, f32 *, 0x34);
    *(f32 *)&tmpMtx[14] = M2C_FIELD(actor, f32 *, 0x38);
    mtxCopy(obj + 0xCAC, actor);
    M2C_FIELD(obj, s8 *, 0xD54) = 1;
    mtxCopy(obj + 4, actor);
    M2C_FIELD(obj, s8 *, 0xAC) = 1;
    mtxCopy(obj + 0x16E8, actor);
    M2C_FIELD(obj, s8 *, 0x1790) = 1;
}

