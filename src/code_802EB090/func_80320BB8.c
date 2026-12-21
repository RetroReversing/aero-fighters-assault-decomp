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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
void *SystemHeap_Malloc(M2C_UNK);
extern M2C_UNK gSubObjBlockVtable;

/* Initializes a 0x80-byte sub-object block: uses obj if given, otherwise allocates one. Installs the vtable at +0x7C, clears the header words and sets +0x60 to -1. Returns the block, or NULL if the allocation failed. */
void *func_80320BB8(void *obj) {
    void *block;

    if ((obj != NULL) || (block = SystemHeap_Malloc(0x80), obj = block, (block != NULL))) {
        M2C_FIELD(obj, M2C_UNK **, 0x7C) = &gSubObjBlockVtable;
        M2C_FIELD(obj, s8 *, 0) = 0;
        M2C_FIELD(obj, s32 *, 4) = 0;
        M2C_FIELD(obj, s32 *, 8) = 0;
        M2C_FIELD(obj, s32 *, 0x60) = -1;
    }
    return obj;
}
