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

void *acquireFifthPoolSlot(s32, s32, M2C_UNK, s32, M2C_UNK *); /* extern */
M2C_UNK func_802C12FC(void *, s32, s32, s32, f32, f32, s32, s32); /* extern */
extern M2C_UNK effectNames;

/* Takes a slot from the fifth effect pool (named by effectNames), initialises it with func_802C12FC and starts its timer. */ void *func_802AAEF0(s32 gameState, s32 arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5, s32 arg6, s32 arg7) {
    u8 *effect;
    void *effectClass;

    effect = acquireFifthPoolSlot(gameState + 0x6D48, gameState + 0x6DA8, 0x18, gameState + 0x6DA9, &effectNames);
    if (effect != NULL) {
        do { func_802C12FC(effect, arg1, arg2, arg3, arg4, arg5, arg6, arg7); } while (0);
        effectClass = M2C_FIELD(effect, M2C_UNK **, 0x7C);
        M2C_FIELD(effectClass, M2C_UNK (**)(void *, M2C_UNK), 0x2C)(M2C_FIELD(effectClass, s16 *, 0x28) + effect, 1);
    }
    return effect;
}

