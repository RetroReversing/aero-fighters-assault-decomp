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

M2C_UNK func_8021ACB0(s32, M2C_UNK);                /* extern */
M2C_UNK func_8021B838(s32, M2C_UNK);                /* extern */
s32 func_8021BA90();                                /* extern */
M2C_UNK func_80231A24(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_802D2774(void *, M2C_UNK);             /* extern */
M2C_UNK func_802D2890(void *, M2C_UNK);             /* extern */
void func_802D4F90(void *, M2C_UNK, M2C_UNK, M2C_UNK, f32); /* extern */
f32 func_803096D8(f32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_80318E00(void *, f32);                 /* extern */
extern M2C_UNK D_80329318;
extern M2C_UNK D_8032932C;
extern M2C_UNK D_8032934C;
extern f32 D_80344E24;

void func_802FFDC0(u8 *arg0) {
    s32 temp_v0;
    void *temp_s1;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;

    temp_v0 = func_8021BA90();
    temp_v0 = temp_v0;
    M2C_FIELD(arg0, s32 *, 4) = temp_v0;
    if (temp_v0 == 0xFFFF) {
        func_80231A24(&D_80329318, &D_8032932C, &D_8032934C, 0x47);
    }
    func_8021ACB0(M2C_FIELD(arg0, s32 *, 4), 0xD9);
    do { func_8021B838(M2C_FIELD(arg0, s32 *, 4), 3); } while (0);
    temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
    temp_s1 = arg0 + 0x1A4;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = temp_s1;
    M2C_FIELD(temp_v0_2, void (**)(void *, M2C_UNK), 0x24)(M2C_FIELD(temp_v0_2, s16 *, 0x20) + arg0 + 0x1A4, 1);
    temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
    M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *, s32), 0xA4)(M2C_FIELD(temp_v0_3, s16 *, 0xA0) + arg0 + 0x1A4, M2C_FIELD(arg0, s32 *, 4));
    do { temp_v0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x27C); } while (0);
    M2C_FIELD(temp_v0_4, M2C_UNK (**)(void *, f32), 0x9C)(M2C_FIELD(temp_v0_4, s16 *, 0x98) + arg0 + 0x1A4, 0.0f);
    func_802D2890(temp_s1, 0x447A0000);
    func_802D2774(temp_s1, 0);
    func_802D4F90(temp_s1, 0, 0xC3480000, 0xC3870000, 100.0f);
    func_802D4F90(temp_s1, 1, 0xC3480000, 0xC3870000, D_80344E24);
    temp_v0_5 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v0_5, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_5, s16 *, 0xB0) + arg0, 2);
    M2C_FIELD(arg0, f32 *, 0x44) = 2.0f;
    func_80318E00(arg0, func_803096D8(200.0f, 2, 1));
    M2C_FIELD(arg0, s8 *, 0x36C) = 0;
    M2C_FIELD(arg0, s8 *, 0x3A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x364) = 1;
}

