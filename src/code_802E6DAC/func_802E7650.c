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

void func_802C5350(void *, s32); /* matched callee */
void func_8031694C(void *, u32); /* matched callee */
void func_80318E00(void *, f32); /* matched callee */
void func_80318EA4(void *, s32); /* matched callee */
f32 func_803096D8(f32, s32, M2C_UNK);               /* extern */
extern f32 D_80327BB4[];

void func_802E7650(u8 *arg0, s32 arg1) {
    s32 var_a2;
    u32 sp24;
    void *temp_a0;
    void *temp_a0_2;

    func_80318EA4(arg0, arg1);
    if (arg1 == 4) {
        var_a2 = 2;
    } else if (arg1 == 3) {
        var_a2 = 1;
    } else {
        var_a2 = arg1;
    }
    temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x770);
    if (temp_a0 != NULL) {
        sp24 = (u32) var_a2;
        func_8031694C(temp_a0, (u32) var_a2);
    }
    temp_a0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x774);
    if (temp_a0_2 != NULL) {
        func_8031694C(temp_a0_2, (u32) var_a2);
    }
    func_802C5350(arg0 + 0xEDC, M2C_FIELD(arg0, s32 *, 0x14));
    func_802C5350(arg0 + 0x1070, M2C_FIELD(arg0, s32 *, 0x14));
    func_802C5350(arg0 + 0x1204, M2C_FIELD(arg0, s32 *, 0x14));
    func_802C5350(arg0 + 0x1398, M2C_FIELD(arg0, s32 *, 0x14));
    func_80318E00(arg0, func_803096D8(D_80327BB4[M2C_FIELD(arg0, s32 *, 0x18)], M2C_FIELD(arg0, s32 *, 0x14), 0));
}

