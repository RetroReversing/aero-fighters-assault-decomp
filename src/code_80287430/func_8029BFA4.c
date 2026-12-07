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

M2C_UNK func_80289A98();                    /* extern */
M2C_UNK func_80302558(s32, void *, s32);            /* extern */
extern s32 D_8032B734;

void func_8029BFA4(u8 *arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_v0 == 0x28) {
        temp_a0 = M2C_FIELD(arg0, s32 *, 0x2F0);
        if (temp_a0 != 0) {
            func_80289A98(temp_a0);
        }
        if (M2C_FIELD(arg0, u8 *, 0x14E8) != 0xFF) {
            func_80302558(D_8032B734 + 0x8F4, arg0 + 0x14EC, arg1);
        }
        if (M2C_FIELD(arg0, u8 *, 0x14E9) != 0xFF) {
            func_80302558(D_8032B734 + 0x8F4, arg0 + 0x14F4, arg1);
        }
    } else if (temp_v0 == 0x29) {
        temp_a0_2 = M2C_FIELD(arg0, s32 *, 0x2F4);
        if (temp_a0_2 != 0) {
            func_80289A98(temp_a0_2, arg1);
        }
        if (M2C_FIELD(arg0, u8 *, 0x14FC) != 0xFF) {
            func_80302558(D_8032B734 + 0x8F4, arg0 + 0x1500, arg1);
        }
        if (M2C_FIELD(arg0, u8 *, 0x14FD) != 0xFF) {
            func_80302558(D_8032B734 + 0x8F4, arg0 + 0x1508, arg1);
        }
    }
}

