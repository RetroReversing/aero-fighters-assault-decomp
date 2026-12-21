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

s32 startSoundEmitter(s32, void *, u8, s32, s32);       /* extern */
M2C_UNK stopEmitterSlot(s32, void *);                 /* extern */
M2C_UNK setVehicleSlotFlag(s32, void *, M2C_UNK);        /* extern */
s32 sumVarArgs(s32, M2C_UNK, M2C_UNK);           /* extern */
s32 func_80305E70(s32);                             /* extern */
extern s32 gVehicleManager;

/* Starts the vehicle's engine sound emitter when play is set (once per vehicle, if not already active), or stops it when play is 0. */ void func_802DAB10(u8 *vehicle, u8 play) {
    s32 soundParam;

    if (vehicle[0xBA] != 0xFF) {
        if (play) {
            soundParam = sumVarArgs(func_80305E70(M2C_FIELD(vehicle, s32 *, 0x14)), 0x15E, 0);
            if (vehicle[0x24] == 0) {
                if (startSoundEmitter(gVehicleManager + 0x8F4, vehicle + 0xCC, vehicle[0xBA], soundParam, 8) != 0) {
                    setVehicleSlotFlag(gVehicleManager + 0x8F4, vehicle + 0xCC, 0);
                }
            }
        } else {
            stopEmitterSlot(gVehicleManager + 0x8F4, vehicle + 0xCC);
        }
    }
}

