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

M2C_UNK debugPrintf(M2C_UNK *, s32, s32, s32, s32, s32, s32); /* extern */
extern M2C_UNK D_80325330;

/* Prints one memory-report line: a label, used and total counts, and the used percentage. */
void func_802A4C00(s32 label, s32 used, s32 total, u8 unused) {
    debugPrintf(&D_80325330, label, used, total, (s32) (((f32) used / (f32) total) * 100.0f), 0x25, (s32) unused);
}
