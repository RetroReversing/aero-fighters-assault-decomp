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
M2C_UNK destroyBaseObj(void *, M2C_UNK);             /* extern */
extern M2C_UNK D_80343490;
extern M2C_UNK destroyStageObjBlock;
extern M2C_UNK destroyObjAndFreeMem;

/* Destroys a scene object: runs its block pools' destructors and its sub-objects, then frees the block when flags bit 0 is set. */ void func_802D9254(u8 *object, s32 flags) {
    if (object != NULL) {
        M2C_FIELD(object, M2C_UNK **, 0x6C) = &D_80343490;
        SystemHeap_RunBlockFunc1Reverse(object + 0x5B88, 8, 0x484, &destroyObjAndFreeMem, 0, 0);
        SystemHeap_RunBlockFunc1Reverse(object + 0x2AC8, 8, 0x618, &destroyStageObjBlock, 0, 0);
        destroyObject(object + 0x159C, 2);
        destroyObject(object + 0x70, 2);
        destroyBaseObj(object, 0);
        if (flags & 1) {
            SystemHeap_Free(object);
        }
    }
}

