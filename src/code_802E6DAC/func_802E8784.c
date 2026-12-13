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

f32 func_80318340(s32);                             /* extern */
f32 func_80318348(s32);                             /* extern */
extern f32 D_80344040;

void func_802E8784(u8 *arg0, s32 arg1) {
    f32 sp24;
    f32 temp_fa0;
    f32 temp_fv1;
    void *temp_v0;
    M2C_UNK *temp;

    temp = M2C_FIELD(arg0, M2C_UNK **, 0xB8);
    temp_v0 = temp;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, f32), 0x1C)(M2C_FIELD(temp_v0, s16 *, 0x18) + arg0 + 8, 0.0f);
    M2C_FIELD(arg0, f32 *, 0xF8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x100) = 0.0f;
    sp24 = func_80318348(M2C_FIELD(arg0, s32 *, 0));
    temp_fa0 = func_80318340(M2C_FIELD(arg0, s32 *, 0)) / sp24;
    temp_fv1 = 1.0f - temp_fa0;
    M2C_FIELD(arg0, f32 *, 0xFC) = temp_fv1;
    if (temp_fv1 < 0.4f) {
        M2C_FIELD(arg0, f32 *, 0xFC) = (f32) 0.4f;
    } else if (M2C_FIELD(arg0, f32 *, 0xFC) > 1.0f) {
        M2C_FIELD(arg0, f32 *, 0xFC) = 1.0f;
    }
    { { { M2C_FIELD(arg0, s16 *, 0x84) = (s16) (s32) (M2C_FIELD(arg0, f32 *, 0xFC) * 255.0f); } } }
    if (temp_fa0 <= 0.25f) {
        M2C_FIELD(arg0, s8 *, 0x104) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x104) = 0;
}

