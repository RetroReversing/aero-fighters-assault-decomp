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

M2C_UNK destroyTurretMount(void *, M2C_UNK);             /* extern */
M2C_UNK destroySubObject(void *, M2C_UNK);             /* extern */
M2C_UNK SystemHeap_Free(void *);                      /* extern */
M2C_UNK SystemHeap_RunBlockFunc1Reverse(void *, M2C_UNK, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
M2C_UNK releaseObjDobjId();                            /* extern */
M2C_UNK destroyBaseObj(void *, M2C_UNK);             /* extern */
extern M2C_UNK D_80341DC0;
extern void destroyObjBlock(void);
extern M2C_UNK destroyVehicleBase;

/* Destroys an HVR tank's sub-objects (turret mounts and part blocks), clears its vtable, and frees the tank itself when bit 0 of freeFlags is set. */ void func_802C6B94(u8 *tank, s32 freeFlags) {

    if (tank != NULL) {
        M2C_FIELD(tank, M2C_UNK **, 0x6C) = &D_80341DC0;
        do { releaseObjDobjId(); } while (0);
        SystemHeap_RunBlockFunc1Reverse(tank + 0x3EAC, 0xD, 0x6A0, &destroyVehicleBase, 0, 0);
        SystemHeap_RunBlockFunc1Reverse(tank + 0x2634, 6, 0x414, &destroyObjBlock, 0, 0);
        SystemHeap_RunBlockFunc1Reverse(tank + 0x15E4, 4, 0x414, &destroyObjBlock, 0, 0);
        destroySubObject(tank + 0x1450, 2);
        destroySubObject(tank + 0x12BC, 2);
        destroySubObject(tank + 0x1128, 2);
        destroyTurretMount(tank + 0x70, 2);
        destroyBaseObj(tank, 0);
        if (freeFlags & 1) {
            SystemHeap_Free(tank);
        }
    }
}

