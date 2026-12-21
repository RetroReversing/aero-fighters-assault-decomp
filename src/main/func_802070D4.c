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

u32 osGetCount();                                /* extern */
extern u32 gTimerLastSampleLo;
extern s32 gTimerWrapCount;

/* Reads the CPU count register and, if the low 32 bits wrapped since the last sample, bumps gTimerWrapCount. */
void func_802070D4(void) {
    u32 count;

    count = osGetCount();
    if (((u32) gTimerLastSampleLo >= 0xF0000001U) && (count < 0x10000000U)) {
        gTimerWrapCount += 1;
    }
    gTimerLastSampleLo = count;
}

