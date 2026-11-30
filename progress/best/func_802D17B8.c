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

M2C_UNK func_8021B240(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8021BAE0(s32);                         /* extern */
M2C_UNK func_80320CFC(s32);                         /* extern */

void func_802D17B8(u8 *arg0, s32 arg1) {
int *__repair_home1 = &arg1;

    u8 temp_v0;
    void *temp_v0_2;

    func_80320CFC((*__repair_home1) & 0xFF);
    temp_v0 = M2C_FIELD(arg0, u8 *, 0);
    switch (temp_v0) {
        case 0:
            temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x270);
            M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *), 0x7C)(M2C_FIELD(temp_v0_2, s16 *, 0x78) + arg0 + 0x1C0);
            func_8021BAE0(M2C_FIELD(arg0, s32 *, 4));
            M2C_FIELD(arg0, s32 *, 4) = 0xFFFF;
            break;
        case 1:
            func_8021B240(M2C_FIELD(arg0, s32 *, 4), 2, 0, 0);
            return;
    }
    return;
}
