/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f32 func_803116F0(void *);                          /* extern */
M2C_UNK func_8031172C(void *, M2C_UNK *, s32, s32, s32, M2C_UNK *, s32); /* extern */
M2C_UNK func_80318E00(void *, f32);                 /* extern */
extern M2C_UNK D_8032AD74;
extern M2C_UNK D_8032AD80;
extern M2C_UNK D_8032ADBC;
extern M2C_UNK D_8032AEDC;
extern M2C_UNK D_8032AEE8;
extern M2C_UNK D_8032AF00;
extern M2C_UNK D_8032B044;
extern M2C_UNK D_8032B050;
extern M2C_UNK D_8032B08C;
extern M2C_UNK D_8032B1AC;
extern M2C_UNK D_8032B1B8;
extern M2C_UNK D_8032B20C;

void func_80311B70(u8 *arg0, s32 arg1) {
    s32 subroutine_arg2;
    M2C_UNK32 sp34;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    switch (arg1) {
    case 3:
        M2C_FIELD(arg0, s32 *, 0x300) = 5;
        M2C_FIELD(arg0, s32 *, 0x370) = 0x18;
        func_8031172C(arg0, &D_8032AD80, subroutine_arg2, M2C_FIELD(&D_8032AD74, s32 *, 4), M2C_FIELD(&D_8032AD74, s32 *, 8), &D_8032ADBC, 0xC3);
        sp34 = 0x44480000;
        break;
    case 4:
        M2C_FIELD(arg0, s32 *, 0x300) = 2;
        M2C_FIELD(arg0, s32 *, 0x370) = 0x1B;
        func_8031172C(arg0, &D_8032AEE8, subroutine_arg2, M2C_FIELD(&D_8032AEDC, s32 *, 4), M2C_FIELD(&D_8032AEDC, s32 *, 8), &D_8032AF00, 0xC2);
        sp34 = 0x41A00000;
        break;
    case 1:
        M2C_FIELD(arg0, s32 *, 0x300) = 5;
        M2C_FIELD(arg0, s32 *, 0x370) = 0x18;
        func_8031172C(arg0, &D_8032B050, subroutine_arg2, M2C_FIELD(&D_8032B044, s32 *, 4), M2C_FIELD(&D_8032B044, s32 *, 8), &D_8032B08C, 0xC0);
        sp34 = 0;
        break;
    case 2:
        M2C_FIELD(arg0, s32 *, 0x300) = 7;
        M2C_FIELD(arg0, s32 *, 0x370) = 0x16;
        func_8031172C(arg0, &D_8032B1B8, subroutine_arg2, M2C_FIELD(&D_8032B1AC, s32 *, 4), M2C_FIELD(&D_8032B1AC, s32 *, 8), &D_8032B20C, 0xC1);
        sp34 = 0x41A00000;
        break;
    }
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = (void *) (arg0 + 0x1A4);
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, s32), 0xA4)(M2C_FIELD(temp_v0, s16 *, 0xA0) + arg0 + 0x1A4, M2C_FIELD(arg0, s32 *, 4));
    temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
    M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK32), 0x94)(M2C_FIELD(temp_v0_2, s16 *, 0x90) + arg0 + 0x1A4, 0, 0, sp34);
    temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_3, s16 *, 0xB0) + arg0, 1);
    M2C_FIELD(arg0, f32 *, 0x44) = 5.0f;
    func_80318E00(arg0, func_803116F0(arg0));
}
