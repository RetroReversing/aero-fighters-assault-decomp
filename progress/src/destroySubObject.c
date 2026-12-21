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

M2C_UNK systemHeapFree(s32);                         /* extern */
M2C_UNK freeSystemHeapIfMasked(s32, M2C_UNK, s32);           /* extern */

/* Tears down the sub-block at +0x10C of obj, then frees obj when bit 0 of freeFlags is set. */
void destroySubObject(s32 obj, s32 freeFlags) {
    if (obj != 0) {
        freeSystemHeapIfMasked(obj + 0x10C, 2, obj);
        if (freeFlags & 1) {
            systemHeapFree(obj);
        }
    }
}
