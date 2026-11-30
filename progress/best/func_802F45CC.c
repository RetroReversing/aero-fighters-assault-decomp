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

M2C_UNK func_8021E66C(M2C_UNK);                     /* extern */
M2C_UNK func_8021E6EC(f64, f64);                    /* extern */
M2C_UNK update_rgba(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8021E87C(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_8021EC9C();                            /* extern */
M2C_UNK func_802233EC(M2C_UNK);                     /* extern */
s32 func_8022FF90(M2C_UNK *);                       /* extern */
M2C_UNK func_8023072C(M2C_UNK *, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_8023413C(s32);                         /* extern */
M2C_UNK func_802344F4(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_802EDD04();                            /* extern */
M2C_UNK func_802EDFD0(void *);                      /* extern */
M2C_UNK func_802F3634(void *, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_802F3F2C(void *, M2C_UNK, s32, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_802F40CC(void *, M2C_UNK);             /* extern */
M2C_UNK func_802F61B0(void *, M2C_UNK);             /* extern */
extern M2C_UNK D_803287DC;
extern M2C_UNK D_803287E0;
extern M2C_UNK D_803287E4;
extern M2C_UNK D_803287F4;
extern M2C_UNK D_80328800;
extern M2C_UNK D_80328810;
extern M2C_UNK D_80328820;
extern M2C_UNK D_80328828;
extern M2C_UNK D_8032882C;
extern M2C_UNK D_80328830;
extern M2C_UNK D_8032883C;
extern M2C_UNK D_8032884C;
extern M2C_UNK D_8032885C;
extern M2C_UNK D_80328868;
extern u8 D_8032AA80;
extern f32 D_8034440C;
extern f32 D_80344410;
extern f32 D_80344414;
extern f64 D_80344418;
extern f32 D_80344434;
extern f32 D_80344438;
extern f64 D_80344440;

void func_802F45CC(void *arg0) {
    s32 sp4C;
    M2C_UNK sp40;
    s32 temp_a2;
    s32 temp_a2_10;
    s32 temp_a2_11;
    s32 temp_a2_12;
    s32 temp_a2_13;
    s32 temp_a2_14;
    s32 temp_a2_15;
    s32 temp_a2_16;
    s32 temp_a2_17;
    s32 temp_a2_18;
    s32 temp_a2_19;
    s32 temp_a2_20;
    s32 temp_a2_21;
    s32 temp_a2_22;
    s32 temp_a2_23;
    s32 temp_a2_24;
    s32 temp_a2_25;
    s32 temp_a2_26;
    s32 temp_a2_27;
    s32 temp_a2_28;
    s32 temp_a2_29;
    s32 temp_a2_2;
    s32 temp_a2_30;
    s32 temp_a2_31;
    s32 temp_a2_32;
    s32 temp_a2_33;
    s32 temp_a2_34;
    s32 temp_a2_35;
    s32 temp_a2_36;
    s32 temp_a2_37;
    s32 temp_a2_38;
    s32 temp_a2_39;
    s32 temp_a2_3;
    s32 temp_a2_40;
    s32 temp_a2_41;
    s32 temp_a2_42;
    s32 temp_a2_43;
    s32 temp_a2_4;
    s32 temp_a2_5;
    s32 temp_a2_6;
    s32 temp_a2_7;
    s32 temp_a2_8;
    s32 temp_a2_9;
    s32 temp_a3;
    s32 temp_a3_2;
    s32 temp_a3_3;
    s32 temp_a3_4;
    s32 temp_a3_5;
    s32 temp_a3_6;
    s32 temp_a3_7;
    s32 temp_a3_8;
    s32 temp_a3_9;
    s32 temp_lo;
    u8 temp_t2;
    u8 temp_t3;

    func_802EDD04();
    func_802EDFD0(arg0);
    func_8021E66C(1);
    func_8021E6EC(0.0, 1.0);
    if (M2C_FIELD(arg0, s32 *, 0x68) == 0x2710) {
        M2C_FIELD(arg0, s32 *, 0x104) = 0x4E20;
    } else {
        M2C_FIELD(arg0, s32 *, 0x104) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x6C) == 0x4E20) {
        M2C_FIELD(arg0, s32 *, 0x108) = 0x9C40;
    } else {
        M2C_FIELD(arg0, s32 *, 0x108) = 0;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x1BC) != 6) && (D_8032AA80 != 0xD)) {
        func_802233EC(0x800000);
        temp_t2 = M2C_FIELD(arg0, u8 *, 0x1CA);
        switch (temp_t2) {                          /* switch 1 */
        case 0:                                     /* switch 1 */
            M2C_FIELD(arg0, s32 *, 0x158) = 0x3E8;
            M2C_FIELD(arg0, f32 *, 0xD0) = 0.0f;
            func_802F3634(arg0, 0x98, 0xA8, M2C_FIELD(arg0, s32 *, 0x1C0), M2C_FIELD(arg0, s32 *, 8), 0x3E8, M2C_FIELD(arg0, u8 *, 0x1C9) * 0x3E8);
            func_802F3634(arg0, 0x98, 0x90, M2C_FIELD(arg0, s32 *, 0xB8), 0, 0x2710, 0x13880);
            func_802F3634(arg0, 0x98, 0x78, M2C_FIELD(arg0, s32 *, 0x68), 0, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x60, M2C_FIELD(arg0, s32 *, 0x6C), 0, 0x2710, 0x4E20);
            temp_a2 = M2C_FIELD(arg0, s32 *, 0x1C0);
            func_802F3F2C(arg0, 1, temp_a2, 0xC8, 0xB7, M2C_FIELD(arg0, s32 *, 8), temp_a2 + M2C_FIELD(arg0, s32 *, 0x1E0));
            temp_a2_2 = M2C_FIELD(arg0, s32 *, 0xB8);
            func_802F3F2C(arg0, 2, temp_a2_2, 0xC8, 0x9F, 0, temp_a2_2 + M2C_FIELD(arg0, s32 *, 0x1DC));
            func_802F3F2C(arg0, 3, M2C_FIELD(arg0, s32 *, 0x68), 0xC8, 0x87, 0, 0);
            func_802F3F2C(arg0, 4, M2C_FIELD(arg0, s32 *, 0x6C), 0xC8, 0x6F, 0, 0);
            break;
        case 1:                                     /* switch 1 */
            M2C_FIELD(arg0, s32 *, 0x158) = 0x2710;
            M2C_FIELD(arg0, f32 *, 0xD0) = (f32) D_8034440C;
            func_802F3634(arg0, 0x98, 0xA8, M2C_FIELD(arg0, s32 *, 0x1C0), 0x1869F, 0x3E8, M2C_FIELD(arg0, u8 *, 0x1C9) * 0x3E8);
            func_802F3634(arg0, 0x98, 0x90, M2C_FIELD(arg0, s32 *, 0xB8), M2C_FIELD(arg0, s32 *, 8), 0x2710, 0x13880);
            func_802F3634(arg0, 0x98, 0x78, M2C_FIELD(arg0, s32 *, 0x68), 0, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x60, M2C_FIELD(arg0, s32 *, 0x6C), 0, 0x2710, 0x4E20);
            temp_a2_3 = M2C_FIELD(arg0, s32 *, 0x1C0);
            func_802F3F2C(arg0, 1, temp_a2_3, 0xC8, 0xB7, temp_a2_3, temp_a2_3 + M2C_FIELD(arg0, s32 *, 0x1E0));
            temp_a2_4 = M2C_FIELD(arg0, s32 *, 0xB8);
            func_802F3F2C(arg0, 2, temp_a2_4, 0xC8, 0x9F, M2C_FIELD(arg0, s32 *, 8), temp_a2_4 + M2C_FIELD(arg0, s32 *, 0x1DC));
            func_802F3F2C(arg0, 3, M2C_FIELD(arg0, s32 *, 0x68), 0xC8, 0x87, 0, 0);
            func_802F3F2C(arg0, 4, M2C_FIELD(arg0, s32 *, 0x6C), 0xC8, 0x6F, 0, 0);
            break;
        case 2:                                     /* switch 1 */
            M2C_FIELD(arg0, s32 *, 0x158) = 0x3E8;
            M2C_FIELD(arg0, f32 *, 0xD0) = (f32) D_80344410;
            func_802F3634(arg0, 0x98, 0xA8, M2C_FIELD(arg0, s32 *, 0x1C0), 0x1869F, 0x3E8, M2C_FIELD(arg0, u8 *, 0x1C9) * 0x3E8);
            func_802F3634(arg0, 0x98, 0x90, M2C_FIELD(arg0, s32 *, 0xB8), 0x1869F, 0x2710, 0x13880);
            func_802F3634(arg0, 0x98, 0x78, M2C_FIELD(arg0, s32 *, 0x68), M2C_FIELD(arg0, s32 *, 8), 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x60, M2C_FIELD(arg0, s32 *, 0x6C), 0, 0x2710, 0x4E20);
            temp_a2_5 = M2C_FIELD(arg0, s32 *, 0x1C0);
            func_802F3F2C(arg0, 1, temp_a2_5, 0xC8, 0xB7, temp_a2_5, temp_a2_5 + M2C_FIELD(arg0, s32 *, 0x1E0));
            temp_a2_6 = M2C_FIELD(arg0, s32 *, 0xB8);
            func_802F3F2C(arg0, 2, temp_a2_6, 0xC8, 0x9F, temp_a2_6, temp_a2_6 + M2C_FIELD(arg0, s32 *, 0x1DC));
            temp_a2_7 = M2C_FIELD(arg0, s32 *, 0x68);
            func_802F3F2C(arg0, 3, temp_a2_7, 0xC8, 0x87, M2C_FIELD(arg0, s32 *, 8), temp_a2_7);
            func_802F3F2C(arg0, 4, M2C_FIELD(arg0, s32 *, 0x6C), 0xC8, 0x6F, 0, 0);
            break;
        case 3:                                     /* switch 1 */
            M2C_FIELD(arg0, s32 *, 0x158) = 0x2710;
            M2C_FIELD(arg0, f32 *, 0xD0) = (f32) D_80344414;
            func_802F3634(arg0, 0x98, 0xA8, M2C_FIELD(arg0, s32 *, 0x1C0), 0x1869F, 0x3E8, M2C_FIELD(arg0, u8 *, 0x1C9) * 0x3E8);
            func_802F3634(arg0, 0x98, 0x90, M2C_FIELD(arg0, s32 *, 0xB8), 0x1869F, 0x2710, 0x13880);
            func_802F3634(arg0, 0x98, 0x78, M2C_FIELD(arg0, s32 *, 0x68), 0x1869F, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x60, M2C_FIELD(arg0, s32 *, 0x6C), M2C_FIELD(arg0, s32 *, 8), 0x2710, 0x4E20);
            temp_a2_8 = M2C_FIELD(arg0, s32 *, 0x1C0);
            func_802F3F2C(arg0, 1, temp_a2_8, 0xC8, 0xB7, temp_a2_8, temp_a2_8 + M2C_FIELD(arg0, s32 *, 0x1E0));
            temp_a2_9 = M2C_FIELD(arg0, s32 *, 0xB8);
            func_802F3F2C(arg0, 2, temp_a2_9, 0xC8, 0x9F, temp_a2_9, temp_a2_9 + M2C_FIELD(arg0, s32 *, 0x1DC));
            temp_a2_10 = M2C_FIELD(arg0, s32 *, 0x68);
            func_802F3F2C(arg0, 3, temp_a2_10, 0xC8, 0x87, temp_a2_10, temp_a2_10 + M2C_FIELD(arg0, s32 *, 0x104));
            temp_a2_11 = M2C_FIELD(arg0, s32 *, 0x6C);
            func_802F3F2C(arg0, 4, temp_a2_11, 0xC8, 0x6F, M2C_FIELD(arg0, s32 *, 8), temp_a2_11);
            break;
        case 4:                                     /* switch 1 */
            M2C_FIELD(arg0, s32 *, 0x158) = 0x64;
            M2C_FIELD(arg0, f32 *, 0xD0) = 0.0f;
            func_802F3634(arg0, 0x98, 0xA8, M2C_FIELD(arg0, s32 *, 0x1C0), 0x1869F, 0x3E8, M2C_FIELD(arg0, u8 *, 0x1C9) * 0x3E8);
            func_802F3634(arg0, 0x98, 0x90, M2C_FIELD(arg0, s32 *, 0xB8), 0x1869F, 0x2710, 0x13880);
            func_802F3634(arg0, 0x98, 0x78, M2C_FIELD(arg0, s32 *, 0x68), 0x1869F, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x60, M2C_FIELD(arg0, s32 *, 0x6C), 0x1869F, 0x2710, 0x4E20);
            temp_a2_12 = M2C_FIELD(arg0, s32 *, 0x1C0);
            func_802F3F2C(arg0, 1, temp_a2_12, 0xC8, 0xB7, temp_a2_12, temp_a2_12 + M2C_FIELD(arg0, s32 *, 0x1E0));
            temp_a2_13 = M2C_FIELD(arg0, s32 *, 0xB8);
            func_802F3F2C(arg0, 2, temp_a2_13, 0xC8, 0x9F, temp_a2_13, temp_a2_13 + M2C_FIELD(arg0, s32 *, 0x1DC));
            temp_a2_14 = M2C_FIELD(arg0, s32 *, 0x68);
            func_802F3F2C(arg0, 3, temp_a2_14, 0xC8, 0x87, temp_a2_14, temp_a2_14 + M2C_FIELD(arg0, s32 *, 0x104));
            temp_a2_15 = M2C_FIELD(arg0, s32 *, 0x6C);
            func_802F3F2C(arg0, 4, temp_a2_15, 0xC8, 0x6F, temp_a2_15, temp_a2_15 + M2C_FIELD(arg0, s32 *, 0x108));
            break;
        case 5:                                     /* switch 1 */
            M2C_FIELD(arg0, s32 *, 0x158) = 0x64;
            M2C_FIELD(arg0, f32 *, 0xD0) = 0.0f;
            func_802F3634(arg0, 0x98, 0xA8, M2C_FIELD(arg0, s32 *, 0x1C0), 0x1869F, 0x3E8, M2C_FIELD(arg0, u8 *, 0x1C9) * 0x3E8);
            func_802F3634(arg0, 0x98, 0x90, M2C_FIELD(arg0, s32 *, 0xB8), 0x1869F, 0x2710, 0x13880);
            func_802F3634(arg0, 0x98, 0x78, M2C_FIELD(arg0, s32 *, 0x68), 0x1869F, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x60, M2C_FIELD(arg0, s32 *, 0x6C), 0x1869F, 0x2710, 0x4E20);
            temp_a2_16 = M2C_FIELD(arg0, s32 *, 0x1C0);
            func_802F3F2C(arg0, 1, temp_a2_16, 0xC8, 0xB7, temp_a2_16, temp_a2_16 + M2C_FIELD(arg0, s32 *, 0x1E0));
            temp_a2_17 = M2C_FIELD(arg0, s32 *, 0xB8);
            func_802F3F2C(arg0, 2, temp_a2_17, 0xC8, 0x9F, temp_a2_17, temp_a2_17 + M2C_FIELD(arg0, s32 *, 0x1DC));
            temp_a2_18 = M2C_FIELD(arg0, s32 *, 0x68);
            func_802F3F2C(arg0, 3, temp_a2_18, 0xC8, 0x87, temp_a2_18, temp_a2_18 + M2C_FIELD(arg0, s32 *, 0x104));
            temp_a2_19 = M2C_FIELD(arg0, s32 *, 0x6C);
            func_802F3F2C(arg0, 4, temp_a2_19, 0xC8, 0x6F, temp_a2_19, temp_a2_19 + M2C_FIELD(arg0, s32 *, 0x108));
            /* fallthrough */
        default:                                    /* switch 1 */
            M2C_FIELD(arg0, s32 *, 0x158) = 0x64;
            M2C_FIELD(arg0, f32 *, 0xD0) = 0.0f;
            func_802F3634(arg0, 0x98, 0xA8, M2C_FIELD(arg0, s32 *, 0x1C0), 0x1869F, 0x3E8, M2C_FIELD(arg0, u8 *, 0x1C9) * 0x3E8);
            func_802F3634(arg0, 0x98, 0x90, M2C_FIELD(arg0, s32 *, 0xB8), 0x1869F, 0x2710, 0x13880);
            func_802F3634(arg0, 0x98, 0x78, M2C_FIELD(arg0, s32 *, 0x68), 0x1869F, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x60, M2C_FIELD(arg0, s32 *, 0x6C), 0x1869F, 0x2710, 0x4E20);
            temp_a2_20 = M2C_FIELD(arg0, s32 *, 0x1C0);
            func_802F3F2C(arg0, 1, temp_a2_20, 0xC8, 0xB7, temp_a2_20, temp_a2_20 + M2C_FIELD(arg0, s32 *, 0x1E0));
            temp_a2_21 = M2C_FIELD(arg0, s32 *, 0xB8);
            func_802F3F2C(arg0, 2, temp_a2_21, 0xC8, 0x9F, temp_a2_21, temp_a2_21 + M2C_FIELD(arg0, s32 *, 0x1DC));
            temp_a2_22 = M2C_FIELD(arg0, s32 *, 0x68);
            func_802F3F2C(arg0, 3, temp_a2_22, 0xC8, 0x87, temp_a2_22, temp_a2_22 + M2C_FIELD(arg0, s32 *, 0x104));
            temp_a2_23 = M2C_FIELD(arg0, s32 *, 0x6C);
            func_802F3F2C(arg0, 4, temp_a2_23, 0xC8, 0x6F, temp_a2_23, temp_a2_23 + M2C_FIELD(arg0, s32 *, 0x108));
            break;
        }
        func_8021E66C(7);
        temp_a2_24 = M2C_FIELD(arg0, s32 *, 0xA0);
        temp_a3 = M2C_FIELD(arg0, s32 *, 0x1D4) + M2C_FIELD(arg0, s32 *, 0x1D0);
        if ((temp_a2_24 >= temp_a3) || (M2C_FIELD(arg0, u8 *, 0x1CA) == 5)) {
            func_8023072C(&sp40, &D_803287DC, temp_a3, temp_a3);
            sp4C = 8 - (func_8022FF90(&sp40) % 8);
            update_rgba(0, 0, 0, 0xFF);
            func_8021E87C((sp4C * 8) + 0xC8, 0x26, &sp40);
            M2C_FIELD(arg0, s8 *, 0xC0) = 0;
        } else {
            func_8023072C(&sp40, &D_803287E0, temp_a2_24, temp_a3);
            sp4C = 8 - (func_8022FF90(&sp40) % 8);
            update_rgba(0, 0, 0, 0xFF);
            func_8021E87C((sp4C * 8) + 0xC8, 0x26, &sp40);
        }
        func_8021EC9C();
        func_802F40CC(arg0, 4);
        func_802F61B0(arg0, 4);
        func_8021E66C(1);
        update_rgba(0xFF, 0xFF, 0xFF, 0xFF);
        func_8021E87C(0x28, 0xB0, &D_803287E4);
        func_8021E87C(0x28, 0x98, &D_803287F4);
        func_8021E87C(0x28, 0x80, &D_80328800);
        func_8021E87C(0x28, 0x68, &D_80328810);
        func_8021E66C(0);
        func_8021E6EC(D_80344418, D_80344418);
        update_rgba(0, 0, 0, 0xFF);
        func_8021E87C(0x28, 0x26, &D_80328820);
        func_8021EC9C();
        return;
    }
    func_802233EC(0x800000);
    func_802344F4(M2C_FIELD(arg0, s32 *, 0x38), 9, 0x14, 0xB, 1, 2, 0x9C, 0xB4, 0);
    func_8023413C(M2C_FIELD(arg0, s32 *, 0x38));
    func_802344F4(M2C_FIELD(arg0, s32 *, 0x3C), 9, 0x14, 0xB, 1, 2, 0x9C, 0x9C, 0);
    func_8023413C(M2C_FIELD(arg0, s32 *, 0x3C));
    func_802344F4(M2C_FIELD(arg0, s32 *, 0x40), 9, 0x14, 0xB, 1, 2, 0x9C, 0x84, 0);
    func_8023413C(M2C_FIELD(arg0, s32 *, 0x40));
    func_802344F4(M2C_FIELD(arg0, s32 *, 0x44), 9, 0x14, 0xB, 1, 2, 0x9C, 0x6C, 0);
    func_8023413C(M2C_FIELD(arg0, s32 *, 0x44));
    temp_t3 = M2C_FIELD(arg0, u8 *, 0x1CA);
    switch (temp_t3) {                              /* switch 2 */
    case 0:                                         /* switch 2 */
        temp_lo = M2C_FIELD(arg0, s32 *, 0x1C0) * 0x3E8;
        M2C_FIELD(arg0, s32 *, 0x158) = 0x3E8;
        M2C_FIELD(arg0, f32 *, 0xD0) = 0.0f;
        func_802F3634(arg0, 0x98, 0xA8, temp_lo, M2C_FIELD(arg0, s32 *, 8), 0x3E8, temp_lo);
        func_802F3634(arg0, 0x98, 0x90, M2C_FIELD(arg0, s32 *, 0x68), 0, 0x3E8, 0x2710);
        func_802F3634(arg0, 0x98, 0x78, M2C_FIELD(arg0, s32 *, 0x6C), 0, 0x2710, 0x4E20);
        func_802F3634(arg0, 0x98, 0x60, M2C_FIELD(arg0, s32 *, 0x74), 0, 0x64, 0x3D090);
        temp_a2_25 = M2C_FIELD(arg0, s32 *, 0x1C0) * 0x3E8;
        func_802F3F2C(arg0, 1, temp_a2_25, 0xC8, 0xB7, M2C_FIELD(arg0, s32 *, 8), temp_a2_25 + M2C_FIELD(arg0, s32 *, 0x1C4));
        func_802F3F2C(arg0, 2, M2C_FIELD(arg0, s32 *, 0x68), 0xC8, 0x9F, 0, 0);
        func_802F3F2C(arg0, 3, M2C_FIELD(arg0, s32 *, 0x6C), 0xC8, 0x87, 0, 0);
        func_802F3F2C(arg0, 5, M2C_FIELD(arg0, s32 *, 0x74), 0xC8, 0x6F, 0, 0);
        break;
    case 1:                                         /* switch 2 */
        M2C_FIELD(arg0, s32 *, 0x158) = 0x3E8;
        M2C_FIELD(arg0, f32 *, 0xD0) = (f32) D_80344434;
        temp_a3_2 = M2C_FIELD(arg0, s32 *, 0x1C0) * 0x3E8;
        func_802F3634(arg0, 0x98, 0xA8, temp_a3_2, 0x1869F, 0x3E8, temp_a3_2);
        func_802F3634(arg0, 0x98, 0x90, M2C_FIELD(arg0, s32 *, 0x68), M2C_FIELD(arg0, s32 *, 8), 0x3E8, 0x2710);
        func_802F3634(arg0, 0x98, 0x78, M2C_FIELD(arg0, s32 *, 0x6C), 0, 0x2710, 0x4E20);
        func_802F3634(arg0, 0x98, 0x60, M2C_FIELD(arg0, s32 *, 0x74), 0, 0x64, 0x3D090);
        temp_a2_26 = M2C_FIELD(arg0, s32 *, 0x1C0) * 0x3E8;
        func_802F3F2C(arg0, 1, temp_a2_26, 0xC8, 0xB7, temp_a2_26, temp_a2_26 + M2C_FIELD(arg0, s32 *, 0x1C4));
        temp_a2_27 = M2C_FIELD(arg0, s32 *, 0x68);
        func_802F3F2C(arg0, 2, temp_a2_27, 0xC8, 0x9F, M2C_FIELD(arg0, s32 *, 8), temp_a2_27 + M2C_FIELD(arg0, s32 *, 0x104));
        func_802F3F2C(arg0, 3, M2C_FIELD(arg0, s32 *, 0x6C), 0xC8, 0x87, 0, 0);
        func_802F3F2C(arg0, 5, M2C_FIELD(arg0, s32 *, 0x74), 0xC8, 0x6F, 0, 0);
        break;
    case 2:                                         /* switch 2 */
        M2C_FIELD(arg0, s32 *, 0x158) = 0x2710;
        M2C_FIELD(arg0, f32 *, 0xD0) = (f32) D_80344438;
        temp_a3_3 = M2C_FIELD(arg0, s32 *, 0x1C0) * 0x3E8;
        func_802F3634(arg0, 0x98, 0xA8, temp_a3_3, 0x1869F, 0x3E8, temp_a3_3);
        func_802F3634(arg0, 0x98, 0x90, M2C_FIELD(arg0, s32 *, 0x68), 0x1869F, 0x3E8, 0x2710);
        func_802F3634(arg0, 0x98, 0x78, M2C_FIELD(arg0, s32 *, 0x6C), M2C_FIELD(arg0, s32 *, 8), 0x2710, 0x4E20);
        func_802F3634(arg0, 0x98, 0x60, M2C_FIELD(arg0, s32 *, 0x74), 0, 0x64, 0x3D090);
        temp_a2_28 = M2C_FIELD(arg0, s32 *, 0x1C0) * 0x3E8;
        func_802F3F2C(arg0, 1, temp_a2_28, 0xC8, 0xB7, temp_a2_28, temp_a2_28 + M2C_FIELD(arg0, s32 *, 0x1C4));
        temp_a2_29 = M2C_FIELD(arg0, s32 *, 0x68);
        func_802F3F2C(arg0, 2, temp_a2_29, 0xC8, 0x9F, temp_a2_29, temp_a2_29 + M2C_FIELD(arg0, s32 *, 0x104));
        temp_a2_30 = M2C_FIELD(arg0, s32 *, 0x6C);
        func_802F3F2C(arg0, 3, temp_a2_30, 0xC8, 0x87, M2C_FIELD(arg0, s32 *, 8), temp_a2_30 + M2C_FIELD(arg0, s32 *, 0x108));
        func_802F3F2C(arg0, 5, M2C_FIELD(arg0, s32 *, 0x74), 0xC8, 0x6F, 0, 0);
        break;
    case 3:                                         /* switch 2 */
        M2C_FIELD(arg0, s32 *, 0x158) = 0x64;
        M2C_FIELD(arg0, f32 *, 0xD0) = 0.0f;
        temp_a3_4 = M2C_FIELD(arg0, s32 *, 0x1C0) * 0x3E8;
        func_802F3634(arg0, 0x98, 0xA8, temp_a3_4, 0x1869F, 0x3E8, temp_a3_4);
        func_802F3634(arg0, 0x98, 0x90, M2C_FIELD(arg0, s32 *, 0x68), 0x1869F, 0x3E8, 0x2710);
        func_802F3634(arg0, 0x98, 0x78, M2C_FIELD(arg0, s32 *, 0x6C), 0x1869F, 0x2710, 0x4E20);
        func_802F3634(arg0, 0x98, 0x60, M2C_FIELD(arg0, s32 *, 0x74), M2C_FIELD(arg0, s32 *, 8), 0x64, 0x3D090);
        temp_a2_31 = M2C_FIELD(arg0, s32 *, 0x1C0) * 0x3E8;
        func_802F3F2C(arg0, 1, temp_a2_31, 0xC8, 0xB7, temp_a2_31, temp_a2_31 + M2C_FIELD(arg0, s32 *, 0x1C4));
        temp_a2_32 = M2C_FIELD(arg0, s32 *, 0x68);
        func_802F3F2C(arg0, 2, temp_a2_32, 0xC8, 0x9F, temp_a2_32, temp_a2_32 + M2C_FIELD(arg0, s32 *, 0x104));
        temp_a2_33 = M2C_FIELD(arg0, s32 *, 0x6C);
        func_802F3F2C(arg0, 3, temp_a2_33, 0xC8, 0x87, temp_a2_33, temp_a2_33 + M2C_FIELD(arg0, s32 *, 0x108));
        temp_a2_34 = M2C_FIELD(arg0, s32 *, 0x74);
        func_802F3F2C(arg0, 5, temp_a2_34, 0xC8, 0x6F, M2C_FIELD(arg0, s32 *, 8), temp_a2_34);
        break;
    case 4:                                         /* switch 2 */
        M2C_FIELD(arg0, s32 *, 0x158) = 0x64;
        M2C_FIELD(arg0, f32 *, 0xD0) = 0.0f;
        temp_a3_5 = M2C_FIELD(arg0, s32 *, 0x1C0) * 0x3E8;
        func_802F3634(arg0, 0x98, 0xA8, temp_a3_5, 0x1869F, 0x3E8, temp_a3_5);
        func_802F3634(arg0, 0x98, 0x90, M2C_FIELD(arg0, s32 *, 0x68), 0x1869F, 0x3E8, 0x2710);
        func_802F3634(arg0, 0x98, 0x78, M2C_FIELD(arg0, s32 *, 0x6C), 0x1869F, 0x2710, 0x4E20);
        temp_a3_6 = M2C_FIELD(arg0, s32 *, 0x74);
        func_802F3634(arg0, 0x98, 0x60, temp_a3_6, temp_a3_6, 0x64, 0x3D090);
        temp_a2_35 = M2C_FIELD(arg0, s32 *, 0x1C0) * 0x3E8;
        func_802F3F2C(arg0, 1, temp_a2_35, 0xC8, 0xB7, temp_a2_35, temp_a2_35 + M2C_FIELD(arg0, s32 *, 0x1C4));
        temp_a2_36 = M2C_FIELD(arg0, s32 *, 0x68);
        func_802F3F2C(arg0, 2, temp_a2_36, 0xC8, 0x9F, temp_a2_36, temp_a2_36 + M2C_FIELD(arg0, s32 *, 0x104));
        temp_a2_37 = M2C_FIELD(arg0, s32 *, 0x6C);
        func_802F3F2C(arg0, 3, temp_a2_37, 0xC8, 0x87, temp_a2_37, temp_a2_37 + M2C_FIELD(arg0, s32 *, 0x108));
        temp_a2_38 = M2C_FIELD(arg0, s32 *, 0x74);
        func_802F3F2C(arg0, 5, temp_a2_38, 0xC8, 0x6F, temp_a2_38, temp_a2_38);
        /* fallthrough */
    default:                                        /* switch 2 */
        M2C_FIELD(arg0, s32 *, 0x158) = 0x64;
        M2C_FIELD(arg0, f32 *, 0xD0) = 0.0f;
        temp_a3_7 = M2C_FIELD(arg0, s32 *, 0x1C0) * 0x3E8;
        func_802F3634(arg0, 0x98, 0xA8, temp_a3_7, 0x1869F, 0x3E8, temp_a3_7);
        func_802F3634(arg0, 0x98, 0x90, M2C_FIELD(arg0, s32 *, 0x68), 0x1869F, 0x3E8, 0x2710);
        func_802F3634(arg0, 0x98, 0x78, M2C_FIELD(arg0, s32 *, 0x6C), 0x1869F, 0x2710, 0x4E20);
        temp_a3_8 = M2C_FIELD(arg0, s32 *, 0x74);
        func_802F3634(arg0, 0x98, 0x60, temp_a3_8, temp_a3_8, 0x64, 0x3D090);
        temp_a2_39 = M2C_FIELD(arg0, s32 *, 0x1C0) * 0x3E8;
        func_802F3F2C(arg0, 1, temp_a2_39, 0xC8, 0xB7, temp_a2_39, temp_a2_39 + M2C_FIELD(arg0, s32 *, 0x1C4));
        temp_a2_40 = M2C_FIELD(arg0, s32 *, 0x68);
        func_802F3F2C(arg0, 2, temp_a2_40, 0xC8, 0x9F, temp_a2_40, temp_a2_40 + M2C_FIELD(arg0, s32 *, 0x104));
        temp_a2_41 = M2C_FIELD(arg0, s32 *, 0x6C);
        func_802F3F2C(arg0, 3, temp_a2_41, 0xC8, 0x87, temp_a2_41, temp_a2_41 + M2C_FIELD(arg0, s32 *, 0x108));
        temp_a2_42 = M2C_FIELD(arg0, s32 *, 0x74);
        func_802F3F2C(arg0, 5, temp_a2_42, 0xC8, 0x6F, temp_a2_42, temp_a2_42);
        break;
    }
    func_8021E66C(7);
    temp_a2_43 = M2C_FIELD(arg0, s32 *, 0xA0);
    temp_a3_9 = M2C_FIELD(arg0, s32 *, 0x1D4) + M2C_FIELD(arg0, s32 *, 0x1D0);
    if ((temp_a2_43 >= temp_a3_9) || ((s32) M2C_FIELD(arg0, u8 *, 0x1CA) >= 4)) {
        M2C_FIELD(arg0, s8 *, 0xC0) = 0;
        func_8023072C(&sp40, &D_80328828, temp_a3_9, temp_a3_9);
        sp4C = 8 - (func_8022FF90(&sp40) % 8);
        update_rgba(0, 0, 0, 0xFF);
        func_8021E87C((sp4C * 8) + 0xC8, 0x26, &sp40);
    } else {
        func_8023072C(&sp40, &D_8032882C, temp_a2_43, temp_a3_9);
        sp4C = 8 - (func_8022FF90(&sp40) % 8);
        update_rgba(0, 0, 0, 0xFF);
        func_8021E87C((sp4C * 8) + 0xC8, 0x26, &sp40);
    }
    func_8021EC9C();
    func_802F40CC(arg0, 3);
    func_802F61B0(arg0, 4);
    func_8021E66C(1);
    update_rgba(0xFF, 0xFF, 0xFF, 0xFF);
    func_8021E87C(0x28, 0xB0, &D_80328830);
    func_8021E87C(0x28, 0x98, &D_8032883C);
    func_8021E87C(0x28, 0x80, &D_8032884C);
    func_8021E87C(0x28, 0x68, &D_8032885C);
    func_8021E66C(0);
    func_8021E6EC(D_80344440, D_80344440);
    update_rgba(0, 0, 0, 0xFF);
    func_8021E87C(0x28, 0x26, &D_80328868);
    func_8021EC9C();
}
