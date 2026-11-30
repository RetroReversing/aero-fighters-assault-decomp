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

M2C_UNK func_802C5350(void *, s32);                 /* extern */
f32 func_803096D8(f32, s32, M2C_UNK);               /* extern */
M2C_UNK func_8031694C(s32, s32, s32);               /* extern */
M2C_UNK func_80318E00(void *, f32);                 /* extern */
M2C_UNK func_80318EA4();                            /* extern */
extern f32 D_80327BB4[];

void func_802E7650(u8 *arg0, s32 arg1) {
int *__repair_home1 = &arg1;

    s32 sp24;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 var_a2;

    func_80318EA4();
    if ((*__repair_home1) == 4) {
        var_a2 = 2;
    } else {
        var_a2 = (*__repair_home1);
        if ((*__repair_home1) == 3) {
            var_a2 = 1;
        }
    }
    temp_a0 = M2C_FIELD(arg0, s32 *, 0x770);
    if (temp_a0 != 0) {
        sp24 = var_a2;
        func_8031694C(temp_a0, var_a2, var_a2);
    }
    temp_a0_2 = M2C_FIELD(arg0, s32 *, 0x774);
    if (temp_a0_2 != 0) {
        func_8031694C(temp_a0_2, var_a2, var_a2);
    }
    func_802C5350(arg0 + 0xEDC, M2C_FIELD(arg0, s32 *, 0x14));
    func_802C5350(arg0 + 0x1070, M2C_FIELD(arg0, s32 *, 0x14));
    func_802C5350(arg0 + 0x1204, M2C_FIELD(arg0, s32 *, 0x14));
    func_802C5350(arg0 + 0x1398, M2C_FIELD(arg0, s32 *, 0x14));
    func_80318E00(arg0, func_803096D8(D_80327BB4[M2C_FIELD(arg0, s32 *, 0x18)], M2C_FIELD(arg0, s32 *, 0x14), 0));
}
