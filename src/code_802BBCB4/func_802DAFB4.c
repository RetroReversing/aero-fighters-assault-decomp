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
M2C_UNK setMountYawRange(void *, f32);             /* extern */
M2C_UNK setMountPitchRange(void *, f32);             /* extern */
M2C_UNK setMountRollRange(void *, f32);             /* extern */
M2C_UNK func_802C57B0(void *, f32);             /* extern */
M2C_UNK func_802D515C(void *, f32, f32);    /* extern */
M2C_UNK func_80317114(void *, M2C_UNK, f32, M2C_UNK, s32); /* extern */

void func_802DAFB4(u8 *arg0) {
    void *sp2C;
    void *temp_a2;
    void *temp_s1;
    void *temp_v0;

    uvDobjSetModel(M2C_FIELD(arg0, s32 *, 4), 0x85);
    uvDobjSetFlags(M2C_FIELD(arg0, s32 *, 4), 3);
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(arg0, s32 *, 0x14) = 1;
    M2C_FIELD(arg0, f32 *, 0x44) = 3.0f;
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK), 0xBC)(M2C_FIELD(temp_v0, s16 *, 0xB8) + arg0, 0xE);
    M2C_FIELD(arg0, s8 *, 0x5E8) = 0;
    func_80317114(arg0, 2, 1.0f, 0x21, 0x22);
    func_802D515C(arg0 + 0x1A4, 45.0f, 45.0f);
    temp_a2 = arg0 + 0x6A8;
    temp_s1 = arg0 + 0x1070;
    sp2C = temp_a2;
    initWeaponMount(temp_s1, 0x29, temp_a2, M2C_FIELD(arg0, s32 *, 0x14));
    setMountRollRange(temp_s1, -1.570797f);
    setMountPitchRange(temp_s1, 1.570797f);
    setMountYawRange(temp_s1, 3.141594f);
    func_802C57B0(temp_s1, 1000.0f);
    initWeaponMount(arg0 + 0x1204, 0x2C, temp_a2, M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0x664) = 0;
    M2C_FIELD(arg0, f32 *, 0x70) = 1000.0f;
    M2C_FIELD(arg0, f32 *, 0x74) = 180.0f;
    M2C_FIELD(arg0, f32 *, 0x78) = 800.0f;
    M2C_FIELD(arg0, f32 *, 0x7C) = 20.0f;
}

