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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK resetSubBlockState(s32);                         /* extern */
M2C_UNK initDobjObject(void *, s32, s32, s32, f32, f32, s32, s32, s32); /* extern */
s32 func_802A1A30(s32, s32, M2C_UNK, s32, M2C_UNK *); /* extern */
void *acquireTertiaryPoolSlot(s32, s32, M2C_UNK, s32, M2C_UNK *); /* extern */
extern M2C_UNK D_80326128;
extern M2C_UNK D_80326138;

/* Allocates a pooled dobj (after a free-slot check) and initialises it as an effect, then starts its playback; returns the dobj or NULL. */ void *func_802AA674(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    s32 allocIdx;
    void *slot;
    void *dobjCtrl;
    u8 *dobj;

    dobj = NULL;
    allocIdx = func_802A1A30(arg0 + 0x6678, arg0 + 0x6768, 0x3C, arg0 + 0x6769, &D_80326128);
    if (allocIdx != 0) {
        resetSubBlockState(allocIdx);
        slot = acquireTertiaryPoolSlot(arg0 + 0x6E64, arg0 + 0x6EDC, 0x1E, arg0 + 0x6EDD, &D_80326138);
        dobj = slot;
        if (slot != NULL) {
            initDobjObject(dobj, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8);
            { u8 *__fence_var_s1; do { __fence_var_s1 = dobj; } while (0); dobjCtrl = M2C_FIELD(__fence_var_s1, M2C_UNK **, 0x7C); }
            M2C_FIELD(dobjCtrl, M2C_UNK (**)(void *, M2C_UNK), 0x2C)(M2C_FIELD(dobjCtrl, s16 *, 0x28) + dobj, 1);
        }
    }
    return dobj;
}

