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

f32 approxLength3(f32 x, f32 y, f32 z);

/* Returns the approximate distance for the offset (dx, dy, dz) between two actors. */
f32 approxActorDistance(f32 dx, f32 dy, f32 dz) {
    return approxLength3(dx, dy, dz);
}
