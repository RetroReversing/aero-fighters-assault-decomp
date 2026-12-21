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

f64 getTimerSeconds(M2C_UNK, void *);

/* Measures the time since the timeline started (+0x30); when it exceeds the limit stored in the timeline's config (+0x50, +4), clears the active flag at +0x2D. */ void func_802F8B60(void *timeline) {
    f32 elapsed;
    elapsed = getTimerSeconds(0, timeline) - (f64) M2C_FIELD(timeline, f32 *, 0x30);
    if (M2C_FIELD(M2C_FIELD(timeline, void **, 0x50), f32 *, 4) < elapsed) {
        M2C_FIELD(timeline, s8 *, 0x2D) = 0;
    }
}

