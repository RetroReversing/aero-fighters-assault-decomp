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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void *getAuxSlot(s32, s32);                  /* extern */
s32 setSubObjectLink(void *);                      /* extern */
s32 spawnDamageParts(void *);                      /* extern */
s32 func_803007C8(void *);                      /* extern */
s32 initAircraftState(void *arg0);                            /* extern */
s32 spawnStandardVehicleParts(void *);                      /* extern */
s32 setFireBaseChanceMode1();                            /* extern */
s32 setFireBaseChanceMode2();                            /* extern */
s32 setObjectAngle(void *, s32);             /* extern */
s32 setObjectPosition(void *, s32, s32, s32); /* extern */

s32 func_803014CC(void *arg0, s32 arg1, s32 arg2, u8 *arg3) {
    void *temp_v0;
    void *temp_v0_2;

    initAircraftState(arg0);
    if ((*(u8 *)((s8 *)arg0 + 0x28)) == 0) {
        func_803007C8(arg0);
        spawnDamageParts(arg0);
        spawnStandardVehicleParts(arg0);
    }
    temp_v0 = (*(s32 **)((s8 *)arg3 + 0x1A0));
    (*(s32 (**)(void *, s32))((s8 *)temp_v0 + 0xB4))((*(s16 *)((s8 *)temp_v0 + 0xB0)) + arg3, 4);
    setObjectPosition(arg3, 0xC5160000, 0x4541C000, 0x44160000);
    setObjectAngle(arg3, 0x43070000);
    temp_v0_2 = getAuxSlot(arg1, 1);
    (*(s32 *)((s8 *)temp_v0_2 + 0x78)) = (s32) ((*(s32 *)((s8 *)temp_v0_2 + 0x78)) & ~0x2000);
    setSubObjectLink(temp_v0_2);
    setFireBaseChanceMode2();
    setFireBaseChanceMode1();
    return 1;
}

