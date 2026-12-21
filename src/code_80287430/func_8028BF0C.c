#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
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

M2C_UNK func_8028C094();                            /* extern */
M2C_UNK destroySubObject(void *, M2C_UNK);             /* extern */
M2C_UNK SystemHeap_Free(void *);                      /* extern */
M2C_UNK destroyDerivedObj(void *, M2C_UNK);             /* extern */
M2C_UNK teardownObjBase(void *, M2C_UNK);             /* extern */
extern M2C_UNK D_8033ECA0;

/* Base-class destructor for an object: switches its vtable to the base table, tears down the 0x2B4 and 0x1A4 sub-objects and the base part, and frees the object when bit 0 of freeFlags is set. */
void func_8028BF0C(u8 *obj, s32 freeFlags) {
    if (obj != NULL) {
        M2C_FIELD(obj, M2C_UNK **, 0x1A0) = &D_8033ECA0;
        func_8028C094();
        destroySubObject(obj + 0x2B4, 2);
        destroyDerivedObj(obj + 0x1A4, 2);
        teardownObjBase(obj, 0);
        if (freeFlags & 1) {
            SystemHeap_Free(obj);
        }
    }
}
