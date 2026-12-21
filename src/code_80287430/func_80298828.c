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

void func_80205AA0(s32, s32); /* matched callee */
void func_80205E0C(s32, s32); /* matched callee */
void func_80205EBC(s32, s32); /* matched callee */
void func_8022A210(void *, f32, f32, f32); /* matched callee */
void func_802977C0(void *); /* matched callee */
void func_802AA418(void *, s32, s32); /* matched callee */
void func_802B21A4(void *, s32, f32, f32, f32); /* matched callee */
void func_802BCEA0(void *); /* matched callee */
s32 func_80318784(void *); /* matched callee */
void func_80318D84(void *, f32, f32, f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK func_80224CA8(M2C_UNK);                     /* extern */
M2C_UNK mtxTranslateBy(f32 *, M2C_UNK, f32, f32); /* extern */
M2C_UNK func_802979B0(void *, f32 *);               /* extern */
M2C_UNK func_80297D2C(void *, s32);                 /* extern */
void *func_802AED6C(s32, M2C_UNK);                  /* extern */
M2C_UNK func_802B1DE8(void *);                      /* extern */
M2C_UNK mtxRotateAxis(f32 *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_80318C1C(void *, f32);             /* extern */

s32 func_80298828(u8 *arg0, s32 arg1, M2C_UNK arg2, u8 *arg3) {
    void *sp2C;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_v0;
    void *temp_v1;
    void *temp_v1_2;
    char sp38[0x28];
    M2C_UNK *temp;

    func_80224CA8(0x4E);
    func_80205AA0(0, 3);
    func_80205E0C(0, 4);
    func_80205EBC(0, 9);
    temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
    M2C_FIELD(temp_v1, s32 *, 0x7168) = 4;
    func_80205E0C(0, 4);
    temp_a0 = arg0 + 0x61C;
    sp2C = temp_a0;
    func_802B1DE8(temp_a0);
    temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x7BC);
    M2C_FIELD(temp_v1, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v1, s16 *, 0xB0) + arg0 + 0x61C, 2);
    func_80318C1C(temp_a0, 180.0f);
    func_802B21A4(temp_a0, 0, 0.0f, 0.0f, 500.0f);
    func_802B21A4(temp_a0, 1, 1000.0f, 0.0f, 500.0f);
    func_802AA418(M2C_FIELD(arg0, M2C_UNK **, 0x14), (s32) sp2C, 0);
    temp_a0_2 = arg0 + 0xCF0;
    sp2C = temp_a0_2;
    func_802977C0(temp_a0_2);
    math_mtx4Identity(sp38);
    mtxTranslateBy(sp38, 0x42F80000, -360.0f, 528.0f);
    mtxRotateAxis(sp38, 0x40490FE0, 0x7A);
    mtxRotateAxis(sp38, 0x3D8EFA39, 0x78);
    func_8022A210(sp38, 1.0f, 4.0f, 1.0f);
    func_802979B0(sp2C, sp38);
    func_80297D2C(arg0, func_80318784(arg3));
    temp_v1_2 = M2C_FIELD(arg3, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v1_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0xB4)(M2C_FIELD(temp_v1_2, s16 *, 0xB0) + arg3, 4, arg3);
    func_80318D84(arg3, 0.0f, -4000.0f, 600.0f);
    func_80318C1C(arg3, 0.0f);
    M2C_FIELD(arg0, s8 *, 0xB74) = 1;
    temp_v0 = func_802AED6C(arg1, 1);
    M2C_FIELD(temp_v0, s32 *, 0x78) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x78) & ~0x1000);
    func_802BCEA0(temp_v0);
    return 1;
}

