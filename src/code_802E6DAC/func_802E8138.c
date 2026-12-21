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

M2C_UNK queueAnimClip(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern s32 gSlotBase;

/* Queues the two start animation clips once per actor, when its flag at +0x968 is set and +0x7D1 is clear; otherwise clears +0x7D1. */ s32 func_802E8138(void *actor) {
    s32 __repair_operand;
    s32 animQueue;

    if ((M2C_FIELD(actor, u8 *, 0x968) != 0) && (M2C_FIELD(actor, u8 *, 0x7D1) == 0)) {
        __repair_operand = gSlotBase;
        animQueue = __repair_operand + 0x8F4;
        __repair_operand = animQueue;
        queueAnimClip(animQueue, 0x4C, 0x3D4CCCCD, 0x3F800000);
        queueAnimClip(animQueue, 0x47, 0x3D4CCCCD, 0x3F800000);
        M2C_FIELD(actor, s8 *, 0x7D0) = 0;
        M2C_FIELD(actor, u8 *, 0x7D1) = 1;
        M2C_FIELD(actor, s8 *, 0x7D2) = 0;
        M2C_FIELD(actor, s8 *, 0x7D3) = 0;
        return M2C_FIELD(actor, u8 *, 0x7D1);
    }
    return M2C_FIELD(actor, u8 *, 0x7D1) = 0;
}

