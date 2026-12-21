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

f32 func_802D25E0(s32);                             /* extern */
f32 actorDistanceToObject(void *, s32);                     /* extern */
f32 func_80318490(void *, s32);                     /* extern */
extern f32 D_80343D68;
extern f32 D_80343D6C;

void func_802E20A0(u8 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    f32 sp24;
    f32 var_fv0;

    M2C_FIELD(arg0, f32 *, 0x98) = func_802D25E0(arg0 + 0x1A4);
    M2C_FIELD(arg0, f32 *, 0x9C) = 0.0f;
    sp24 = actorDistanceToObject(arg0, M2C_FIELD(arg0, s32 *, 0xD8));
    func_80318490(arg0, M2C_FIELD(arg0, s32 *, 0xD8));
    if (sp24 > 0.0f) {
        var_fv0 = sp24;
    } else {
        var_fv0 = -sp24;
    }
    if ((var_fv0 < D_80343D68) || (D_80343D6C < func_80318490(arg0, M2C_FIELD(arg0, s32 *, 0xD8)))) {
        M2C_FIELD(arg0, s32 *, 0x29C) = 6;
        M2C_FIELD(arg0, s8 *, 0x934) = 0;
    }
}

