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

M2C_UNK uvDobjFreeId(s32);                         /* extern */
M2C_UNK destroyObjCore(void *, M2C_UNK);             /* extern */
M2C_UNK freeObjDobjIdsAndReset();                            /* extern */
M2C_UNK SystemHeap_Free(void *);                      /* extern */
M2C_UNK SystemHeap_RunBlockFunc1Reverse(void *, M2C_UNK, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
extern M2C_UNK D_803403F0;
extern void destroySubObject(void);
extern M2C_UNK destroySubObjectAndFree;

/* Tears down an object: resets its vtable, frees its dobj id and the two block tables, and frees the object itself when flags bit 0 is set. */ void func_8029C168(u8 *obj, s32 flags) {

    if (obj != NULL) {
        M2C_FIELD(obj, M2C_UNK **, 0x1A0) = &D_803403F0;
        freeObjDobjIdsAndReset();
        if ((M2C_FIELD(obj, s32 *, 0x1518)) != 0xFFFF) {
            uvDobjFreeId((M2C_FIELD(obj, s32 *, 0x1518)));
            M2C_FIELD(obj, s32 *, 0x1518) = 0xFFFF;
        }
        SystemHeap_RunBlockFunc1Reverse(obj + 0xFA0, 3, 0x1A0, &destroySubObjectAndFree, 0, 0);
        SystemHeap_RunBlockFunc1Reverse(obj + 0xC78, 2, 0x194, &destroySubObject, 0, 0);
        SystemHeap_RunBlockFunc1Reverse(obj + 0x300, 6, 0x194, &destroySubObject, 0, 0);
        destroyObjCore(obj, 0);
        if (flags & 1) {
            SystemHeap_Free(obj);
        }
    }
}

