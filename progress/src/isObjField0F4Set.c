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

/* Returns 1 if the pointer stored at obj+0xF4 is nonzero, else 0. */
s32 isObjField0F4Set(void *obj) {
    if (M2C_FIELD(obj, s32 *, 0xF4) != 0) {
        return 1;
    }
    return 0;
}
