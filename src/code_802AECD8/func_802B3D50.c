#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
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

M2C_UNK updateObjectBursts(void *, s32, s32, M2C_UNK *, f32); /* extern */
M2C_UNK actorDispatchMode(void *, s32, s32);            /* extern */
f32 updateTargetLink(void *);                          /* extern */

/* Updates the actor's pose, then updates its two later sub-objects in the same way as updateActorSubObjectPair. */ void func_802B3D50(u8 *actor, s32 mode, s32 arg2) {

    char pose[0x40];
    f32 linkValue;
    void *subObject;

    M2C_FIELD((M2C_FIELD(actor, M2C_UNK **, 0x1A0)), M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD((M2C_FIELD(actor, M2C_UNK **, 0x1A0)), s16 *, 0x60) + actor, pose);
    linkValue = updateTargetLink(actor);
    
    subObject = (actor + 0x364);
    updateObjectBursts((actor + 0x364), (*(int *)((char *)&mode)), arg2, pose, linkValue);
    do {
actorDispatchMode(subObject, (*(int *)((char *)&mode)), arg2);
    subObject = (actor + 0x4F8);
    updateObjectBursts((actor + 0x4F8), (*(int *)((char *)&mode)), arg2, pose, linkValue);
} while (0);
    do {
actorDispatchMode(subObject, (*(int *)((char *)&mode)), arg2);
} while (0);
}

