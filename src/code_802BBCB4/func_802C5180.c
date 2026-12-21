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

typedef struct {
    u8 pad_0[4];
    s32 state;
    u8 pad_8[236];
    f32 rangeBase;
    u8 pad_F8[88];
    f32 rangeBonus;
} RangeEntry;

/* Returns 1 when the entry's state is below 10 and dist is within rangeBase + rangeBonus, else 0. */
s32 func_802C5180(RangeEntry *entry, f32 dist) {
    if ((entry->state < 0xA) && (dist < (entry->rangeBase + entry->rangeBonus))) {
        return 1;
    }
    return 0;
}

