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

M2C_UNK debugPrintf(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK D_8032BA04;
extern M2C_UNK D_8032BA18;

/* Reports the vehicle's position through its body sub-object's vtable; logs and faults if the body is missing. */ void func_80318418(void *vehicle, s32 outX, s32 outY, s32 outZ) {
    void *bodyVt;
    u8 *body;

    body = M2C_FIELD(vehicle, M2C_UNK **, 0xC);
    if (body == NULL) {
        debugPrintf(&D_8032BA04, &D_8032BA18);
        *(s32 *)0 = (s32)(0x29A);
        body = M2C_FIELD(vehicle, M2C_UNK **, 0xC);
    }
    bodyVt = M2C_FIELD(body, M2C_UNK **, 0xD8);
    M2C_FIELD(bodyVt, M2C_UNK (**)(void *, s32, s32, s32), 0x54)(M2C_FIELD(bodyVt, s16 *, 0x50) + body, outX, outY, outZ);
}

