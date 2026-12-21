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

M2C_UNK syncObjMatrices();                    /* extern */
M2C_UNK updateEmitterMtx(s32, void *, s32);            /* extern */
extern s32 gVehicleManager;

/* Syncs the emitters of a vehicle part pair: for object kind 0x28 or 0x29, it refreshes the attached part and updates each active emitter with mtx. */ void func_8029BFA4(u8 *obj, s32 mtx, M2C_UNK unusedArg) {
    s32 partA;
    s32 partB;
    s32 kind;

    kind = M2C_FIELD(obj, s32 *, 0x18);
    if (kind == 0x28) {
        partA = M2C_FIELD(obj, s32 *, 0x2F0);
        if (partA != 0) {
            syncObjMatrices(partA);
        }
        if (M2C_FIELD(obj, u8 *, 0x14E8) != 0xFF) {
            updateEmitterMtx(gVehicleManager + 0x8F4, obj + 0x14EC, mtx);
        }
        if (M2C_FIELD(obj, u8 *, 0x14E9) != 0xFF) {
            updateEmitterMtx(gVehicleManager + 0x8F4, obj + 0x14F4, mtx);
        }
    } else if (kind == 0x29) {
        partB = M2C_FIELD(obj, s32 *, 0x2F4);
        if (partB != 0) {
            syncObjMatrices(partB, mtx);
        }
        if (M2C_FIELD(obj, u8 *, 0x14FC) != 0xFF) {
            updateEmitterMtx(gVehicleManager + 0x8F4, obj + 0x1500, mtx);
        }
        if (M2C_FIELD(obj, u8 *, 0x14FD) != 0xFF) {
            updateEmitterMtx(gVehicleManager + 0x8F4, obj + 0x1508, mtx);
        }
    }
}

