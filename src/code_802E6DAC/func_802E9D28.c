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

M2C_UNK uvDobjSetModel(s32, M2C_UNK);                /* extern */
M2C_UNK uvDobjSetFlags(s32, M2C_UNK);                /* extern */
s32 uvDobjAllocId();                                /* extern */
M2C_UNK debugPrintf(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK math_mtx4Identity(void *);                  /* extern */
extern M2C_UNK D_80328204;
extern M2C_UNK D_80328218;
extern M2C_UNK D_80328238;

/* Gives a sabre object a display-object id (allocating one if it has none), sets its model and flags, resets its transform, and initialises its state fields. */ void func_802E9D28(u8 *obj, s32 arg1, s32 arg2, s32 arg3) {
    s32 dobjId;
    s32 newId;

    dobjId = M2C_FIELD(obj, s32 *, 4);
    if (dobjId == 0xFFFF) {
        newId = uvDobjAllocId();
        M2C_FIELD(obj, s32 *, 4) = newId;
        if (newId == 0xFFFF) {
            debugPrintf(&D_80328204, &D_80328218, &D_80328238, 0x45);
        }
        dobjId = M2C_FIELD(obj, s32 *, 4);
    }
    uvDobjSetModel(dobjId, 0x64);
    uvDobjSetFlags(M2C_FIELD(obj, s32 *, 4), 2);
    math_mtx4Identity(obj + 0xC);
    M2C_FIELD(obj, s32 *, 0x84) = arg1;
    M2C_FIELD(obj, s32 *, 0x60) = arg3;
    M2C_FIELD(obj, s32 *, 0x4C) = arg2;
    M2C_FIELD(obj, f32 *, 0x58) = 2.0f;
    M2C_FIELD(obj, f32 *, 0x50) = 1000.0f;
    M2C_FIELD(obj, s8 *, 0x80) = 1;
    M2C_FIELD(obj, f32 *, 0x5C) = 0.0f;
    M2C_FIELD(obj, f32 *, 0xC8) = 0.0f;
    M2C_FIELD(obj, f32 *, 0x54) = 4.0f;
}

