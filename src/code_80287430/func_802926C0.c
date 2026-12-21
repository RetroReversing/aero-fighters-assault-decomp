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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

s32 uvDobjFreeId();

/* Releases the dobj ids held by an object: its main id at +4 and the id at +0x284, plus the id arrays at +0x28C (3 entries) and +0x2A4 (5 entries). */ void func_802926C0(void *obj) {
    s32 i;
    
    void *idPtr;
    void *idPtr2;

    uvDobjFreeId(M2C_FIELD(obj, s32 *, 4));
    i = 0;
    idPtr = obj;
    do {
        uvDobjFreeId(M2C_FIELD(idPtr, s32 *, 0x28C));
        i += 4;
        idPtr = (unsigned char *) idPtr + 4;
    } while (i < 0xC);
    i = 0;
    idPtr2 = obj;
    do {
        uvDobjFreeId(M2C_FIELD(idPtr2, s32 *, 0x2A4));
        i += 4;
        idPtr2 = (unsigned char *) idPtr2 + 4;
    } while (i != 0x14);
    uvDobjFreeId(M2C_FIELD(obj, s32 *, 0x284));
}

