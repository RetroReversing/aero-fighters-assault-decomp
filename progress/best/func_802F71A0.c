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

s32 func_802AEDD4();               /* extern */
s32 func_802EA078(void *, s32 *, s32 *, s32 *, s32 *, s32 *, void *, s32 *, s32 *, s32); /* extern */
s32 func_8030A2A8();                                /* extern */
extern s32 D_80328AF0;
extern s32 D_8032AA74;
extern u8 D_8032AA80;
extern s32 D_80348B50;

typedef struct {
    char pad0[0x8];
    s32 m8;
    char padC[0x54];
    s32 m60;
    s32 m64;
    s32 m68;
    s32 m6C;
    char pad70[0x14];
    s32 m84;
    s32 m88;
    s32 m8C;
    s32 m90;
    char pad94[0xC];
    s32 mA0;
    char padA4[0x4];
    s32 mA8;
    s32 mAC;
    char padB0[0xE];
    u8 mBE;
    char padBF[0x10D];
    s32 m1CC;
    s32 m1D0;
    s32 m1D4;
} Rec_func_802F71A0_arg0;

void func_802F71A0(u8 *arg0, u8 arg1) {
    s32 sp6C;
    s32 sp68;
    s32 sp64;
    s32 sp60;
    s32 sp5C;
    s32 sp58;
    s32 sp54;
    void *sp44;
    void *sp40;
    s32 *sp3C;
    s32 *temp_v1;
    s32 temp_t8;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a2;
    s32 var_v0;
    void *temp_t0;
    void *temp_v1_2;
    u8 *temp;

    (((Rec_func_802F71A0_arg0 *) arg0)->mBE) = arg1;
    var_a2 = D_80328AF0;
    if (var_a2 == 0) {
        var_a2 = (*(s32 *)0x8032aa80);
        D_80328AF0 = var_a2;
    }
    temp_v0 = func_802AEDD4(var_a2, 1);
    temp_v1 = arg0 + 0xB8;
    temp = arg0 + 0x1D4;
    temp_t0 = temp;
    sp3C = temp_v1;
    sp40 = temp_t0;
    (((Rec_func_802F71A0_arg0 *) arg0)->m60) = func_802EA078(arg0, arg0 + 0x64, arg0 + 0x68, arg0 + 0x6C, arg0 + 0x70, arg0 + 0x74, temp_t0, arg0 + 0x1D0, temp_v1, temp_v0);
    (((Rec_func_802F71A0_arg0 *) arg0)->mA8) = (s32) ((((Rec_func_802F71A0_arg0 *) arg0)->m64) + (((Rec_func_802F71A0_arg0 *) arg0)->m68) + (((Rec_func_802F71A0_arg0 *) arg0)->m6C));
    
    if (D_8032AA80 == 0xC) {
        var_v0 = 1;
    } else { var_v0=0; }
    if (var_v0 != 0) {
        temp_v0_2 = func_802AEDD4(D_80328AF0, 2);
        temp_v1_2 = arg0 + 0x9C;
        sp6C = temp_v0_2;
        sp44 = temp_v1_2;
        (((Rec_func_802F71A0_arg0 *) arg0)->m84) = func_802EA078(arg0, arg0 + 0x88, arg0 + 0x8C, arg0 + 0x90, arg0 + 0x94, arg0 + 0x98, temp_v1_2, &sp68, sp3C, temp_v0_2);
        func_802EA078(arg0, &sp68, &sp64, &sp60, &sp5C, &sp58, sp44, arg0 + 0xB4, &sp68, sp6C);
        (((Rec_func_802F71A0_arg0 *) arg0)->mAC) = (s32) ((((Rec_func_802F71A0_arg0 *) arg0)->m88) + (((Rec_func_802F71A0_arg0 *) arg0)->m8C) + (((Rec_func_802F71A0_arg0 *) arg0)->m90));
    }
    func_802EA078(arg0, &sp68, &sp64, &sp60, &sp5C, &sp58, sp40, &sp54, sp3C, func_802AEDD4(D_80328AF0, 1));
    if (((((Rec_func_802F71A0_arg0 *) arg0)->mBE) == 0) && (D_8032AA80 != 7) && (func_8030A2A8() != 0xA)) {
        (((Rec_func_802F71A0_arg0 *) arg0)->m1D4) = 0;
        (((Rec_func_802F71A0_arg0 *) arg0)->m1D0) = 0;
        (((Rec_func_802F71A0_arg0 *) arg0)->m1CC) = 0;
    }
    if (((((Rec_func_802F71A0_arg0 *) arg0)->mBE) == 0) && (func_8030A2A8() != 0xA)) {
        (((Rec_func_802F71A0_arg0 *) arg0)->m1D4) = 0;
        (((Rec_func_802F71A0_arg0 *) arg0)->m1D0) = 0;
        (((Rec_func_802F71A0_arg0 *) arg0)->m1CC) = 0;
    }
    (((Rec_func_802F71A0_arg0 *) arg0)->m8) = (s32) (*(s32 *)((s8 *)&D_80348B50 + 4));
    (((Rec_func_802F71A0_arg0 *) arg0)->mA0) += (*(s32 *)((s8 *)&D_80348B50 + 4));
    if ((s32) D_8032AA80 < 0xC) {
        temp_t8 = (*(s32 *)((s8 *)&D_80348B50 + 4)) + (((Rec_func_802F71A0_arg0 *) arg0)->m1D4);
        (((Rec_func_802F71A0_arg0 *) arg0)->m1D4) = (*(s32 *)((s8 *)&D_80348B50 + 4)) = temp_t8;
        (*(s32 *)((s8 *)&D_80348B50 + 4)) = (s32) ((*(s32 *)((s8 *)&D_80348B50 + 4)) + (((Rec_func_802F71A0_arg0 *) arg0)->m1D0) + (((Rec_func_802F71A0_arg0 *) arg0)->m1CC));
    }
}
