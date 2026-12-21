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

M2C_UNK destroySubObject(void *, M2C_UNK);             /* extern */
M2C_UNK SystemHeap_Free(void *);                      /* extern */
M2C_UNK destroyVehicleSubObj(void *, M2C_UNK);             /* extern */
M2C_UNK resetVehicleSubObjects();                            /* extern */
M2C_UNK releaseObjHandlers(void *, M2C_UNK);             /* extern */
M2C_UNK destroySelectTwoPlayerAlt2(void *, M2C_UNK);             /* extern */
M2C_UNK teardownObjBase(void *, M2C_UNK);             /* extern */
M2C_UNK destroySubObj(void *, M2C_UNK);             /* extern */
extern M2C_UNK gVehicleVtable;

/**
 * Names and comment for destroyVehicle.
 */
void func_802E4394(u8 *vehicle, s32 flags) {
    if (vehicle != NULL) {
        M2C_FIELD(vehicle, M2C_UNK **, 0x1A0) = &gVehicleVtable;
        resetVehicleSubObjects();
        destroySubObject(vehicle + 0x1398, 2);
        destroySubObject(vehicle + 0x1204, 2);
        destroySubObject(vehicle + 0x1070, 2);
        destroySubObject(vehicle + 0xEDC, 2);
        if (vehicle != (void *)-0xE68) {
            destroySelectTwoPlayerAlt2(vehicle + 0xEC0, 2);
        }
        if (vehicle != (void *)-0xDF4) {
            destroySelectTwoPlayerAlt2(vehicle + 0xE4C, 2);
        }
        if (vehicle != (void *)-0xD80) {
            destroySelectTwoPlayerAlt2(vehicle + 0xDD8, 2);
        }
        if (vehicle != (void *)-0xD0C) {
            destroySelectTwoPlayerAlt2(vehicle + 0xD64, 2);
        }
        if (vehicle != (void *)-0xC98) {
            destroySelectTwoPlayerAlt2(vehicle + 0xCF0, 2);
        }
        if (vehicle != (void *)-0xC24) {
            destroySelectTwoPlayerAlt2(vehicle + 0xC7C, 2);
        }
        if (vehicle != (void *)-0xBB0) {
            destroySelectTwoPlayerAlt2(vehicle + 0xC08, 2);
        }
        if (vehicle != (void *)-0xB3C) {
            destroySelectTwoPlayerAlt2(vehicle + 0xB94, 2);
        }
        if (vehicle != (void *)-0xAC8) {
            destroySelectTwoPlayerAlt2(vehicle + 0xB20, 2);
        }
        if (vehicle != (void *)-0xA54) {
            destroySelectTwoPlayerAlt2(vehicle + 0xAAC, 2);
        }
        if (vehicle != (void *)-0x9E0) {
            destroySelectTwoPlayerAlt2(vehicle + 0xA38, 2);
        }
        if (vehicle != (void *)-0x96C) {
            destroySelectTwoPlayerAlt2(vehicle + 0x9C4, 2);
        }
        releaseObjHandlers(vehicle + 0x498, 2);
        destroySubObj(vehicle + 0x3A8, 2);
        destroySubObj(vehicle + 0x2B8, 2);
        destroyVehicleSubObj(vehicle + 0x1A4, 2);
        teardownObjBase(vehicle, 0);
        if (flags & 1) {
            SystemHeap_Free(vehicle);
        }
    }
}

