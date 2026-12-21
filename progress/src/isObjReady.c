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

/* Returns 0 while the s16 at obj+0x158 is negative, 1 otherwise. arg1 and arg2 are unused. */
s32 isObjReady(void *obj, M2C_UNK arg1, M2C_UNK arg2) {
    if (M2C_FIELD(obj, s16 *, 0x158) < 0) {
        return 0;
    }
    return 1;
}
