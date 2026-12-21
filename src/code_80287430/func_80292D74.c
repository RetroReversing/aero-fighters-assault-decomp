#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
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

s32 uvDobjAllocId(void); /* matched callee */
void setMountYawRange(void *, f32); /* matched callee */
void setMountPitchRange(void *, f32); /* matched callee */
void setMountRollRange(void *, f32); /* matched callee */
void func_802C57B0(void *, f32); /* matched callee */
void func_802C57CC(void *, f32); /* matched callee */
void func_802D2774(void *, unsigned char); /* matched callee */
void func_80318E00(void *, f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
void uvDobjSetModel(s32, s32);                /* extern */
void uvDobjSetFlags(s32, s32);                /* extern */
void initWeaponMount(void *, s32, f32 *, s32); /* extern */
f32 func_803096D8(f32, M2C_UNK, M2C_UNK);       /* extern */

typedef struct { s16 off; s16 pad; void (*fn)(); } VEnt;
void func_80292D74(u8 *arg0) {
    f32 sp30[16];
    void *temp_s1;

    M2C_FIELD(arg0, s32 *, 4) = uvDobjAllocId();
    uvDobjSetModel(M2C_FIELD(arg0, s32 *, 4), 0x107);
    uvDobjSetFlags(M2C_FIELD(arg0, s32 *, 4), 3);
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = (void *)(arg0 + 0x1A4);
    M2C_FIELD(arg0, VEnt **, 0x27C)[4].fn(arg0 + 0x1A4 + M2C_FIELD(arg0, VEnt **, 0x27C)[4].off, 1);
    M2C_FIELD(arg0, VEnt **, 0x27C)[20].fn(arg0 + 0x1A4 + M2C_FIELD(arg0, VEnt **, 0x27C)[20].off, M2C_FIELD(arg0, s32 *, 4));
    func_802D2774(arg0 + 0x1A4, 1U);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x1A0), M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x1A0), s16 *, 0xB0) + arg0, 5);
    M2C_FIELD(arg0, f32 *, 0x44) = 5.0f;
    func_80318E00(arg0, func_803096D8(20.0f, 5, 1));
    math_mtx4Identity(sp30);
    temp_s1 = arg0 + 0x280;
    initWeaponMount(temp_s1, 0x2A, sp30, 5);
    setMountYawRange(temp_s1, 60.0f);
    setMountPitchRange(temp_s1, 20.0f);
    setMountRollRange(temp_s1, -20.0f);
    func_802C57B0(temp_s1, 500.0f);
    func_802C57CC(temp_s1, 0.5f);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x1A0), M2C_UNK (**)(void *, M2C_UNK), 0xBC)(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x1A0), s16 *, 0xB8) + arg0, 0x20);
}

