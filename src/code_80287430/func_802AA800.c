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

M2C_UNK initEffectSlot(void *, s32, s32, s32, f32, f32, s32); /* extern */
void *acquireQuaternaryPoolSlot(s32, s32, M2C_UNK, s32, M2C_UNK *); /* extern */
extern M2C_UNK blastEffectNames;

/* Takes a slot from the quaternary effect pool (gameState+0x6EE0), initialises it with initEffectSlot and starts its timer. Used for blast effects such as ground and big blasts. */
void *func_802AA800(s32 gameState, s32 srcMtx, s32 rate, s32 yOffset, f32 xOffset, f32 zOffset, s32 kind) {
    u8 *effect;
    void *effectClass;

    effect = acquireQuaternaryPoolSlot(gameState + 0x6EE0, gameState + 0x6EE8, 2, gameState + 0x6EE9, &blastEffectNames);
    if (effect != NULL) {
        do { initEffectSlot(effect, srcMtx, rate, yOffset, xOffset, zOffset, kind); } while (0);
        effectClass = M2C_FIELD(effect, M2C_UNK **, 0x7C);
        M2C_FIELD(effectClass, M2C_UNK (**)(void *, M2C_UNK), 0x2C)(M2C_FIELD(effectClass, s16 *, 0x28) + effect, 1);
    }
    return effect;
}
