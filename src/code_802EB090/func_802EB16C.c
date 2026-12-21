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

s32 uvSprtGetId();                                /* extern */

/* Fills the actor's 16 sprite id slots (+0xC..+0x4C) with fresh ids from uvSprtGetId, without the -1 checks or sprite props used by initSpriteIds. */
void func_802EB16C(void *actor) {
    M2C_FIELD(actor, s32 *, 0xC) = uvSprtGetId();
    M2C_FIELD(actor, s32 *, 0x34) = uvSprtGetId();
    M2C_FIELD(actor, s32 *, 0x38) = uvSprtGetId();
    M2C_FIELD(actor, s32 *, 0x3C) = uvSprtGetId();
    M2C_FIELD(actor, s32 *, 0x40) = uvSprtGetId();
    M2C_FIELD(actor, s32 *, 0x44) = uvSprtGetId();
    M2C_FIELD(actor, s32 *, 0x48) = uvSprtGetId();
    M2C_FIELD(actor, s32 *, 0x4C) = uvSprtGetId();
    M2C_FIELD(actor, s32 *, 0x10) = uvSprtGetId();
    M2C_FIELD(actor, s32 *, 0x14) = uvSprtGetId();
    M2C_FIELD(actor, s32 *, 0x18) = uvSprtGetId();
    M2C_FIELD(actor, s32 *, 0x1C) = uvSprtGetId();
    M2C_FIELD(actor, s32 *, 0x20) = uvSprtGetId();
    M2C_FIELD(actor, s32 *, 0x24) = uvSprtGetId();
    M2C_FIELD(actor, s32 *, 0x28) = uvSprtGetId();
    M2C_FIELD(actor, s32 *, 0x2C) = uvSprtGetId();
}
