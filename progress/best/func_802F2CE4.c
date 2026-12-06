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

f64 func_80207130(M2C_UNK);                         /* extern */
M2C_UNK func_8021E66C(M2C_UNK);                     /* extern */
M2C_UNK func_8021E6EC(f64, f64);                    /* extern */
M2C_UNK update_rgba(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8021E87C(s32, M2C_UNK, M2C_UNK *);     /* extern */
s32 func_8022FF90(M2C_UNK *);                       /* extern */
M2C_UNK func_8023072C(M2C_UNK *, M2C_UNK *, s32);   /* extern */
M2C_UNK func_802ED694(void *);                      /* extern */
M2C_UNK func_802EDD04(void *);                      /* extern */
M2C_UNK func_802EDFD0();                            /* extern */
M2C_UNK func_803032A8(void *, s32 *);               /* extern */
extern M2C_UNK D_8032874C;
extern M2C_UNK D_80328750;
extern M2C_UNK D_8032875C;
extern M2C_UNK D_80328760;
extern u8 D_8032AA80;
extern f64 D_803443B0;
extern f64 D_803443D0;
extern s32 D_80348238;

void func_802F2CE4(u8 *arg0) {
    s32 sp3C;
    M2C_UNK sp30;
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v1;
    s32 var_a2;
    u8 temp_v0_2;
    u8 temp_v0_3;

    func_802EDFD0();
    func_802EDD04(arg0);
    if (M2C_FIELD(arg0, u8 *, 0xBD) == 0) {
        M2C_FIELD(arg0, u8 *, 0xA4) = 1U;
        temp_v0 = (((M2C_FIELD(arg0, s32 *, 0x1D0) - M2C_FIELD(arg0, s32 *, 0xEC)) - M2C_FIELD(arg0, s32 *, 0xF0)) - M2C_FIELD(arg0, s32 *, 0xF4)) - M2C_FIELD(arg0, s32 *, 0xFC);
        M2C_FIELD(arg0, f32 *, 0xC4) = (f32) func_80207130(0);
        M2C_FIELD(arg0, s32 *, 0x164) = temp_v0;
        D_80348238 = M2C_FIELD(arg0, s32 *, 0x1CC) + M2C_FIELD(arg0, s32 *, 0x1D4) + temp_v0;
        M2C_FIELD(arg0, u8 *, 0xBD) = 1U;
    }
    func_8021E6EC(D_803443B0, D_803443B0);
    func_8021E66C(1);
    temp_v0_2 = M2C_FIELD(arg0, u8 *, 0xA4);
    switch (temp_v0_2) {
    case 5:
        break;
    case 1:
        if (D_8032AA80 != 8) {
            M2C_FIELD(arg0, s32 *, 0x158) = 0x2710;
            M2C_FIELD(arg0, s32 *, 0x15C) = (s32) M2C_FIELD(arg0, s32 *, 0xEC);
        } else {
            M2C_FIELD(arg0, s32 *, 0x158) = 0x3E8;
            M2C_FIELD(arg0, s32 *, 0x15C) = (s32) M2C_FIELD(arg0, s32 *, 0xF0);
        }
        break;
    case 2:
        if (D_8032AA80 == 8) {
            M2C_FIELD(arg0, s32 *, 0x158) = 0x3E8;
            M2C_FIELD(arg0, s32 *, 0x15C) = (s32) M2C_FIELD(arg0, s32 *, 0xFC);
        } else if (D_8032AA80 == 6) {
            M2C_FIELD(arg0, s32 *, 0x158) = 0x2710;
            M2C_FIELD(arg0, s32 *, 0x15C) = (s32) M2C_FIELD(arg0, s32 *, 0xF8);
        } else {
            M2C_FIELD(arg0, s32 *, 0x158) = 0x3E8;
            M2C_FIELD(arg0, s32 *, 0x15C) = (s32) M2C_FIELD(arg0, s32 *, 0xF0);
        }
        break;
    case 3:
        if (D_8032AA80 == 8) {
            M2C_FIELD(arg0, s32 *, 0x158) = 0x3E8;
            M2C_FIELD(arg0, s32 *, 0x15C) = (s32) M2C_FIELD(arg0, s32 *, 0xF4);
            M2C_FIELD(arg0, s32 *, 0x1D0) = (s32) M2C_FIELD(arg0, s32 *, 0x1D0);
        }
        if (D_8032AA80 == 1) {
            M2C_FIELD(arg0, s32 *, 0x158) = 0x3E8;
            M2C_FIELD(arg0, s32 *, 0x15C) = (s32) M2C_FIELD(arg0, s32 *, 0xF4);
        }
        break;
    case 4:
        if (D_8032AA80 == 1) {
            M2C_FIELD(arg0, s32 *, 0x158) = 0x3E8;
            M2C_FIELD(arg0, s32 *, 0x15C) = (s32) M2C_FIELD(arg0, s32 *, 0xFC);
        }
        if (D_8032AA80 == 8) {
            M2C_FIELD(arg0, s32 *, 0x15C) = 0;
            M2C_FIELD(arg0, s32 *, 0x158) = 0x3E8;
        }
        break;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0xA4) >= 9) {
        M2C_FIELD(arg0, u8 *, 0xA4) = 8U;
    }
    if ((func_80207130(0) - (f64) M2C_FIELD(arg0, f32 *, 0xC4)) > 1.0) {
        temp_v0_2 = M2C_FIELD(arg0, u8 *, 0xA4);
        if (((s32) temp_v0_2 < 5) && (temp_v1 = M2C_FIELD(arg0, s32 *, 0x160), temp_a0 = M2C_FIELD(arg0, s32 *, 0x15C), ((temp_v1 < temp_a0) != 0)) && (temp_a0 != 0)) {
            temp_v0_4 = M2C_FIELD(arg0, s32 *, 0x158);
            M2C_FIELD(arg0, s32 *, 0x160) = (s32) (temp_v1 + temp_v0_4);
            M2C_FIELD(arg0, s32 *, 0x164) = (s32) (M2C_FIELD(arg0, s32 *, 0x164) + temp_v0_4);
            D_80348238 += temp_v0_4;
            func_803032A8(arg0 + 0x180, &D_80348238);
        } else {
            M2C_FIELD(arg0, u8 *, 0xA4) = (u8) (temp_v0_2 + 1);
            M2C_FIELD(arg0, s32 *, 0x160) = 0;
            M2C_FIELD(arg0, f32 *, 0xC4) = (f32) func_80207130(0);
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x15C) == 0) {
        M2C_FIELD(arg0, s32 *, 0x160) = 0;
        M2C_FIELD(arg0, u8 *, 0xA4) = (u8) (M2C_FIELD(arg0, u8 *, 0xA4) + 1);
        M2C_FIELD(arg0, f32 *, 0xC4) = (f32) func_80207130(0);
    }
    func_8021E66C(7);
    func_8021E6EC(0.0, 0.0);
    temp_v0_5 = M2C_FIELD(arg0, s32 *, 0x1D0);
    var_a2 = M2C_FIELD(arg0, s32 *, 0x164);
    if (temp_v0_5 < var_a2) {
        M2C_FIELD(arg0, s32 *, 0x164) = temp_v0_5;
        var_a2 = temp_v0_5;
    }
    func_8023072C(&sp30, &D_8032874C, var_a2);
    sp3C = 8 - (func_8022FF90(&sp30) % 8);
    update_rgba(0xFF, 0xFF, 0xFF, 0xFF);
    func_8021E87C((sp3C * 8) + 0xBE, 0x7A, &sp30);
    func_8021E66C(1);
    update_rgba(0x58, 0x80, 0xF8, 0xFF);
    func_8021E87C(0x30, 0x7A, &D_80328750);
    update_rgba(0, 0, 0, 0xFF);
    func_8021E66C(7);
    func_8021E6EC(0.0, 0.0);
    temp_v0_6 = M2C_FIELD(arg0, s32 *, 0x1D4) + M2C_FIELD(arg0, s32 *, 0x1CC) + M2C_FIELD(arg0, s32 *, 0x1D0);
    if (temp_v0_6 < D_80348238) {
        D_80348238 = temp_v0_6;
    }
    func_8023072C(&sp30, &D_8032875C, D_80348238);
    func_8021E87C(((0xA - (func_8022FF90(&sp30) % 10)) * 8) + 0xBE, 0x26, &sp30);
    func_8021E66C(0);
    func_8021E6EC(D_803443D0, D_803443D0);
    func_8021E87C(0x28, 0x26, &D_80328760);
    func_802ED694(arg0);
}
