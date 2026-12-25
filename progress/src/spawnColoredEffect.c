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

void *acquireColoredEffectSlot(s32, s32, M2C_UNK, s32, M2C_UNK *); /* extern */
M2C_UNK initColoredEffect(void *, s32, s32);            /* extern */
extern M2C_UNK D_803261EC;

/* Spawns a colored effect for an owner object: allocates the effect, sets its colors and marks it active at offset 0x14. Returns the effect, or NULL when none could be allocated. */
void *spawnColoredEffect(s32 owner, s32 color1, s32 color2) {
    void *effect;
    void *result;
    void *saved;

    effect = acquireColoredEffectSlot(owner + 0x664C, owner + 0x6674, 0xA, owner + 0x6675, &D_803261EC);
    result = effect;
    if (effect != NULL) {
        saved = effect;
        initColoredEffect(result, color1, color2);
        result = saved;
        M2C_FIELD(result, s8 *, 0x14) = 1;
    }
    return result;
}
