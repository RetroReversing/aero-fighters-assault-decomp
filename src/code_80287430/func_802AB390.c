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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void *acquireObjectSlot(s32, s32, M2C_UNK, s32, M2C_UNK *); /* extern */
M2C_UNK initSabreDobj(void *, s32, s32, s32);       /* extern */
extern M2C_UNK D_80326214;

/* Takes a free object slot from the world's pool (named "Sabre" in the table at D_80326214), initialises its drawable, then calls the class's method at +0x2C. Returns the object, or NULL if the pool is full. */ void *func_802AB390(s32 world, s32 arg1, s32 arg2, s32 arg3) {
    u8 *obj;
    void *objClass;

    obj = acquireObjectSlot(world + 0x6E40, world + 0x6E54, 5, world + 0x6E55, &D_80326214);
    if (obj != NULL) {
        do { initSabreDobj(obj, arg1, arg2, arg3); } while (0);
        objClass = M2C_FIELD(obj, M2C_UNK **, 0x7C);
        M2C_FIELD(objClass, M2C_UNK (**)(void *, M2C_UNK), 0x2C)(M2C_FIELD(objClass, s16 *, 0x28) + obj, 1);
    }
    return obj;
}

