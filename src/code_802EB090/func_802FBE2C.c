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

extern M2C_UNK D_80329044;
extern M2C_UNK D_80329074;
extern M2C_UNK D_8032908C;
extern M2C_UNK D_803290BC;

/* Fills the slot entry at slotIndex (stride 4) and the 16-bit slot field at +0xE8 (stride 2) from the lookup tables, using kind as the table index. */
void func_802FBE2C(s32 objBase, s32 kind, s32 slotIndex) {
    s32 kindOffset;
    void *slot;

    slot = (void *)(objBase); slot = (void *)((char *)slot + (s32)((slotIndex * 4)));
    kindOffset = kind * 4;
    M2C_FIELD(slot, s32 *, 0xB8) = (s32) *((M2C_UNK *)((s8 *)&D_80329044 + kindOffset));
    M2C_FIELD((objBase + (slotIndex * 2)), s16 *, 0xE8) = (s16) *((s16 *)((s8 *)&D_80329074 + (kind * 2)));
    M2C_FIELD(slot, s32 *, 0x100) = (s32) *((M2C_UNK *)((s8 *)&D_8032908C + kindOffset));
    M2C_FIELD(slot, s32 *, 0x130) = (s32) *((M2C_UNK *)((s8 *)&D_803290BC + kindOffset));
}
