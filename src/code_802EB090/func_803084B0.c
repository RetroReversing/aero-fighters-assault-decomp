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

void *func_802AA384(void *, s32);                   /* extern */
void *func_802AB4F0(void *, s32);                   /* extern */
s32 func_802AEDD4(void *, M2C_UNK);                 /* extern */
s32 func_80318784(s32);                             /* extern */
M2C_UNK func_80318C1C(void *, s32);                 /* extern */
M2C_UNK func_80318D84(void *, s32, s32, s32);       /* extern */
M2C_UNK func_80318E74(void *, s32);                 /* extern */
M2C_UNK func_80318E7C(void *, s32);                 /* extern */
M2C_UNK func_80318E84(void *, s32);                 /* extern */
M2C_UNK func_80318E94(void *, s32);                 /* extern */
extern void *D_8032AA74;

void *func_803084B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10) {
    s32 temp_v0;
    void *temp_s0;
    void *temp_v0_2;
    u8 *var_v0;

    temp_s0 = D_8032AA74;
    if (arg2 == 2) {
        temp_v0 = func_80318784(func_802AEDD4(temp_s0, 1));
        if (temp_v0 == arg1) {
            return NULL;
        }
        if (((temp_v0 == 0xB) || (temp_v0 == 0xA)) && (M2C_FIELD(temp_s0, u8 *, 0x6EFC) == 3)) {
            return NULL;
        }
        goto block_7;
    }
block_7:
    if (arg2 == 2) {
        var_v0 = func_802AA384(temp_s0, arg1);
    } else {
        var_v0 = func_802AB4F0(temp_s0, arg1);
    }
    if (var_v0 != NULL) {
        temp_v0_2 = M2C_FIELD(var_v0, M2C_UNK **, 0x1A0);
        M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, s32), 0xB4)(M2C_FIELD(temp_v0_2, s16 *, 0xB0) + var_v0, arg2);
        func_80318E74(var_v0, arg3);
        func_80318E7C(var_v0, arg4);
        func_80318E84(var_v0, arg5);
        func_80318E94(var_v0, arg6);
        func_80318D84(var_v0, arg7, arg8, arg9);
        func_80318C1C(var_v0, arg10);
    }
    return var_v0;
}

