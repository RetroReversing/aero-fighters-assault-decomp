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

M2C_UNK getEntityPartMatrix(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_802C5364(void *, s32, s32, M2C_UNK *, f32); /* extern */
M2C_UNK actorDispatchMode(void *, s32, s32);            /* extern */
extern f32 D_8033F3A0;

void func_80292C00(u8 *arg0, s32 arg1, s32 arg2) {
int *__repair_home1 = &arg1;

    s32 sp30[15];
    void *sp28;

    M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0x1A0)), M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD((M2C_FIELD(arg0, M2C_UNK **, 0x1A0)), s16 *, 0x60) + arg0, sp30);
    getEntityPartMatrix(M2C_FIELD(arg0, s32 *, 4), 0, sp30);
    if (D_8033F3A0 != M2C_FIELD(arg0, f32 *, 0x4C)) {
        sp28 = (arg0 + 0x280);
        func_802C5364((arg0 + 0x280), (*__repair_home1), arg2, sp30, 0.0f);
        actorDispatchMode(sp28, (*__repair_home1), arg2);
    }
}

