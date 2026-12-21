#include "decompdecomp_sync_40e7ce6c378ce2bcd5b8.h"
#line 1 "func.c"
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
s32 setVehicleVelocity();
extern char D_8032BCA4[];
extern char D_8032BCB8[];

/* Sets a vehicle's velocity. A null vehicle pointer is reported through debugPrintf and then trips a deliberate null write. */
/* Sets a vehicle's velocity. If the vehicle's sub-object at +0xC is null, reports it through debugPrintf and then trips a deliberate null write. */ void func_80318F88(void *vehicle, s32 velocity) {
    s32 subObj;

    subObj = M2C_FIELD(vehicle, s32 *, 0xC);
    if (subObj == 0) {
        debugPrintf(D_8032BCA4,  D_8032BCB8);
        *(s32 *)NULL = 0x29A;
        subObj = M2C_FIELD(vehicle, s32 *, 0xC);
    }
    setVehicleVelocity(subObj,  velocity);
}
