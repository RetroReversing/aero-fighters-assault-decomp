/* adapted from similar verified C in func_8007E2A4 in 1080 SNOWBOARDING (matched), with its names changed by decompdecomp */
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

M2C_UNK setObjMtxByType(void *, void *, s32);                         /* extern */

/* Same as setObjHudMtx: builds the matrix for the HUD struct at obj+0x70 by its type. Called through a function table. */
void setObjHudMtxTable(void *obj, void *mtx, s32 extraMtx) {
    setObjMtxByType((s8 *)obj + 112, mtx, extraMtx);
}
