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

M2C_UNK debugPrintf(M2C_UNK *, M2C_UNK *, void *); /* extern */
extern M2C_UNK D_8032B7F8;
extern M2C_UNK D_8032B80C;

/* Gets obj's vehicle altitude through the vehicle's getter; asserts and logs if the vehicle pointer is null. */ /* Returns the altitude of obj's vehicle by calling the vehicle's altitude getter; asserts and logs if the vehicle pointer is null. */ void func_80317D28(void *obj) {
    void *vehicleVtbl;
    u8 *vehicle;

    vehicle = M2C_FIELD(obj, M2C_UNK **, 0xC);
    if (vehicle == NULL) {
        debugPrintf(&D_8032B7F8, &D_8032B80C, obj);
        *(s32 *)0 = (s32)(0x29A);
        vehicle = M2C_FIELD(obj, M2C_UNK **, 0xC);
    }
    vehicleVtbl = M2C_FIELD(vehicle, M2C_UNK **, 0xD8);
    M2C_FIELD(vehicleVtbl, M2C_UNK (**)(void *), 0x3C)(M2C_FIELD(vehicleVtbl, s16 *, 0x38) + vehicle);
}

