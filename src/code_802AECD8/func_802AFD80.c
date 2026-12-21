#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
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

M2C_UNK releaseSlot(s32);                         /* extern */
s32 getSlotState(s32);                             /* extern */
M2C_UNK setSlotState(s32, M2C_UNK);                /* extern */

/* Releases the slot that holds handle from the group's slot list (group 1 or 2), clears its entry, and returns 1 if one was released. */ u8 func_802AFD80(void *game, s32 handle, s32 group) {
    u8 released;
    s32 slot;
    s32 slot2;
    s32 i;
    s32 i2;
    u8 *entry;
    u8 *entry2;

    released = 0;
    if (group == 1) {
        i = 0;
        entry = game;
        if ((s32) M2C_FIELD(game, u8 *, 0x704C) > 0) {
loop_2:
            slot = M2C_FIELD(entry, s32 *, 0x6FC0);
            if ((slot != 0) && (handle == slot) && (getSlotState(slot) != 0)) {
                setSlotState(M2C_FIELD(entry, s32 *, 0x6FC0), 0);
                releaseSlot(M2C_FIELD(entry, s32 *, 0x6FC0));
                M2C_FIELD(entry, s32 *, 0x6FC0) = 0;
                released = 1;
            } else {
                i += 1;
                entry += 4;
                if (i < (s32) M2C_FIELD(game, u8 *, 0x704C)) {
                    goto loop_2;
                }
            }
        }
    }
    if (group == 2) {
        i2 = 0;
        entry2 = game;
        if ((s32) M2C_FIELD(game, u8 *, 0x6F90) > 0) {
loop_9:
            slot2 = M2C_FIELD(entry2, s32 *, 0x6F04);
            if ((slot2 != 0) && (handle == slot2) && (getSlotState(slot2) != 0)) {
                setSlotState(M2C_FIELD(entry2, s32 *, 0x6F04), 0);
                released = 1;
                releaseSlot(M2C_FIELD(entry2, s32 *, 0x6F04));
                M2C_FIELD(entry2, s32 *, 0x6F04) = 0;
            } else {
                i2 += 1;
                entry2 += 4;
                if (i2 < (s32) M2C_FIELD(game, u8 *, 0x6F90)) {
                    goto loop_9;
                }
            }
        }
    }
    return released;
}

