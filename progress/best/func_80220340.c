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

M2C_UNK func_80203C18(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_8021DDE4();                            /* extern */
M2C_UNK func_8021F440(M2C_UNK);                     /* extern */
M2C_UNK func_802206A0();                            /* extern */
M2C_UNK func_802207E8(s32, s32, s32, s32);          /* extern */
M2C_UNK func_8022818C();                            /* extern */
M2C_UNK func_8022975C(M2C_UNK *, s32, M2C_UNK, s32 *); /* extern */
M2C_UNK func_80231A24(M2C_UNK *);                   /* extern */
M2C_UNK func_802333B0();                            /* extern */
s32 osVirtualToPhysical(s32, s32 **);               /* extern */
extern s32 D_8024E858;
extern s32 D_8024E86C;
extern u16 D_8024E874;
extern s32 D_8024E880;
extern M2C_UNK D_802537C0;
extern s32 D_8025BEA4;
extern s32 D_8025BEA8;
extern s32 *D_80273B90;
extern M2C_UNK D_80273B98;
extern M2C_UNK D_80273BA0;
extern M2C_UNK D_80273BA8;
extern M2C_UNK D_80273BB0;
extern M2C_UNK D_80273BB8;
extern s32 D_80273BC0;
extern s32 D_802744B4;
extern s32 D_802744B8;
extern s32 D_80275A5C;

void func_80220340(void) {
    u8 sp[256];
    s32 subroutine_arg0;
    s32 subroutine_arg1;
    s32 subroutine_arg2;
    s32 subroutine_arg3;
    M2C_UNK sp58;
    s32 *sp50;
    s32 *temp_t8;
    s32 *temp_v0;
    s32 *temp_v0_2;
    s32 *temp_v0_3;
    s32 temp_t1;
    s32 var_a1;
    s32 var_v1;

    if (D_8024E86C == 1) {
        func_80231A24(&D_802537C0);
        return;
    }
    D_8024E86C = 1;
    func_80203C18(0, 0);
    temp_v0 = D_80273B90;
    D_80273B90 = (s8 *) temp_v0 + 8;
    M2C_FIELD(temp_v0, s32 *, 0) = 0xBC000006;
    M2C_FIELD(temp_v0, s32 *, 4) = 0;
    temp_v0_2 = D_80273B90;
    D_80273B90 = temp_v0_2 + 8;
    M2C_FIELD(temp_v0_2, s32 *, 0) = 0xFF10013F;
    sp50 = temp_v0_2;
    M2C_FIELD(sp50, s32 *, 4) = osVirtualToPhysical(D_8024E858, &D_80273B90);
    func_802206A0();
    func_8021DDE4();
    func_802333B0();
    func_8021F440(1);
    func_8022818C();
    temp_t1 = D_8024E874 * 4;
    *(&D_80273B98 + temp_t1) = 0;
    *(&D_80273BA0 + temp_t1) = 0;
    *(&D_80273BA8 + temp_t1) = 0;
    *(&D_80273BB0 + temp_t1) = 0;
    *(&D_80273BB8 + temp_t1) = 0;
    D_8024E880 = 0;
    D_80275A5C = 0;
    D_80273BC0 = 0;
    var_a1 = 0;
    var_v1 = 0;
    if (D_802744B4 > 0) {
        do {
            var_a1 += 1;
            temp_v0_3 = D_802744B8 + var_v1;
            *temp_v0_3 |= 0x80000000;
            temp_t8 = *(s32 *)(D_802744B8 + var_v1);
            var_v1 += 4;
            *temp_t8 = 0;
        } while (var_a1 < D_802744B4);
    }
    D_802744B4 = 0;
    D_8025BEA8 = 0;
    D_8025BEA4 = 0;
    func_8022975C(&sp58, var_a1, 0x80000000, &D_802744B4);
    M2C_MEMCPY_ALIGNED(sp, &sp58, 0x3C);
    M2C_FIELD(sp, s32 *, 0x3C) = (s32) M2C_FIELD(&sp58, s32 *, 0x3C);
    func_802207E8(subroutine_arg0, subroutine_arg1, subroutine_arg2, subroutine_arg3);
}
