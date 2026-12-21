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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s32 gPtrListCount;
extern s32 gPtrListArray;

/* Appends the non-null pointers at obj+0x18 and obj+0x1C to the global pointer list (gPtrListArray, gPtrListCount). */ void func_80234800(void *obj) {
    s32 ptrA;
    s32 ptrB;

    ptrA = M2C_FIELD(obj, s32 *, 0x18);
    if (ptrA != 0) {
        *(s32 *)(gPtrListArray + (gPtrListCount * 4)) = ptrA;
        gPtrListCount += 1;
    }
    ptrB = M2C_FIELD(obj, s32 *, 0x1C);
    if (ptrB != 0) {
        *(s32 *)(gPtrListArray + (gPtrListCount * 4)) = ptrB;
        gPtrListCount += 1;
    }
}

