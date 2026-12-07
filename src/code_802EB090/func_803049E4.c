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

s32 func_80231A24();
extern char D_8032A8B0[];
extern char D_803482A0[];

void func_803049E4(s32 arg0, void *arg1) {
    u8 *temp_a2;
    u8 *temp_v0;

    temp_a2 = (arg0 * 0x354) + D_803482A0;
    temp_v0 = temp_a2;
    temp_v0 += ((*(u32 *)((s8 *)temp_a2 + 0x348))) * 0x1C;
    if (((*(u32 *)((s8 *)temp_a2 + 0x348))) >= 0x1EU) {
        func_80231A24(D_8032A8B0);
        return;
    }
    (*(f32 *)((s8 *)temp_v0 + 0)) = (f32) (*(f32 *)((s8 *)arg1 + 0));
    (*(f32 *)((s8 *)temp_v0 + 4)) = (f32) (*(f32 *)((s8 *)arg1 + 4));
    (*(f32 *)((s8 *)temp_v0 + 8)) = (f32) (*(f32 *)((s8 *)arg1 + 8));
    (*(f32 *)((s8 *)temp_v0 + 0xC)) = (f32) (*(f32 *)((s8 *)arg1 + 0xC));
    (*(f32 *)((s8 *)temp_v0 + 0x10)) = (f32) (*(f32 *)((s8 *)arg1 + 0x10));
    (*(f32 *)((s8 *)temp_v0 + 0x14)) = (f32) (*(f32 *)((s8 *)arg1 + 0x14));
    (*(u32 *)((s8 *)temp_a2 + 0x348)) += 1;
}

