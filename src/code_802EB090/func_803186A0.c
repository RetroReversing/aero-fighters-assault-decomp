#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* identical to updateTargetLink (matched), with its names changed by decompdecomp */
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
s32 getPhysicsSpeed();
extern char D_8032BB6C[];
extern char D_8032BB80[];

/* Gets the vehicle's physics block; if it is missing, logs a null-pointer error and faults on purpose, then passes the block to getPhysicsSpeed. */ void func_803186A0(void *vehicle) {
    s32 physics;

    physics = M2C_FIELD(vehicle, s32 *, 0xC);
    if (physics == 0) {
        debugPrintf(D_8032BB6C, D_8032BB80, vehicle);
        *(s32 *)NULL = 0x29A;
        physics = M2C_FIELD(vehicle, s32 *, 0xC);
    }
    getPhysicsSpeed(physics);
}

