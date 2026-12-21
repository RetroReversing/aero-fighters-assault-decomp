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

M2C_UNK destroyObject(void *, M2C_UNK);             /* extern */
M2C_UNK SystemHeap_Free(void *);                      /* extern */
M2C_UNK SystemHeap_RunBlockFunc1Reverse(void *, M2C_UNK, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
M2C_UNK destroyPoolObject(void *, M2C_UNK);             /* extern */
M2C_UNK destroyCompositeObject(void *, M2C_UNK);             /* extern */
M2C_UNK destroyBaseObj(void *, M2C_UNK);             /* extern */
extern M2C_UNK stageObjectVtable;
extern M2C_UNK destroyStageObjBlock;

/* Tears down a large stage object: resets its vtable, runs the block destructor over its array, destroys the sub-objects at +0x70, +0x152C and +0xE80, and frees the block when flags bit 0 is set. */ void func_80295CB4(u8 *obj, s32 flags) {
    if (obj != NULL) {
        M2C_FIELD(obj, M2C_UNK **, 0x6C) = &stageObjectVtable;
        SystemHeap_RunBlockFunc1Reverse(obj + 0x2A58, 8, 0x618, &destroyStageObjBlock, 0, 0);
        destroyObject(obj + 0x152C, 2);
        destroyPoolObject(obj + 0xE80, 2);
        destroyCompositeObject(obj + 0x70, 2);
        destroyBaseObj(obj, 0);
        if (flags & 1) {
            SystemHeap_Free(obj);
        }
    }
}

