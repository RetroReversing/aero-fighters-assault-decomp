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

void mtxCopy(f32 *dst, f32 *src);

/* Copies a 4x4 matrix into the sub-object's matrix slot at +0x48. */
void setSubObjMatrix(u8 *sub, f32 *mtx) {
    mtxCopy((f32 *)(sub + 0x48), mtx);
}
