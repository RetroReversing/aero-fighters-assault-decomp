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

void func_80245AD0(void); /* matched callee */
void func_80245B14(void); /* matched callee */
s32 func_80238E34(s32, s32);                        /* extern */
M2C_UNK func_80244B3C(u8 *, u16 *, u16 *);          /* extern */
s32 func_80244C38(void *, u8 *, u8 *);              /* extern */
s32 func_80244F84(void *, u8 *);                    /* extern */
s32 func_802456A0(void *);                          /* extern */
s32 func_80245710(s32, s32, M2C_UNK, void *);       /* extern */
s32 func_80245B40(void *);                          /* extern */

s32 func_80238F10(s32 arg0, u8 *arg1, s32 arg2) {
    s32 sp78;
    s32 sp7A;
    s32 sp74;
    s32 sp50;
    s32 sp80;
    u16 sp7E;
    u16 sp7C;
    u8 sp5C;
    u8 *sp58;
    u8 sp38;
    s32 temp_t0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v1;
    s32 var_a0;
    u8 *var_a1;
    u8 *var_a2;
    u8 *var_a3;
    u8 *var_t1;
    u8 *var_v1;
    u8 temp_t3;
    u8 temp_t5;
    u8 *var_v0;

    func_80245AD0();
    sp80 = func_80238E34(arg0, arg2);
    func_80245B14();
    if (sp80 != 0) {
        return sp80;
    }
    M2C_FIELD(arg1, s32 *, 4) = arg0;
    M2C_FIELD(arg1, s32 *, 0) = 0;
    M2C_FIELD(arg1, s8 *, 0x65) = 0;
    M2C_FIELD(arg1, s32 *, 8) = arg2;
    temp_v0_5 = func_802456A0(arg1);
    if (temp_v0_5 != 0) {
        return temp_v0_5;
    }
    func_80244B3C(&sp5C, &sp7E, &sp7C);
    var_t1 = &sp5C;
    if ((sp7E != sp78) || (sp7C != sp7A)) {
        sp58 = var_t1;
        temp_v0_4 = func_80244F84(arg1, &sp5C);
        var_t1 = sp58;
        if (temp_v0_4 != 0) {
            return temp_v0_4;
        }
        if (temp_v0_4 != 0) {
            return temp_v0_4;
        }
        goto block_11;
    }
block_11:
    if (!(sp74 & 1)) {
        temp_v0_3 = func_80244C38(arg1, &sp5C, &sp38);
        if (temp_v0_3 != 0) {
            return temp_v0_3;
        }
        var_t1 = &sp38;
        var_a0 = 0;
        if (!(sp50 & 1)) {
            return 0xB;
        }
        goto block_18;
    }
    var_a0 = 0;
block_18:
    var_v0 = arg1;
    var_v1 = var_t1;
    var_a1 = var_t1 + 1;
    var_a2 = var_t1 + 2;
    var_a3 = var_t1 + 3;
    __repair_rows: {
        var_a0 += 4;
        M2C_FIELD(var_v0, u8 *, 0xC) = (u8) *var_v1;
        var_v0 += 4;
        M2C_FIELD(var_v0, u8 *, 9) = (u8) *var_a1;
        var_v1 += 4;
        M2C_FIELD(var_v0, u8 *, 0xA) = (u8) *var_a2;
        temp_t3 = *var_a3;
        var_a1 += 4;
        var_a2 += 4;
        var_a3 += 4;
        M2C_FIELD(var_v0, u8 *, 0xB) = temp_t3;
    }
if (var_a0 != 0x20) goto __repair_rows;
    M2C_FIELD(arg1, s32 *, 0x4C) = (s32) M2C_FIELD(var_t1, u8 *, 0x1B);
    temp_t5 = M2C_FIELD(var_t1, u8 *, 0x1A);
    temp_v0_6 = temp_t5 & 0xFF;
    temp_v1 = temp_v0_6 * 8;
    temp_t0 = temp_v1 + 8;
    M2C_FIELD(arg1, s32 *, 0x60) = (s32) ((temp_v0_6 * 2) + 3);
    M2C_FIELD(arg1, s32 *, 0x50) = 0x10;
    M2C_FIELD(arg1, s32 *, 0x54) = 8;
    M2C_FIELD(arg1, s32 *, 0x58) = temp_t0;
    M2C_FIELD(arg1, s32 *, 0x5C) = (s32) (temp_t0 + temp_v1);
    M2C_FIELD(arg1, u8 *, 0x64) = temp_t5;
    temp_v0_2 = func_80245710(M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, s32 *, 8), 7, arg1 + 0x2C);
    if (temp_v0_2 != 0) {
        return temp_v0_2;
    }
    temp_v0 = func_80245B40(arg1);
    M2C_FIELD(arg1, s32 *, 0) = (s32) (M2C_FIELD(arg1, s32 *, 0) | 1);
    return temp_v0;
}
