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

M2C_UNK destroyBlockPoolObjC(void *, M2C_UNK);
M2C_UNK freeObjDobjIds();
M2C_UNK SystemHeap_Free(void *);
M2C_UNK SystemHeap_RunBlockFunc1Reverse(void *, M2C_UNK, M2C_UNK, M2C_UNK *, s32, s32);
M2C_UNK destroyBaseObj(void *, M2C_UNK);
extern M2C_UNK D_803408A0;
extern M2C_UNK destroyObjWithSubObjects;
extern M2C_UNK destroyObjectBase;

/* Destructor: clears the vtable, runs two block-pool destructors and a sub-object destructor, then frees the object if flag bit 0 is set. */
void func_802A0AA4(u8 *obj, s32 flags) {
    if (obj != NULL) {
        M2C_FIELD(obj, M2C_UNK **, 0x6C) = &D_803408A0;
        freeObjDobjIds();
        SystemHeap_RunBlockFunc1Reverse(obj + 0x31E4, 0xA, 0x414, &destroyObjWithSubObjects, 0, 0);
        SystemHeap_RunBlockFunc1Reverse(obj + 0xE94, 4, 0x8D4, &destroyObjectBase, 0, 0);
        destroyBlockPoolObjC(obj + 0x70, 2);
        destroyBaseObj(obj, 0);
        if (flags & 1) {
            SystemHeap_Free(obj);
        }
    }
}
