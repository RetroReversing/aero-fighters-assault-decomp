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

s32 func_802F6B00(void *, s32, void *);             /* extern */
extern u8 D_8032AA80;
extern s32 D_80348B54;

s32 func_802AEE08(u8 *arg0, s32 arg1) {
    s32 sp1C;

    if (arg1 == 1) {
        if ((D_8032AA80 != 0xE) && (D_8032AA80 != 0xD)) {
            sp1C = D_80348B54;
            return func_802F6B00(arg0 + 0x6D0, arg0 + 0x8B4, arg0) + sp1C;
        }
        return func_802F6B00(arg0 + 0x6D0, arg0 + 0x8B4, arg0);
    }
    return M2C_FIELD(arg0, s32 *, 0x65F8);
}

