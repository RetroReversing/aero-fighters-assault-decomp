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

M2C_UNK uvDobjSetModel(s32, M2C_UNK);                /* extern */
M2C_UNK uvDobjSetFlags(s32, M2C_UNK);                /* extern */
M2C_UNK initWeaponMount(void *, M2C_UNK, void *, s32); /* extern */
M2C_UNK setMountYawRange(void *, M2C_UNK);             /* extern */
M2C_UNK setMountPitchRange(void *, M2C_UNK);             /* extern */
M2C_UNK setMountRollRange(void *, M2C_UNK);             /* extern */
M2C_UNK setMountRange(void *, M2C_UNK);             /* extern */
M2C_UNK func_802D515C(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_80317114(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */

/* Sets up the second turret variant: display object, two weapon mounts with aim limits, and default tuning values (same layout as initTurretMounts). */ void func_802DB238(u8 *vehicle) {
    void *mountMtxArg;
    void *mountMtx;
    void *turretMount;
    void *vtable;

    uvDobjSetModel(M2C_FIELD(vehicle, s32 *, 4), 0x83);
    uvDobjSetFlags(M2C_FIELD(vehicle, s32 *, 4), 3);
    vtable = M2C_FIELD(vehicle, M2C_UNK **, 0x1A0);
    M2C_FIELD(vehicle, s32 *, 0x14) = 1;
    M2C_FIELD(vehicle, f32 *, 0x44) = 3.0f;
    M2C_FIELD(vtable, M2C_UNK (**)(void *, M2C_UNK), 0xBC)(M2C_FIELD(vtable, s16 *, 0xB8) + vehicle, 0x10);
    M2C_FIELD(vehicle, s8 *, 0x5E8) = 0;
    func_80317114(vehicle, 2, 0x3F800000, 0x21, 0x22);
    func_802D515C(vehicle + 0x1A4, 0x42700000, 0x41F00000);
    mountMtx = vehicle + 0x6A8;
    turretMount = vehicle + 0x1070;
    mountMtxArg = mountMtx;
    initWeaponMount(turretMount, 0x29, mountMtx, M2C_FIELD(vehicle, s32 *, 0x14));
    setMountRollRange(turretMount, 0xBFC90FE0);
    setMountPitchRange(turretMount, 0x3FC90FE0);
    setMountYawRange(turretMount, 0x40490FE0);
    setMountRange(turretMount, 0x447A0000);
    initWeaponMount(vehicle + 0x1204, 0x2C, mountMtx, M2C_FIELD(vehicle, s32 *, 0x14));
    M2C_FIELD(vehicle, s32 *, 0x664) = 0;
    M2C_FIELD(vehicle, f32 *, 0x70) = 1000.0f;
    M2C_FIELD(vehicle, f32 *, 0x74) = 180.0f;
    M2C_FIELD(vehicle, f32 *, 0x78) = 800.0f;
    M2C_FIELD(vehicle, f32 *, 0x7C) = 20.0f;
}

