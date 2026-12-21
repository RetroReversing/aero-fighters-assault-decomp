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

s32 debugPrintf();
extern char gNullPtrFmt[];
extern char gGetMotionFuncName[];

/* Returns the vehicle pointer stored at motion+0xC. A NULL vehicle is reported through debugPrintf and then faults on purpose (line 0x29A). */
s32 func_80318350(void *motion) {
    s32 vehicle;

    vehicle = M2C_FIELD(motion, s32 *, 0xC);
    if (vehicle == 0) {
        debugPrintf(gNullPtrFmt, gGetMotionFuncName, motion);
        *(s32 *)NULL = 0x29A;
        vehicle = M2C_FIELD(motion, s32 *, 0xC);
    }
    return vehicle;
}

