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

void copy_matrix(void *, void *); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
f32 func_8023499C();                                /* extern */
M2C_UNK func_802D0154(f32 *, f32, M2C_UNK);         /* extern */
M2C_UNK func_803021B8(s32, void *, M2C_UNK, s32, s32); /* extern */
s32 func_80305E10(M2C_UNK, M2C_UNK);                /* extern */
extern s32 D_8032AA74;
extern f32 D_80343470;

void func_802D6F68(u8 *arg0, void *arg1) {
    f32 sp68[4];
    f32 sp38[12];
    s32 sp34;
    void *temp_v0;

    sp34 = D_8032AA74;
    math_mtx4Identity((float *)sp38);
    sp68[0] = M2C_FIELD(arg1, f32 *, 0x30);
    sp68[1] = M2C_FIELD(arg1, f32 *, 0x34);
    sp68[2] = M2C_FIELD(arg1, f32 *, 0x38);
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0xB0);
    do { M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK, void *), 0x1C)(M2C_FIELD(temp_v0, s16 *, 0x18) + arg0, 0xBECCCCCD, arg1); } while (0);
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x308);
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(M2C_FIELD(temp_v0, s16 *, 0x18) + arg0 + 0x258, 0xBF4CCCCD);
    copy_matrix(arg0 + 4, sp38);
    M2C_FIELD(arg0, s8 *, 0xAC) = 1;
    { f32 t = func_8023499C(); func_802D0154((f32 *)sp38, D_80343470 * t, 0x7A); }
    copy_matrix(arg0 + 0x25C, sp38);
    M2C_FIELD(arg0, s8 *, 0x304) = 1;
    func_803021B8(sp34 + 0x8F4, arg0 + 0x34C, 0x13, func_80305E10(0x2710, 0), 0x38);
}

