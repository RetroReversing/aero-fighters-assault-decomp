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

s32 debugPrintf();
s32 advanceEvent(void *, f32);
extern char D_8032A42C[];
extern char D_8032A470[];

/* Triggers an audio timer: a negative stored time is reported and replaced by a 10-second default before advancing the event. */
void func_80303034(void *timer) {
    f32 time;

    time = M2C_FIELD(timer, f32 *, 8);
    if ((f64) time < 0.0) {
        debugPrintf(D_8032A42C);
        debugPrintf(D_8032A470);
        advanceEvent(timer, 10.0f);
        return;
    }
    advanceEvent(timer, time);
}
