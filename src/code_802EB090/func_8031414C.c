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

M2C_UNK mtxSetFromPosAngles(f32, f32, s32, f32, f32, f32, s32); /* extern */
M2C_UNK math_mtx4Identity(s32);                     /* extern */
extern f32 D_803471A0[];

struct __table_550_M2C_UNK_p { char pad[0x550]; M2C_UNK * a[1]; };
void func_8031414C(u8 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;
    void *temp_v0_2;

    if (M2C_FIELD(arg0, s32 *, 0x3F8) == 6) {
        temp_v0 = M2C_FIELD(arg0, s16 *, 0x3FC);
        if (temp_v0 < 0) var_v1 = temp_v0 = 0; else var_v1 = temp_v0;
        temp_v0_2 = ((struct __table_550_M2C_UNK_p *)(arg0))->a[var_v1];
        mtxSetFromPosAngles(M2C_FIELD(temp_v0_2, f32 *, 0), M2C_FIELD(temp_v0_2, f32 *, 4), M2C_FIELD(temp_v0_2, s32 *, 8), M2C_FIELD(temp_v0_2, f32 *, 0xC) * D_803471A0[0], M2C_FIELD(temp_v0_2, f32 *, 0x10) * D_803471A0[0], M2C_FIELD(temp_v0_2, f32 *, 0x14) * D_803471A0[0], arg1);
        return;
    }
    math_mtx4Identity(arg1);
}

