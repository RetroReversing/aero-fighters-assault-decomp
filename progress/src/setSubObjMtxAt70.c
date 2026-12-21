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

void setObjMtxByType(void *obj, void *mtx, s32 extraMtx);

/* Calls setObjMtxByType on the sub-object stored at obj+0x70, passing mtx and extraMtx through. */
void setSubObjMtxAt70(void *obj, void *mtx, s32 extraMtx) {
    setObjMtxByType((s8 *)obj + 0x70, mtx, extraMtx);
}
