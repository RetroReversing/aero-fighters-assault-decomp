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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s16 func_802AD9D0(s32, s32 *, void *, void *, void *, s32, f32, f32, s32); /* extern */
s32 getActorWorldMatrix();

void func_802C48A0(u8 *arg0) {
    char sp38[0x40];

    getActorWorldMatrix(arg0, sp38);
    M2C_FIELD(arg0, s16 *, 0x10E) = func_802AD9D0(M2C_FIELD(arg0, s32 *, 0), sp38, arg0 + 0x128, arg0 + 0x114, arg0 + 0x13C, 5, M2C_FIELD(arg0, f32 *, 0x154), M2C_FIELD(arg0, f32 *, 0x158), M2C_FIELD(arg0, s32 *, 0x8C));
}

