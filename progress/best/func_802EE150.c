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

void func_8021E66C(s32); /* matched callee */
void func_8021E6EC(f64, f64); /* matched callee */
void func_802F61B0(void *, s32); /* matched callee */
void update_rgba(u8, u8, u8, u8); /* matched callee */
M2C_UNK func_8021E87C(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_8021EC9C();                            /* extern */
s32 func_8022FF90(M2C_UNK *);                       /* extern */
M2C_UNK func_8023072C(); /* extern */
M2C_UNK func_802344F4(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_802EDD04(void *);                      /* extern */
M2C_UNK func_802EDFD0();                            /* extern */
M2C_UNK func_802F3634(void *, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_802F3F2C(void *, M2C_UNK, s32, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_802F40CC(void *, M2C_UNK);             /* extern */
extern M2C_UNK D_80328560;
extern M2C_UNK D_80328564;
extern M2C_UNK D_80328568;
extern M2C_UNK D_8032856C;
extern M2C_UNK D_80328578;
extern M2C_UNK D_80328588;
extern M2C_UNK D_80328598;
extern M2C_UNK D_803285A8;
extern M2C_UNK D_803285B4;
extern M2C_UNK D_803285C0;
extern M2C_UNK D_803285C8;
extern M2C_UNK D_803285D0;
extern M2C_UNK D_803285DC;
extern M2C_UNK D_803285E4;
extern M2C_UNK D_803285EC;
extern u8 D_8032AA80;
extern f32 D_80344308;
extern f32 D_8034430C;
extern f32 D_80344310;
extern f32 D_8034432C;
extern f32 D_80344330;
extern f32 D_80344334;
extern f32 D_80344350;
extern f32 D_80344354;
extern f32 D_80344358;
extern f32 D_80344374;
extern f32 D_80344378;
extern f32 D_8034437C;
extern f32 D_80344380;
extern f32 D_80344384;
extern f32 D_80344388;
extern f32 D_8034438C;
extern f64 D_80344390;

typedef struct {
    char pad0[0x8];
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    char pad1C[0x48];
    s32 m64;
    s32 m68;
    s32 m6C;
    s32 m70;
    s32 m74;
    char pad78[0x28];
    s32 mA0;
    char padA4[0x1C];
    s8 mC0;
    char padC1[0xF];
    f32 mD0;
    char padD4[0x2C];
    s32 m100;
    s32 m104;
    s32 m108;
    s32 m10C;
    char pad110[0x24];
    s32 m134;
    s32 m138;
    s32 m13C;
    s32 m140;
    s32 m144;
    char pad148[0x10];
    s32 m158;
    char pad15C[0x6E];
    u8 m1CA;
    char pad1CB[0x1];
    s32 m1CC;
    char pad1D0[0x4];
    s32 m1D4;
} Rec_func_802EE150_arg0;

void func_802EE150(void *arg0) {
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
    s32 temp_a2_44;
    s32 temp_a2_45;
    s32 temp_a2_46;
    s32 temp_a2_47;
    s32 temp_a2_48;
    s32 temp_a2_49;
    s32 temp_a2_4;
    s32 temp_a2_50;
    s32 temp_a2_51;
    s32 temp_a2_52;
    s32 temp_a2_53;
    s32 temp_a2_54;
    s32 temp_a2_55;
    s32 temp_a2_56;
    s32 temp_a2_57;
    s32 temp_a2_58;
    s32 temp_a2_59;
    s32 temp_a2_5;
    s32 temp_a2_60;
    s32 temp_a2_61;
    s32 temp_a2_62;
    s32 temp_a2_63;
    s32 temp_a2_64;
    s32 temp_a2_65;
    s32 temp_a2_66;
    s32 temp_a2_67;
    s32 temp_a2_68;
    s32 temp_a2_69;
    s32 temp_a2_6;
    s32 temp_a2_70;
    s32 temp_a2_71;
    s32 temp_a2_72;
    s32 temp_a2_73;
    s32 temp_a2_74;
    s32 temp_a2_75;
    s32 temp_a2_76;
    s32 temp_a2_77;
    s32 temp_a2_78;
    s32 temp_a2_79;
    s32 temp_a2_7;
    s32 temp_a2_80;
    s32 temp_a2_81;
    s32 temp_a2_82;
    s32 temp_a2_83;
    s32 temp_a2_84;
    s32 temp_a2_85;
    s32 temp_a2_86;
    s32 temp_a2_87;
    s32 temp_a2_88;
    s32 temp_a2_89;
    s32 temp_a2_8;
    s32 temp_a2_90;
    s32 temp_a2_9;
    s32 temp_a3;
    u8 temp_t3;
    u8 temp_t4;
    u8 temp_t6;
    u8 temp_t6_2;
    u8 var_v0;

    func_802EDFD0();
    func_802EDD04(arg0);
    func_8021E66C(1);
    func_8021E6EC(0.0, 1.0);
    var_v0 = D_8032AA80;
    if ((var_v0 != 9) && (var_v0 != 8) && (var_v0 != 7) && (var_v0 != 0xB) && (var_v0 != 6) && (var_v0 != 0xA) && (var_v0 != 2)) {
        temp_t6 = (((Rec_func_802EE150_arg0 *) arg0)->m1CA);
        switch (temp_t6) {                          /* switch 1 */
        case 0:                                     /* switch 1 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x1F4;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = 0.0f;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), (((Rec_func_802EE150_arg0 *) arg0)->m8), 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0, 0x2710, 0x4E20);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m70), 0, 0xC350, 0x249F0);
            func_802F3634(arg0, 0x98, 0x48, (((Rec_func_802EE150_arg0 *) arg0)->m74), 0, 0x64, 0x3D090);
            temp_a2 = (((Rec_func_802EE150_arg0 *) arg0)->m64);
            func_802F3F2C(arg0, 1, temp_a2, 0xC8, 0xB7, (((Rec_func_802EE150_arg0 *) arg0)->m8), temp_a2 + (((Rec_func_802EE150_arg0 *) arg0)->m100));
            func_802F3F2C(arg0, 2, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0xC8, 0x9F, 0, 0);
            func_802F3F2C(arg0, 3, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0xC8, 0x87, 0, 0);
            func_802F3F2C(arg0, 4, (((Rec_func_802EE150_arg0 *) arg0)->m70), 0xC8, 0x6F, 0, 0);
            func_802F3F2C(arg0, 5, (((Rec_func_802EE150_arg0 *) arg0)->m74), 0xC8, 0x57, 0, 0);
            break;
        case 1:                                     /* switch 1 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x3E8;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = (f32) D_80344308;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), (((Rec_func_802EE150_arg0 *) arg0)->m8), 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0, 0x2710, 0x4E20);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m70), 0, 0xC350, 0x249F0);
            func_802F3634(arg0, 0x98, 0x48, (((Rec_func_802EE150_arg0 *) arg0)->m74), 0, 0x64, 0x3D090);
            temp_a2_2 = (((Rec_func_802EE150_arg0 *) arg0)->m64);
            func_802F3F2C(arg0, 1, temp_a2_2, 0xC8, 0xB7, temp_a2_2, temp_a2_2 + (((Rec_func_802EE150_arg0 *) arg0)->m100));
            temp_a2_3 = (((Rec_func_802EE150_arg0 *) arg0)->m68);
            func_802F3F2C(arg0, 2, temp_a2_3, 0xC8, 0x9F, (((Rec_func_802EE150_arg0 *) arg0)->m8), temp_a2_3 + (((Rec_func_802EE150_arg0 *) arg0)->m104));
            func_802F3F2C(arg0, 3, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0xC8, 0x87, 0, 0);
            func_802F3F2C(arg0, 4, (((Rec_func_802EE150_arg0 *) arg0)->m70), 0xC8, 0x6F, 0, 0);
            func_802F3F2C(arg0, 5, (((Rec_func_802EE150_arg0 *) arg0)->m74), 0xC8, 0x57, 0, 0);
            break;
        case 2:                                     /* switch 1 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x2710;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = (f32) D_8034430C;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), (((Rec_func_802EE150_arg0 *) arg0)->m8), 0x2710, 0x4E20);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m70), 0, 0xC350, 0x249F0);
            func_802F3634(arg0, 0x98, 0x48, (((Rec_func_802EE150_arg0 *) arg0)->m74), 0, 0x64, 0x3D090);
            temp_a2_4 = (((Rec_func_802EE150_arg0 *) arg0)->m64);
            func_802F3F2C(arg0, 1, temp_a2_4, 0xC8, 0xB7, temp_a2_4, temp_a2_4 + (((Rec_func_802EE150_arg0 *) arg0)->m100));
            temp_a2_5 = (((Rec_func_802EE150_arg0 *) arg0)->m68);
            func_802F3F2C(arg0, 2, temp_a2_5, 0xC8, 0x9F, temp_a2_5, temp_a2_5 + (((Rec_func_802EE150_arg0 *) arg0)->m104));
            temp_a2_6 = (((Rec_func_802EE150_arg0 *) arg0)->m6C);
            func_802F3F2C(arg0, 3, temp_a2_6, 0xC8, 0x87, (((Rec_func_802EE150_arg0 *) arg0)->m8), temp_a2_6 + (((Rec_func_802EE150_arg0 *) arg0)->m108));
            func_802F3F2C(arg0, 4, (((Rec_func_802EE150_arg0 *) arg0)->m70), 0xC8, 0x6F, 0, 0);
            func_802F3F2C(arg0, 5, (((Rec_func_802EE150_arg0 *) arg0)->m74), 0xC8, 0x57, 0, 0);
            break;
        case 3:                                     /* switch 1 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0xC350;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = (f32) D_80344310;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0x1869F, 0x2710, 0x4E20);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m70), (((Rec_func_802EE150_arg0 *) arg0)->m8), 0xC350, 0x249F0);
            func_802F3634(arg0, 0x98, 0x48, (((Rec_func_802EE150_arg0 *) arg0)->m74), 0, 0x64, 0x3D090);
            temp_a2_7 = (((Rec_func_802EE150_arg0 *) arg0)->m64);
            func_802F3F2C(arg0, 1, temp_a2_7, 0xC8, 0xB7, temp_a2_7, temp_a2_7 + (((Rec_func_802EE150_arg0 *) arg0)->m100));
            temp_a2_8 = (((Rec_func_802EE150_arg0 *) arg0)->m68);
            func_802F3F2C(arg0, 2, temp_a2_8, 0xC8, 0x9F, temp_a2_8, temp_a2_8 + (((Rec_func_802EE150_arg0 *) arg0)->m104));
            temp_a2_9 = (((Rec_func_802EE150_arg0 *) arg0)->m6C);
            func_802F3F2C(arg0, 3, temp_a2_9, 0xC8, 0x87, temp_a2_9, temp_a2_9 + (((Rec_func_802EE150_arg0 *) arg0)->m108));
            temp_a2_10 = (((Rec_func_802EE150_arg0 *) arg0)->m70);
            func_802F3F2C(arg0, 4, temp_a2_10, 0xC8, 0x6F, (((Rec_func_802EE150_arg0 *) arg0)->m8), temp_a2_10 + (((Rec_func_802EE150_arg0 *) arg0)->m10C));
            func_802F3F2C(arg0, 5, (((Rec_func_802EE150_arg0 *) arg0)->m74), 0xC8, 0x57, 0, 0);
            break;
        case 4:                                     /* switch 1 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x64;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = 0.0f;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0x1869F, 0x2710, 0x4E20);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m70), 0xF423F, 0xC350, 0x249F0);
            func_802F3634(arg0, 0x98, 0x48, (((Rec_func_802EE150_arg0 *) arg0)->m74), (((Rec_func_802EE150_arg0 *) arg0)->m8), 0x64, 0x3D090);
            temp_a2_11 = (((Rec_func_802EE150_arg0 *) arg0)->m64);
            func_802F3F2C(arg0, 1, temp_a2_11, 0xC8, 0xB7, temp_a2_11, temp_a2_11 + (((Rec_func_802EE150_arg0 *) arg0)->m100));
            temp_a2_12 = (((Rec_func_802EE150_arg0 *) arg0)->m68);
            func_802F3F2C(arg0, 2, temp_a2_12, 0xC8, 0x9F, temp_a2_12, temp_a2_12 + (((Rec_func_802EE150_arg0 *) arg0)->m104));
            temp_a2_13 = (((Rec_func_802EE150_arg0 *) arg0)->m6C);
            func_802F3F2C(arg0, 3, temp_a2_13, 0xC8, 0x87, temp_a2_13, temp_a2_13 + (((Rec_func_802EE150_arg0 *) arg0)->m108));
            temp_a2_14 = (((Rec_func_802EE150_arg0 *) arg0)->m70);
            func_802F3F2C(arg0, 4, temp_a2_14, 0xC8, 0x6F, temp_a2_14, temp_a2_14 + (((Rec_func_802EE150_arg0 *) arg0)->m10C));
            func_802F3F2C(arg0, 5, (((Rec_func_802EE150_arg0 *) arg0)->m74), 0xC8, 0x57, (((Rec_func_802EE150_arg0 *) arg0)->m8), 0);
            break;
        case 5:                                     /* switch 1 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x64;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = 0.0f;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0x1869F, 0x2710, 0x4E20);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m70), 0xF423F, 0xC350, 0x249F0);
            func_802F3634(arg0, 0x98, 0x48, (((Rec_func_802EE150_arg0 *) arg0)->m74), 0xF423F, 0x64, 0x3D090);
            temp_a2_15 = (((Rec_func_802EE150_arg0 *) arg0)->m64);
            func_802F3F2C(arg0, 1, temp_a2_15, 0xC8, 0xB7, temp_a2_15, temp_a2_15 + (((Rec_func_802EE150_arg0 *) arg0)->m100));
            temp_a2_16 = (((Rec_func_802EE150_arg0 *) arg0)->m68);
            func_802F3F2C(arg0, 2, temp_a2_16, 0xC8, 0x9F, temp_a2_16, temp_a2_16 + (((Rec_func_802EE150_arg0 *) arg0)->m104));
            temp_a2_17 = (((Rec_func_802EE150_arg0 *) arg0)->m6C);
            func_802F3F2C(arg0, 3, temp_a2_17, 0xC8, 0x87, temp_a2_17, temp_a2_17 + (((Rec_func_802EE150_arg0 *) arg0)->m108));
            temp_a2_18 = (((Rec_func_802EE150_arg0 *) arg0)->m70);
            func_802F3F2C(arg0, 4, temp_a2_18, 0xC8, 0x6F, temp_a2_18, temp_a2_18 + (((Rec_func_802EE150_arg0 *) arg0)->m10C));
            temp_a2_19 = (((Rec_func_802EE150_arg0 *) arg0)->m74);
            func_802F3F2C(arg0, 5, temp_a2_19, 0xC8, 0x57, temp_a2_19, temp_a2_19);
            break;
        default:                                    /* switch 1 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x64;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = 0.0f;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0x1869F, 0x2710, 0x4E20);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m70), 0xF423F, 0xC350, 0x249F0);
            func_802F3634(arg0, 0x98, 0x48, (((Rec_func_802EE150_arg0 *) arg0)->m74), 0xF423F, 0x64, 0x3D090);
            temp_a2_20 = (((Rec_func_802EE150_arg0 *) arg0)->m64);
            func_802F3F2C(arg0, 1, temp_a2_20, 0xC8, 0xB7, temp_a2_20, temp_a2_20 + (((Rec_func_802EE150_arg0 *) arg0)->m100));
            temp_a2_21 = (((Rec_func_802EE150_arg0 *) arg0)->m68);
            func_802F3F2C(arg0, 2, temp_a2_21, 0xC8, 0x9F, temp_a2_21, temp_a2_21 + (((Rec_func_802EE150_arg0 *) arg0)->m104));
            temp_a2_22 = (((Rec_func_802EE150_arg0 *) arg0)->m6C);
            func_802F3F2C(arg0, 3, temp_a2_22, 0xC8, 0x87, temp_a2_22, temp_a2_22 + (((Rec_func_802EE150_arg0 *) arg0)->m108));
            temp_a2_23 = (((Rec_func_802EE150_arg0 *) arg0)->m70);
            func_802F3F2C(arg0, 4, temp_a2_23, 0xC8, 0x6F, temp_a2_23, temp_a2_23 + (((Rec_func_802EE150_arg0 *) arg0)->m10C));
            temp_a2_24 = (((Rec_func_802EE150_arg0 *) arg0)->m74);
            func_802F3F2C(arg0, 5, temp_a2_24, 0xC8, 0x57, temp_a2_24, temp_a2_24);
            break;
        }
        goto block_29;
    }
    if ((var_v0 != 9) && (var_v0 != 6) && (var_v0 != 2)) {
        temp_t3 = (((Rec_func_802EE150_arg0 *) arg0)->m1CA);
        switch (temp_t3) {                          /* switch 2 */
        case 0:                                     /* switch 2 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x1F4;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = 0.0f;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), (((Rec_func_802EE150_arg0 *) arg0)->m8), 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0, 0x2710, 0x4E20);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m74), 0, 0x64, 0x3D090);
            temp_a2_25 = (((Rec_func_802EE150_arg0 *) arg0)->m64);
            func_802F3F2C(arg0, 1, temp_a2_25, 0xC8, 0xB7, (((Rec_func_802EE150_arg0 *) arg0)->m8), temp_a2_25 + (((Rec_func_802EE150_arg0 *) arg0)->m100));
            func_802F3F2C(arg0, 2, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0xC8, 0x9F, 0, 0);
            func_802F3F2C(arg0, 3, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0xC8, 0x87, 0, 0);
            func_802F3F2C(arg0, 5, (((Rec_func_802EE150_arg0 *) arg0)->m74), 0xC8, 0x6F, 0, 0);
            break;
        case 1:                                     /* switch 2 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x3E8;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = (f32) D_8034432C;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), (((Rec_func_802EE150_arg0 *) arg0)->m8), 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0, 0x2710, 0x4E20);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m74), 0, 0x64, 0x3D090);
            temp_a2_26 = (((Rec_func_802EE150_arg0 *) arg0)->m64);
            func_802F3F2C(arg0, 1, temp_a2_26, 0xC8, 0xB7, temp_a2_26, temp_a2_26 + (((Rec_func_802EE150_arg0 *) arg0)->m100));
            temp_a2_27 = (((Rec_func_802EE150_arg0 *) arg0)->m68);
            func_802F3F2C(arg0, 2, temp_a2_27, 0xC8, 0x9F, (((Rec_func_802EE150_arg0 *) arg0)->m8), temp_a2_27 + (((Rec_func_802EE150_arg0 *) arg0)->m104));
            func_802F3F2C(arg0, 3, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0xC8, 0x87, 0, 0);
            func_802F3F2C(arg0, 5, (((Rec_func_802EE150_arg0 *) arg0)->m74), 0xC8, 0x6F, 0, 0);
            break;
        case 2:                                     /* switch 2 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x2710;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = (f32) D_80344330;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), (((Rec_func_802EE150_arg0 *) arg0)->m8), 0x2710, 0x4E20);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m74), 0, 0x64, 0x3D090);
            temp_a2_28 = (((Rec_func_802EE150_arg0 *) arg0)->m64);
            func_802F3F2C(arg0, 1, temp_a2_28, 0xC8, 0xB7, temp_a2_28, temp_a2_28 + (((Rec_func_802EE150_arg0 *) arg0)->m100));
            temp_a2_29 = (((Rec_func_802EE150_arg0 *) arg0)->m68);
            func_802F3F2C(arg0, 2, temp_a2_29, 0xC8, 0x9F, temp_a2_29, temp_a2_29 + (((Rec_func_802EE150_arg0 *) arg0)->m104));
            temp_a2_30 = (((Rec_func_802EE150_arg0 *) arg0)->m6C);
            func_802F3F2C(arg0, 3, temp_a2_30, 0xC8, 0x87, (((Rec_func_802EE150_arg0 *) arg0)->m8), temp_a2_30 + (((Rec_func_802EE150_arg0 *) arg0)->m108));
            func_802F3F2C(arg0, 5, (((Rec_func_802EE150_arg0 *) arg0)->m74), 0xC8, 0x6F, 0, 0);
            break;
        case 3:                                     /* switch 2 */
        case 4:                                     /* switch 2 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0xC350;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = (f32) D_80344334;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0x1869F, 0x2710, 0x4E20);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m74), (((Rec_func_802EE150_arg0 *) arg0)->m8), 0x64, 0x3D090);
            temp_a2_31 = (((Rec_func_802EE150_arg0 *) arg0)->m64);
            func_802F3F2C(arg0, 1, temp_a2_31, 0xC8, 0xB7, temp_a2_31, temp_a2_31 + (((Rec_func_802EE150_arg0 *) arg0)->m100));
            temp_a2_32 = (((Rec_func_802EE150_arg0 *) arg0)->m68);
            func_802F3F2C(arg0, 2, temp_a2_32, 0xC8, 0x9F, temp_a2_32, temp_a2_32 + (((Rec_func_802EE150_arg0 *) arg0)->m104));
            temp_a2_33 = (((Rec_func_802EE150_arg0 *) arg0)->m6C);
            func_802F3F2C(arg0, 3, temp_a2_33, 0xC8, 0x87, temp_a2_33, temp_a2_33 + (((Rec_func_802EE150_arg0 *) arg0)->m108));
            temp_a2_34 = (((Rec_func_802EE150_arg0 *) arg0)->m74);
            func_802F3F2C(arg0, 5, temp_a2_34, 0xC8, 0x6F, (((Rec_func_802EE150_arg0 *) arg0)->m8), temp_a2_34);
            break;
        case 5:                                     /* switch 2 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x64;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = 0.0f;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0x1869F, 0x2710, 0x4E20);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m74), 0xF423F, 0x64, 0x3D090);
            temp_a2_35 = (((Rec_func_802EE150_arg0 *) arg0)->m64);
            func_802F3F2C(arg0, 1, temp_a2_35, 0xC8, 0xB7, temp_a2_35, temp_a2_35 + (((Rec_func_802EE150_arg0 *) arg0)->m100));
            temp_a2_36 = (((Rec_func_802EE150_arg0 *) arg0)->m68);
            func_802F3F2C(arg0, 2, temp_a2_36, 0xC8, 0x9F, temp_a2_36, temp_a2_36 + (((Rec_func_802EE150_arg0 *) arg0)->m104));
            temp_a2_37 = (((Rec_func_802EE150_arg0 *) arg0)->m6C);
            func_802F3F2C(arg0, 3, temp_a2_37, 0xC8, 0x87, temp_a2_37, temp_a2_37 + (((Rec_func_802EE150_arg0 *) arg0)->m108));
            temp_a2_38 = (((Rec_func_802EE150_arg0 *) arg0)->m74);
            func_802F3F2C(arg0, 5, temp_a2_38, 0xC8, 0x6F, temp_a2_38, temp_a2_38);
            break;
        default:                                    /* switch 2 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x64;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = 0.0f;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0x1869F, 0x2710, 0x4E20);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m74), 0xF423F, 0x64, 0x3D090);
            temp_a2_39 = (((Rec_func_802EE150_arg0 *) arg0)->m64);
            func_802F3F2C(arg0, 1, temp_a2_39, 0xC8, 0xB7, temp_a2_39, temp_a2_39 + (((Rec_func_802EE150_arg0 *) arg0)->m100));
            temp_a2_40 = (((Rec_func_802EE150_arg0 *) arg0)->m68);
            func_802F3F2C(arg0, 2, temp_a2_40, 0xC8, 0x9F, temp_a2_40, temp_a2_40 + (((Rec_func_802EE150_arg0 *) arg0)->m104));
            temp_a2_41 = (((Rec_func_802EE150_arg0 *) arg0)->m6C);
            func_802F3F2C(arg0, 3, temp_a2_41, 0xC8, 0x87, temp_a2_41, temp_a2_41 + (((Rec_func_802EE150_arg0 *) arg0)->m108));
            temp_a2_42 = (((Rec_func_802EE150_arg0 *) arg0)->m74);
            func_802F3F2C(arg0, 5, temp_a2_42, 0xC8, 0x6F, temp_a2_42, temp_a2_42);
            break;
        }
block_29:
        var_v0 = D_8032AA80;
    }
    if ((var_v0 == 2) || (var_v0 == 6)) {
        temp_t4 = (((Rec_func_802EE150_arg0 *) arg0)->m1CA);
        switch (temp_t4) {                          /* switch 3 */
        case 0:                                     /* switch 3 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x1F4;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = 0.0f;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), (((Rec_func_802EE150_arg0 *) arg0)->m8), 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0, 0x2710, 0x4E20);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m70), 0, 0xC350, 0x249F0);
            temp_a2_43 = (((Rec_func_802EE150_arg0 *) arg0)->m64);
            func_802F3F2C(arg0, 1, temp_a2_43, 0xC8, 0xB7, (((Rec_func_802EE150_arg0 *) arg0)->m8), temp_a2_43 + (((Rec_func_802EE150_arg0 *) arg0)->m100));
            func_802F3F2C(arg0, 2, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0xC8, 0x9F, 0, 0);
            func_802F3F2C(arg0, 3, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0xC8, 0x87, 0, 0);
            func_802F3F2C(arg0, 4, (((Rec_func_802EE150_arg0 *) arg0)->m70), 0xC8, 0x6F, 0, 0);
            break;
        case 1:                                     /* switch 3 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x3E8;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = (f32) D_80344350;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), (((Rec_func_802EE150_arg0 *) arg0)->m8), 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0, 0x2710, 0x4E20);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m70), 0, 0xC350, 0x249F0);
            temp_a2_44 = (((Rec_func_802EE150_arg0 *) arg0)->m64);
            func_802F3F2C(arg0, 1, temp_a2_44, 0xC8, 0xB7, temp_a2_44, temp_a2_44 + (((Rec_func_802EE150_arg0 *) arg0)->m100));
            temp_a2_45 = (((Rec_func_802EE150_arg0 *) arg0)->m68);
            func_802F3F2C(arg0, 2, temp_a2_45, 0xC8, 0x9F, (((Rec_func_802EE150_arg0 *) arg0)->m8), temp_a2_45 + (((Rec_func_802EE150_arg0 *) arg0)->m104));
            func_802F3F2C(arg0, 3, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0xC8, 0x87, 0, 0);
            func_802F3F2C(arg0, 4, (((Rec_func_802EE150_arg0 *) arg0)->m70), 0xC8, 0x6F, 0, 0);
            break;
        case 2:                                     /* switch 3 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x2710;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = (f32) D_80344354;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), (((Rec_func_802EE150_arg0 *) arg0)->m8), 0x2710, 0x4E20);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m70), 0, 0xC350, 0x249F0);
            temp_a2_46 = (((Rec_func_802EE150_arg0 *) arg0)->m64);
            func_802F3F2C(arg0, 1, temp_a2_46, 0xC8, 0xB7, temp_a2_46, temp_a2_46 + (((Rec_func_802EE150_arg0 *) arg0)->m100));
            temp_a2_47 = (((Rec_func_802EE150_arg0 *) arg0)->m68);
            func_802F3F2C(arg0, 2, temp_a2_47, 0xC8, 0x9F, temp_a2_47, temp_a2_47 + (((Rec_func_802EE150_arg0 *) arg0)->m104));
            temp_a2_48 = (((Rec_func_802EE150_arg0 *) arg0)->m6C);
            func_802F3F2C(arg0, 3, temp_a2_48, 0xC8, 0x87, (((Rec_func_802EE150_arg0 *) arg0)->m8), temp_a2_48 + (((Rec_func_802EE150_arg0 *) arg0)->m108));
            func_802F3F2C(arg0, 4, (((Rec_func_802EE150_arg0 *) arg0)->m70), 0xC8, 0x6F, 0, 0);
            break;
        case 3:                                     /* switch 3 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0xC350;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = (f32) D_80344358;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0x1869F, 0x2710, 0x4E20);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m70), (((Rec_func_802EE150_arg0 *) arg0)->m8), 0xC350, 0x249F0);
            temp_a2_49 = (((Rec_func_802EE150_arg0 *) arg0)->m64);
            func_802F3F2C(arg0, 1, temp_a2_49, 0xC8, 0xB7, temp_a2_49, temp_a2_49 + (((Rec_func_802EE150_arg0 *) arg0)->m100));
            temp_a2_50 = (((Rec_func_802EE150_arg0 *) arg0)->m68);
            func_802F3F2C(arg0, 2, temp_a2_50, 0xC8, 0x9F, temp_a2_50, temp_a2_50 + (((Rec_func_802EE150_arg0 *) arg0)->m104));
            temp_a2_51 = (((Rec_func_802EE150_arg0 *) arg0)->m6C);
            func_802F3F2C(arg0, 3, temp_a2_51, 0xC8, 0x87, temp_a2_51, temp_a2_51 + (((Rec_func_802EE150_arg0 *) arg0)->m108));
            temp_a2_52 = (((Rec_func_802EE150_arg0 *) arg0)->m70);
            func_802F3F2C(arg0, 4, temp_a2_52, 0xC8, 0x6F, (((Rec_func_802EE150_arg0 *) arg0)->m8), temp_a2_52 + (((Rec_func_802EE150_arg0 *) arg0)->m10C));
            break;
        case 4:                                     /* switch 3 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x64;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = 0.0f;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0x1869F, 0x2710, 0x4E20);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m70), 0xF423F, 0xC350, 0x249F0);
            temp_a2_53 = (((Rec_func_802EE150_arg0 *) arg0)->m64);
            func_802F3F2C(arg0, 1, temp_a2_53, 0xC8, 0xB7, temp_a2_53, temp_a2_53 + (((Rec_func_802EE150_arg0 *) arg0)->m100));
            temp_a2_54 = (((Rec_func_802EE150_arg0 *) arg0)->m68);
            func_802F3F2C(arg0, 2, temp_a2_54, 0xC8, 0x9F, temp_a2_54, temp_a2_54 + (((Rec_func_802EE150_arg0 *) arg0)->m104));
            temp_a2_55 = (((Rec_func_802EE150_arg0 *) arg0)->m6C);
            func_802F3F2C(arg0, 3, temp_a2_55, 0xC8, 0x87, temp_a2_55, temp_a2_55 + (((Rec_func_802EE150_arg0 *) arg0)->m108));
            temp_a2_56 = (((Rec_func_802EE150_arg0 *) arg0)->m70);
            func_802F3F2C(arg0, 4, temp_a2_56, 0xC8, 0x6F, temp_a2_56, temp_a2_56 + (((Rec_func_802EE150_arg0 *) arg0)->m10C));
            break;
        case 5:                                     /* switch 3 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x64;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = 0.0f;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0x1869F, 0x2710, 0x4E20);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m70), 0xF423F, 0xC350, 0x249F0);
            temp_a2_57 = (((Rec_func_802EE150_arg0 *) arg0)->m64);
            func_802F3F2C(arg0, 1, temp_a2_57, 0xC8, 0xB7, temp_a2_57, temp_a2_57 + (((Rec_func_802EE150_arg0 *) arg0)->m100));
            temp_a2_58 = (((Rec_func_802EE150_arg0 *) arg0)->m68);
            func_802F3F2C(arg0, 2, temp_a2_58, 0xC8, 0x9F, temp_a2_58, temp_a2_58 + (((Rec_func_802EE150_arg0 *) arg0)->m104));
            temp_a2_59 = (((Rec_func_802EE150_arg0 *) arg0)->m6C);
            func_802F3F2C(arg0, 3, temp_a2_59, 0xC8, 0x87, temp_a2_59, temp_a2_59 + (((Rec_func_802EE150_arg0 *) arg0)->m108));
            temp_a2_60 = (((Rec_func_802EE150_arg0 *) arg0)->m70);
            func_802F3F2C(arg0, 4, temp_a2_60, 0xC8, 0x6F, temp_a2_60, temp_a2_60 + (((Rec_func_802EE150_arg0 *) arg0)->m10C));
            break;
        default:                                    /* switch 3 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x64;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = 0.0f;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m6C), 0x1869F, 0x2710, 0x4E20);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m70), 0xF423F, 0xC350, 0x249F0);
            temp_a2_61 = (((Rec_func_802EE150_arg0 *) arg0)->m64);
            func_802F3F2C(arg0, 1, temp_a2_61, 0xC8, 0xB7, temp_a2_61, temp_a2_61 + (((Rec_func_802EE150_arg0 *) arg0)->m100));
            temp_a2_62 = (((Rec_func_802EE150_arg0 *) arg0)->m68);
            func_802F3F2C(arg0, 2, temp_a2_62, 0xC8, 0x9F, temp_a2_62, temp_a2_62 + (((Rec_func_802EE150_arg0 *) arg0)->m104));
            temp_a2_63 = (((Rec_func_802EE150_arg0 *) arg0)->m6C);
            func_802F3F2C(arg0, 3, temp_a2_63, 0xC8, 0x87, temp_a2_63, temp_a2_63 + (((Rec_func_802EE150_arg0 *) arg0)->m108));
            temp_a2_64 = (((Rec_func_802EE150_arg0 *) arg0)->m70);
            func_802F3F2C(arg0, 4, temp_a2_64, 0xC8, 0x6F, temp_a2_64, temp_a2_64 + (((Rec_func_802EE150_arg0 *) arg0)->m10C));
            break;
        }
        var_v0 = D_8032AA80;
    }
    if (var_v0 == 9) {
        temp_t6_2 = (((Rec_func_802EE150_arg0 *) arg0)->m1CA);
        switch (temp_t6_2) {                        /* switch 4 */
        case 0:                                     /* switch 4 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x7D0;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = (f32) D_80344374;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m134), (((Rec_func_802EE150_arg0 *) arg0)->m8), 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m138), 0, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m13C), 0, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m140), 0, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x48, (((Rec_func_802EE150_arg0 *) arg0)->m144), 0, 0x7D0, 0x30D40);
            temp_a2_65 = (((Rec_func_802EE150_arg0 *) arg0)->m134);
            func_802F3F2C(arg0, 1, temp_a2_65, 0xC8, 0xB7, (((Rec_func_802EE150_arg0 *) arg0)->m8), temp_a2_65);
            func_802F3F2C(arg0, 2, (((Rec_func_802EE150_arg0 *) arg0)->m138), 0xC8, 0x9F, 0, 0);
            func_802F3F2C(arg0, 3, (((Rec_func_802EE150_arg0 *) arg0)->m13C), 0xC8, 0x87, 0, 0);
            func_802F3F2C(arg0, 4, (((Rec_func_802EE150_arg0 *) arg0)->m140), 0xC8, 0x6F, 0, 0);
            func_802F3F2C(arg0, 5, (((Rec_func_802EE150_arg0 *) arg0)->m144), 0xC8, 0x57, 0, 0);
            break;
        case 1:                                     /* switch 4 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x7D0;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = (f32) D_80344378;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m134), 0xF423F, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m138), (((Rec_func_802EE150_arg0 *) arg0)->m8), 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m13C), 0, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m140), 0, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x48, (((Rec_func_802EE150_arg0 *) arg0)->m144), 0, 0x7D0, 0x30D40);
            temp_a2_66 = (((Rec_func_802EE150_arg0 *) arg0)->m134);
            func_802F3F2C(arg0, 1, temp_a2_66, 0xC8, 0xB7, temp_a2_66, temp_a2_66);
            temp_a2_67 = (((Rec_func_802EE150_arg0 *) arg0)->m138);
            func_802F3F2C(arg0, 2, temp_a2_67, 0xC8, 0x9F, (((Rec_func_802EE150_arg0 *) arg0)->m8), temp_a2_67);
            func_802F3F2C(arg0, 3, (((Rec_func_802EE150_arg0 *) arg0)->m13C), 0xC8, 0x87, 0, 0);
            func_802F3F2C(arg0, 4, (((Rec_func_802EE150_arg0 *) arg0)->m140), 0xC8, 0x6F, 0, 0);
            func_802F3F2C(arg0, 5, (((Rec_func_802EE150_arg0 *) arg0)->m144), 0xC8, 0x57, 0, 0);
            break;
        case 2:                                     /* switch 4 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x7D0;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = (f32) D_8034437C;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m134), 0xF423F, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m138), 0xF423F, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m13C), (((Rec_func_802EE150_arg0 *) arg0)->m8), 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m140), 0, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x48, (((Rec_func_802EE150_arg0 *) arg0)->m144), 0, 0x7D0, 0x30D40);
            temp_a2_68 = (((Rec_func_802EE150_arg0 *) arg0)->m134);
            func_802F3F2C(arg0, 1, temp_a2_68, 0xC8, 0xB7, temp_a2_68, temp_a2_68);
            temp_a2_69 = (((Rec_func_802EE150_arg0 *) arg0)->m138);
            func_802F3F2C(arg0, 2, temp_a2_69, 0xC8, 0x9F, temp_a2_69, temp_a2_69);
            temp_a2_70 = (((Rec_func_802EE150_arg0 *) arg0)->m13C);
            func_802F3F2C(arg0, 3, temp_a2_70, 0xC8, 0x87, (((Rec_func_802EE150_arg0 *) arg0)->m8), temp_a2_70);
            func_802F3F2C(arg0, 4, (((Rec_func_802EE150_arg0 *) arg0)->m140), 0xC8, 0x6F, 0, 0);
            func_802F3F2C(arg0, 5, (((Rec_func_802EE150_arg0 *) arg0)->m144), 0xC8, 0x57, 0, 0);
            break;
        case 3:                                     /* switch 4 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x7D0;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = (f32) D_80344380;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m134), 0xF423F, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m138), 0xF423F, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m13C), 0xF423F, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m140), (((Rec_func_802EE150_arg0 *) arg0)->m8), 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x48, (((Rec_func_802EE150_arg0 *) arg0)->m144), 0, 0x7D0, 0x30D40);
            temp_a2_71 = (((Rec_func_802EE150_arg0 *) arg0)->m134);
            func_802F3F2C(arg0, 1, temp_a2_71, 0xC8, 0xB7, temp_a2_71, temp_a2_71);
            temp_a2_72 = (((Rec_func_802EE150_arg0 *) arg0)->m138);
            func_802F3F2C(arg0, 2, temp_a2_72, 0xC8, 0x9F, temp_a2_72, temp_a2_72);
            temp_a2_73 = (((Rec_func_802EE150_arg0 *) arg0)->m13C);
            func_802F3F2C(arg0, 3, temp_a2_73, 0xC8, 0x87, temp_a2_73, temp_a2_73);
            temp_a2_74 = (((Rec_func_802EE150_arg0 *) arg0)->m140);
            func_802F3F2C(arg0, 4, temp_a2_74, 0xC8, 0x6F, (((Rec_func_802EE150_arg0 *) arg0)->m8), temp_a2_74);
            func_802F3F2C(arg0, 5, (((Rec_func_802EE150_arg0 *) arg0)->m144), 0xC8, 0x57, 0, 0);
            break;
        case 4:                                     /* switch 4 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x7D0;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = (f32) D_80344384;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m134), 0xF423F, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m138), 0xF423F, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m13C), 0xF423F, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m140), 0xF423F, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x48, (((Rec_func_802EE150_arg0 *) arg0)->m144), (((Rec_func_802EE150_arg0 *) arg0)->m8), 0x7D0, 0x30D40);
            temp_a2_75 = (((Rec_func_802EE150_arg0 *) arg0)->m134);
            func_802F3F2C(arg0, 1, temp_a2_75, 0xC8, 0xB7, temp_a2_75, temp_a2_75);
            temp_a2_76 = (((Rec_func_802EE150_arg0 *) arg0)->m138);
            func_802F3F2C(arg0, 2, temp_a2_76, 0xC8, 0x9F, temp_a2_76, temp_a2_76);
            temp_a2_77 = (((Rec_func_802EE150_arg0 *) arg0)->m13C);
            func_802F3F2C(arg0, 3, temp_a2_77, 0xC8, 0x87, temp_a2_77, temp_a2_77);
            temp_a2_78 = (((Rec_func_802EE150_arg0 *) arg0)->m140);
            func_802F3F2C(arg0, 4, temp_a2_78, 0xC8, 0x6F, temp_a2_78, temp_a2_78);
            temp_a2_79 = (((Rec_func_802EE150_arg0 *) arg0)->m144);
            func_802F3F2C(arg0, 5, temp_a2_79, 0xC8, 0x57, (((Rec_func_802EE150_arg0 *) arg0)->m8), temp_a2_79);
            break;
        case 5:                                     /* switch 4 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x7D0;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = (f32) D_80344388;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m134), 0xF423F, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m138), 0xF423F, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m13C), 0xF423F, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m140), 0xF423F, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x48, (((Rec_func_802EE150_arg0 *) arg0)->m144), 0xF423F, 0x7D0, 0x30D40);
            temp_a2_80 = (((Rec_func_802EE150_arg0 *) arg0)->m134);
            func_802F3F2C(arg0, 1, temp_a2_80, 0xC8, 0xB7, temp_a2_80, temp_a2_80);
            temp_a2_81 = (((Rec_func_802EE150_arg0 *) arg0)->m138);
            func_802F3F2C(arg0, 2, temp_a2_81, 0xC8, 0x9F, temp_a2_81, temp_a2_81);
            temp_a2_82 = (((Rec_func_802EE150_arg0 *) arg0)->m13C);
            func_802F3F2C(arg0, 3, temp_a2_82, 0xC8, 0x87, temp_a2_82, temp_a2_82);
            temp_a2_83 = (((Rec_func_802EE150_arg0 *) arg0)->m140);
            func_802F3F2C(arg0, 4, temp_a2_83, 0xC8, 0x6F, temp_a2_83, temp_a2_83);
            temp_a2_84 = (((Rec_func_802EE150_arg0 *) arg0)->m144);
            func_802F3F2C(arg0, 5, temp_a2_84, 0xC8, 0x57, temp_a2_84, temp_a2_84);
            break;
        default:                                    /* switch 4 */
            (((Rec_func_802EE150_arg0 *) arg0)->m158) = 0x7D0;
            (((Rec_func_802EE150_arg0 *) arg0)->mD0) = (f32) D_8034438C;
            func_802F3634(arg0, 0x98, 0xA8, (((Rec_func_802EE150_arg0 *) arg0)->m134), 0xF423F, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x90, (((Rec_func_802EE150_arg0 *) arg0)->m138), 0xF423F, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x78, (((Rec_func_802EE150_arg0 *) arg0)->m13C), 0xF423F, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x60, (((Rec_func_802EE150_arg0 *) arg0)->m140), 0xF423F, 0x7D0, 0x30D40);
            func_802F3634(arg0, 0x98, 0x48, (((Rec_func_802EE150_arg0 *) arg0)->m144), 0xF423F, 0x7D0, 0x30D40);
            temp_a2_85 = (((Rec_func_802EE150_arg0 *) arg0)->m134);
            func_802F3F2C(arg0, 1, temp_a2_85, 0xC8, 0xB7, temp_a2_85, temp_a2_85);
            temp_a2_86 = (((Rec_func_802EE150_arg0 *) arg0)->m138);
            func_802F3F2C(arg0, 2, temp_a2_86, 0xC8, 0x9F, temp_a2_86, temp_a2_86);
            temp_a2_87 = (((Rec_func_802EE150_arg0 *) arg0)->m13C);
            func_802F3F2C(arg0, 3, temp_a2_87, 0xC8, 0x87, temp_a2_87, temp_a2_87);
            temp_a2_88 = (((Rec_func_802EE150_arg0 *) arg0)->m140);
            func_802F3F2C(arg0, 4, temp_a2_88, 0xC8, 0x6F, temp_a2_88, temp_a2_88);
            temp_a2_89 = (((Rec_func_802EE150_arg0 *) arg0)->m144);
            func_802F3F2C(arg0, 5, temp_a2_89, 0xC8, 0x57, temp_a2_89, temp_a2_89);
            break;
        }
    }
    func_8021E66C(7);
    if (((((Rec_func_802EE150_arg0 *) arg0)->m1CA) == 5) || (temp_a2_90 = (((Rec_func_802EE150_arg0 *) arg0)->mA0), ((temp_a2_90 < ((((Rec_func_802EE150_arg0 *) arg0)->m1D4) + (((Rec_func_802EE150_arg0 *) arg0)->m1CC) + (((Rec_func_802EE150_arg0 *) arg0)->m100) + (((Rec_func_802EE150_arg0 *) arg0)->m104) + (((Rec_func_802EE150_arg0 *) arg0)->m108) + (((Rec_func_802EE150_arg0 *) arg0)->m10C))) == 0))) {
        temp_a3 = (((Rec_func_802EE150_arg0 *) arg0)->m1D4) + (((Rec_func_802EE150_arg0 *) arg0)->m1CC);
        if (D_8032AA80 != 9) {
            func_8023072C(&sp40, &D_80328560, temp_a3 + (((Rec_func_802EE150_arg0 *) arg0)->m100) + (((Rec_func_802EE150_arg0 *) arg0)->m104) + (((Rec_func_802EE150_arg0 *) arg0)->m108) + (((Rec_func_802EE150_arg0 *) arg0)->m10C), temp_a3);
        } else {
            func_8023072C(&sp40, &D_80328564, temp_a3, temp_a3);
        }
        sp4C = 0xA - (func_8022FF90(&sp40) % 10);
        update_rgba(0U, 0U, 0U, 0xFFU);
        func_8021E87C((sp4C * 8) + 0xBE, 0x26, &sp40);
        (((Rec_func_802EE150_arg0 *) arg0)->mC0) = 0;
    } else {
        func_8023072C(&sp40, &D_80328568, temp_a2_90);
        sp4C = 0xA - (func_8022FF90(&sp40) % 10);
        update_rgba(0U, 0U, 0U, 0xFFU);
        func_8021E87C((sp4C * 8) + 0xBE, 0x26, &sp40);
    }
    func_8021EC9C();
    func_8021E66C(1);
    func_802344F4((((Rec_func_802EE150_arg0 *) arg0)->mC), 9, 0x13, 2, 0x112, 0x73, 0xB, 1, 0);
    func_802344F4((((Rec_func_802EE150_arg0 *) arg0)->m10), 9, 0x13, 2, 0x112, 0x8B, 0xB, 1, 0);
    func_802344F4((((Rec_func_802EE150_arg0 *) arg0)->m14), 9, 0x13, 2, 0x112, 0xA3, 0xB, 1, 0);
    func_802344F4((((Rec_func_802EE150_arg0 *) arg0)->m18), 9, 0x13, 2, 0x112, 0xBB, 0xB, 1, 0);
    if ((D_8032AA80 != 9) && (D_8032AA80 != 8) && (D_8032AA80 != 2) && (D_8032AA80 != 6) && (D_8032AA80 != 7) && (D_8032AA80 != 0xA) && (D_8032AA80 != 0xB)) {
        func_802F40CC(arg0, 4);
        func_802F61B0(arg0, 5);
    } else if (D_8032AA80 == 9) {
        func_802F61B0(arg0, 5);
    } else if (D_8032AA80 == 8) {
        func_802F40CC(arg0, 3);
        func_802F61B0(arg0, 4);
    } else if ((D_8032AA80 == 7) || (D_8032AA80 == 0xA) || (D_8032AA80 == 0xB)) {
        func_802F40CC(arg0, 3);
        func_802F61B0(arg0, 4);
    } else if ((D_8032AA80 == 2) || (D_8032AA80 == 6)) {
        func_802F40CC(arg0, 4);
        func_802F61B0(arg0, 4);
    }
    update_rgba(0xFFU, 0xFFU, 0xFFU, 0xFFU);
    if (D_8032AA80 != 9) {
        func_8021E87C(0x28, 0xB0, &D_8032856C);
        func_8021E87C(0x28, 0x98, &D_80328578);
        func_8021E87C(0x28, 0x80, &D_80328588);
        if ((D_8032AA80 != 8) && (D_8032AA80 != 7) && (D_8032AA80 != 0xA) && (D_8032AA80 != 0xB)) {
            func_8021E87C(0x28, 0x68, &D_80328598);
            if ((D_8032AA80 != 2) && (D_8032AA80 != 6)) {
                func_8021E87C(0x28, 0x50, &D_803285A8);
            }
        } else {
            func_8021E87C(0x28, 0x68, &D_803285B4);
        }
    } else {
        func_8021E87C(0x28, 0xB0, &D_803285C0);
        func_8021E87C(0x28, 0x98, &D_803285C8);
        func_8021E87C(0x28, 0x80, &D_803285D0);
        func_8021E87C(0x28, 0x68, &D_803285DC);
        func_8021E87C(0x28, 0x50, &D_803285E4);
    }
    func_8021E66C(0);
    func_8021E6EC(D_80344390, D_80344390);
    update_rgba(0U, 0U, 0U, 0xFFU);
    func_8021E87C(0x28, 0x26, &D_803285EC);
    func_8021EC9C();
}
