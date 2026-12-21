#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* adapted from similar verified C in func_802DAB10 (matched), with its names changed by decompdecomp */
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

s32 startSoundEmitter(s32, void *, u8, s32, s32);       /* extern */
M2C_UNK func_80302394(s32, void *);                 /* extern */
M2C_UNK func_803026EC(s32, void *, M2C_UNK);        /* extern */
s32 func_80305E10(s32, M2C_UNK, M2C_UNK);           /* extern */
s32 func_80305E70(s32);                             /* extern */
extern s32 gVehicleManager;

void func_802DABD0(u8 *arg0, u8 arg1) {
    s32 temp_a3;

    if (arg0[0xB9] != 0xFF) {
        if (arg1) {
            temp_a3 = func_80305E10(func_80305E70(M2C_FIELD(arg0, s32 *, 0x14)), 0x190, 0);
            if (arg0[0x24] == 0) {
                if (startSoundEmitter(gVehicleManager + 0x8F4, arg0 + 0xC4, arg0[0xB9], temp_a3, 8) != 0) {
                    func_803026EC(gVehicleManager + 0x8F4, arg0 + 0xC4, 0);
                }
            }
        } else {
            func_80302394(gVehicleManager + 0x8F4, arg0 + 0xC4);
        }
    }
}

