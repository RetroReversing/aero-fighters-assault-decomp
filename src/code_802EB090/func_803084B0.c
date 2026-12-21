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

void *spawnBluePlanePart(void *, s32);                   /* extern */
void *spawnPlaneObj(void *, s32);                   /* extern */
s32 getObjectSlot(void *, M2C_UNK);                 /* extern */
s32 getVehicleState(s32);                             /* extern */
M2C_UNK setObjectAngle(void *, s32);                 /* extern */
M2C_UNK setObjectPosition(void *, s32, s32, s32);       /* extern */
M2C_UNK setVehicleState(void *, s32);                 /* extern */
M2C_UNK func_80318E7C(void *, s32);                 /* extern */
M2C_UNK func_80318E84(void *, s32);                 /* extern */
M2C_UNK func_80318E94(void *, s32);                 /* extern */
extern void *gSlotBase;

/* Spawns a vehicle part from the slot pool: mode 2 first rejects a duplicate or conflicting part, then the part's init callback and its position/angle are set. Returns the part, or NULL. */ void *func_803084B0(s32 arg0, s32 partId, s32 spawnMode, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10) {
    s32 slotType;
    void *slots;
    void *partVtbl;
    u8 *part;

    slots = gSlotBase;
    if (spawnMode == 2) {
        slotType = getVehicleState(getObjectSlot(slots, 1));
        if (slotType == partId) {
            return NULL;
        }
        if (((slotType == 0xB) || (slotType == 0xA)) && (M2C_FIELD(slots, u8 *, 0x6EFC) == 3)) {
            return NULL;
        }
        goto block_7;
    }
block_7:
    if (spawnMode == 2) {
        part = spawnBluePlanePart(slots, partId);
    } else {
        part = spawnPlaneObj(slots, partId);
    }
    if (part != NULL) {
        partVtbl = M2C_FIELD(part, M2C_UNK **, 0x1A0);
        M2C_FIELD(partVtbl, M2C_UNK (**)(void *, s32), 0xB4)(M2C_FIELD(partVtbl, s16 *, 0xB0) + part, spawnMode);
        setVehicleState(part, arg3);
        func_80318E7C(part, arg4);
        func_80318E84(part, arg5);
        func_80318E94(part, arg6);
        setObjectPosition(part, arg7, arg8, arg9);
        setObjectAngle(part, arg10);
    }
    return part;
}

