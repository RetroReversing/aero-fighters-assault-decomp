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

M2C_UNK noopObjHandler();                            /* extern */

/* Resets three vehicle sub-objects through their vtables: clears one state field and zeroes two float offsets. */ void func_802E54E4(u8 *vehicle) {
    void *subA;
    void *subB;
    void *subC;

    noopObjHandler();
    subA = M2C_FIELD(vehicle, M2C_UNK **, 0x1A0);
    M2C_FIELD(subA, M2C_UNK (**)(void *, void *), 0xAC)(M2C_FIELD(subA, s16 *, 0xA8) + vehicle, (void *)0);
    subB = M2C_FIELD(vehicle, M2C_UNK **, 0x368);
    M2C_FIELD(subB, M2C_UNK (**)(void *, f32), 0x54)(M2C_FIELD(subB, s16 *, 0x50) + vehicle + 0x2B8, 0.0f);
    subC = M2C_FIELD(vehicle, M2C_UNK **, 0x458);
    M2C_FIELD(subC, M2C_UNK (**)(void *, f32), 0x54)(M2C_FIELD(subC, s16 *, 0x50) + vehicle + 0x3A8, 0.0f);
}

