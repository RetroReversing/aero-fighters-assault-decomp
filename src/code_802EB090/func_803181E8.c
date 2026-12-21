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
s32 func_802D257C();
extern char D_8032B95C[];
extern char D_8032B970[];

/* Same as updateTargetLink: passes the object's linked target (at +0xC) on, logging and faulting deliberately if the link is null. */ void func_803181E8(void *obj) {
    s32 linkedObj;

    linkedObj = M2C_FIELD(obj, s32 *, 0xC);
    if (linkedObj == 0) {
        debugPrintf(D_8032B95C, D_8032B970, obj);
        *(s32 *)NULL = 0x29A;
        linkedObj = M2C_FIELD(obj, s32 *, 0xC);
    }
    func_802D257C(linkedObj);
}

