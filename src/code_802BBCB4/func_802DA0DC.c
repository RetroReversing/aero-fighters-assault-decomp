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

s32 uvDobjSetModel(s32, s32);                /* extern */
s32 getEntityPartMatrix(s32, s32, s32);           /* extern */
s32 uvDobjSetFlags(s32, s32);                /* extern */
s32 allocEntityId();                                /* extern */
s32 scaleMatrix(s32, f32, f32, f32);          /* extern */
s32 math_mtx4Identity(s32);                     /* extern */

/* Sets up a swarm member's drawable: resets its matrix to identity, scales it by member->scale, allocates a dobj, and if one was allocated, sets its model, places it with the member matrix, and flags it. */ void func_802DA0DC(void *memberIn) {
    s32 mtx;
  void * member;
    s32 mtxArg;
    s32 dobjId;

    mtx = (unsigned char *) memberIn + 0x2C;
  member = memberIn;
  memberIn = 0;
    mtxArg = mtx;
    math_mtx4Identity(mtx);
    scaleMatrix(mtx, ((*(f32 *)((s8 *)member + 0))), ((*(f32 *)((s8 *)member + 0))), ((*(f32 *)((s8 *)member + 0))));
    (*(s32 *)((s8 *)member + 0x28)) = 0xFFFF;
    dobjId = allocEntityId();
    (*(s32 *)((s8 *)member + 0x28)) = dobjId;
    if (dobjId != 0xFFFF) {{
s32 __repair_call_arg0;
__repair_call_arg0 = dobjId;dobjId=0;
uvDobjSetModel(__repair_call_arg0, (0xAD));
}
        getEntityPartMatrix((*(s32 *)((s8 *)member + 0x28)), 0, mtxArg);
        uvDobjSetFlags((*(s32 *)((s8 *)member + 0x28)), 2);
        (*(s32 *)((s8 *)member + 0x20)) = 0;
    }
}

