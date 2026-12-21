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

/* Variant of queueStartAnims, gated on flag 0x7D2 instead of 0x7D0: once per object (enable flag 0x968 set), queues clips 0x4C and 0x47 on the slot's sub-object, clears 0x7D0/0x7D1/0x7D3 and sets 0x7D2. Returns the 0x7D2 flag. */ s32 func_802E81D4(void *obj) {
    s32 __repair_operand;
    s32 temp_a0;

    if ((M2C_FIELD(obj, u8 *, 0x968) != 0) && (M2C_FIELD(obj, u8 *, 0x7D2) == 0)) {
        __repair_operand = gSlotBase;
        temp_a0 = __repair_operand + 0x8F4;
        __repair_operand = temp_a0;
        queueAnimClip(temp_a0, 0x4C, 0x3D4CCCCD, 0x3F800000);
        queueAnimClip(temp_a0, 0x47, 0x3D4CCCCD, 0x3F800000);
        M2C_FIELD(obj, s8 *, 0x7D0) = 0;
        M2C_FIELD(obj, s8 *, 0x7D1) = 0;
        M2C_FIELD(obj, u8 *, 0x7D2) = 1;
        M2C_FIELD(obj, s8 *, 0x7D3) = 0;
        return M2C_FIELD(obj, u8 *, 0x7D2);
    }
    return M2C_FIELD(obj, u8 *, 0x7D2) = 0;
}

