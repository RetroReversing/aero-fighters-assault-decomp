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

s32 debugPrintf();
s32 func_802CF938();
void *getVehicleObj();
extern char D_8032B900[];
extern char D_8032B914[];

/* Gets the elevation from this vehicle to the target by filling both vehicles' info records and passing them to func_802CF938. */ void func_80318100(void *self, s32 targetId) {
    s32 selfInfo[16];
    s32 targetInfo[16];
    void *temp_v0;
    u8 *targetVehicle;
    void *temp_v1;
    u8 *vehicle;

    vehicle = M2C_FIELD(self, s32 **, 0xC);
    if (vehicle == NULL) {
        debugPrintf(D_8032B900, D_8032B914, self);
        *(s32 *)NULL = 0x29A;
        vehicle = M2C_FIELD(self, s32 **, 0xC);
    }
    temp_v0 = M2C_FIELD(vehicle, s32 **, 0xD8);
    M2C_FIELD(temp_v0, s32 (**)(void *, s32 *, void *), 0x14)(M2C_FIELD(temp_v0, s16 *, 0x10) + vehicle, selfInfo, self);
    targetVehicle = getVehicleObj(targetId);
    temp_v1 = M2C_FIELD(targetVehicle, s32 **, 0xD8);
    M2C_FIELD(temp_v1, s32 (**)(void *, s32 *), 0x14)(M2C_FIELD(temp_v1, s16 *, 0x10) + targetVehicle, targetInfo);
    func_802CF938(selfInfo, targetInfo);
}

