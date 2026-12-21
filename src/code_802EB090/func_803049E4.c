#include "decompdecomp_sync_012f82423897b01ea5e3.h"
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

s32 debugPrintf();
extern char D_8032A8B0[];
extern char spathSlots[];

/* Appends a 6-float point to a spline path (max 30 points), or prints an error when the path is full. */ void func_803049E4(s32 pathIndex, void *point) {
    u8 *path;
    u8 *dstPoint;

    path = (pathIndex * 0x354) + spathSlots;
    dstPoint = path;
    dstPoint += ((*(u32 *)((s8 *)path + 0x348))) * 0x1C;
    if (((*(u32 *)((s8 *)path + 0x348))) >= 0x1EU) {
        debugPrintf(D_8032A8B0);
        return;
    }
    (*(f32 *)((s8 *)dstPoint + 0)) = (f32) (*(f32 *)((s8 *)point + 0));
    (*(f32 *)((s8 *)dstPoint + 4)) = (f32) (*(f32 *)((s8 *)point + 4));
    (*(f32 *)((s8 *)dstPoint + 8)) = (f32) (*(f32 *)((s8 *)point + 8));
    (*(f32 *)((s8 *)dstPoint + 0xC)) = (f32) (*(f32 *)((s8 *)point + 0xC));
    (*(f32 *)((s8 *)dstPoint + 0x10)) = (f32) (*(f32 *)((s8 *)point + 0x10));
    (*(f32 *)((s8 *)dstPoint + 0x14)) = (f32) (*(f32 *)((s8 *)point + 0x14));
    (*(u32 *)((s8 *)path + 0x348)) += 1;
}

