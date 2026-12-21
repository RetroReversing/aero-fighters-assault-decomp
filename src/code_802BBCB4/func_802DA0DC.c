#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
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
s32 uvDobjAllocId();                                /* extern */
s32 scaleMatrix(s32, f32, f32, f32);          /* extern */
s32 math_mtx4Identity(s32);                     /* extern */

void func_802DA0DC(void *arg0_in) {
    s32 temp_a0;
  void * arg0;
    s32 sp24;
    s32 temp_v0;

    temp_a0 = (unsigned char *) arg0_in + 0x2C;
  arg0 = arg0_in;
  arg0_in = 0;
    sp24 = temp_a0;
    math_mtx4Identity(temp_a0);
    scaleMatrix(temp_a0, ((*(f32 *)((s8 *)arg0 + 0))), ((*(f32 *)((s8 *)arg0 + 0))), ((*(f32 *)((s8 *)arg0 + 0))));
    (*(s32 *)((s8 *)arg0 + 0x28)) = 0xFFFF;
    temp_v0 = uvDobjAllocId();
    (*(s32 *)((s8 *)arg0 + 0x28)) = temp_v0;
    if (temp_v0 != 0xFFFF) {{
s32 __repair_call_arg0;
__repair_call_arg0 = temp_v0;temp_v0=0;
uvDobjSetModel(__repair_call_arg0, (0xAD));
}
        getEntityPartMatrix((*(s32 *)((s8 *)arg0 + 0x28)), 0, sp24);
        uvDobjSetFlags((*(s32 *)((s8 *)arg0 + 0x28)), 2);
        (*(s32 *)((s8 *)arg0 + 0x20)) = 0;
    }
}

