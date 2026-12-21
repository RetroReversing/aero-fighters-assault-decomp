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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK updateObjectBursts(void *, s32, s32, M2C_UNK *, f32);
M2C_UNK actorDispatchMode(void *, s32, s32);
s32 func_802D2544(s32);
f32 updateTargetLink(void *);

/* Updates an actor's transform: fills a local matrix through the actor's sub-object table, then, unless func_802D2544 reports the actor as idle, sends the matrix and target link to its sub-object and dispatches the mode. */
void func_80308D10(u8 *actor, s32 arg1, s32 arg2) {
    char mtx[0x40];
    void *sub;
    f32 link;

    M2C_FIELD((M2C_FIELD(actor, M2C_UNK **, 0x1A0)), M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD((M2C_FIELD(actor, M2C_UNK **, 0x1A0)), s16 *, 0x60) + actor, mtx);
    if (func_802D2544(M2C_FIELD(actor, s32 *, 0xC)) == 0) {
        link = updateTargetLink(actor);
        sub = (actor + 0x2F0);
        updateObjectBursts((actor + 0x2F0), (*(int *)((char *)&arg1)), arg2, mtx, link);
        actorDispatchMode(sub, (*(int *)((char *)&arg1)), arg2);
    }
}

