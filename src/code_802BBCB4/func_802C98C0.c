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

s32 getObjectSlot(s32, s32);
extern s32 gSlotBase;

typedef struct SlotSubObj {
    u8 pad_0[0xB8];
    s16 slotOffset;
    s16 pad_BA;
    void (*method)(void *, s32);
} SlotSubObj;

/* Calls the method at +0xBC of the sub-object at +0x1A0 of object slot 1, passing that slot's base plus slotOffset and 0xFFFF. */
void func_802C98C0(s32 unused) {
    u8 *slot;
    SlotSubObj *subObj;

    slot = (u8 *)getObjectSlot(gSlotBase, 1);
    subObj = *(SlotSubObj **)(slot + 0x1A0);
    subObj->method(subObj->slotOffset + slot, 0xFFFF);
}

