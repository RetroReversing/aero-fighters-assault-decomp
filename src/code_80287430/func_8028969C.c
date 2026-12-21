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

s32 uvDobjFreeId();
s32 updateObjSoundEmitter();
s32 setObjSoundState();

/* Sets an object's sound state; when the new state is 0, frees its dobj id and stops its sound emitter. */ void func_8028969C(void *obj, s32 state) {
int *__repair_home1 = &state;

    s32 dobjId;
    u8 curState;

    setObjSoundState(obj, (*__repair_home1) & 0xFF);
    curState = *(u8 *)((s8 *)obj + 0);
    if (curState == 0) {
        dobjId = (*(s32 *)((s8 *)obj + 4));
        if (dobjId != 0xFFFF) {
            uvDobjFreeId(dobjId);
            (*(s32 *)((s8 *)obj + 4)) = 0xFFFF;
        }
        updateObjSoundEmitter(obj, 0);
    }
}

