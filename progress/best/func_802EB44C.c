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
M2C_UNK func_802233EC(M2C_UNK);                     /* extern */
s32 func_8022FF90(M2C_UNK *);                       /* extern */
M2C_UNK func_8023072C(M2C_UNK *, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_802EDD04(void *);                      /* extern */
M2C_UNK func_802EDFD0(void *);                      /* extern */
M2C_UNK func_802F3634(void *, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_802F3F2C(void *, M2C_UNK, s32, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_802F40CC(void *, M2C_UNK);             /* extern */
extern M2C_UNK D_80328420;
extern M2C_UNK D_80328424;
extern M2C_UNK D_80328428;
extern M2C_UNK D_80328434;
extern M2C_UNK D_80328444;
extern M2C_UNK D_80328454;
extern M2C_UNK D_80328460;
extern M2C_UNK D_8032846C;
extern M2C_UNK D_8032847C;
extern M2C_UNK D_8032848C;
extern u8 D_8032AA80;
extern f32 D_80344294;
extern f32 D_80344298;
extern f32 D_803442B4;
extern f32 D_803442B8;
extern f64 D_803442C0;

void func_802EB44C(void *arg0) {
    M2C_UNK sp48;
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
    s32 temp_a2_2;
    s32 temp_a2_3;
    s32 temp_a2_4;
    s32 temp_a2_5;
    s32 temp_a2_6;
    s32 temp_a2_7;
    s32 temp_a2_8;
    s32 temp_a2_9;
    s32 temp_a3;
    s32 temp_a3_2;
    s32 temp_a3_3;
    s32 temp_t0;
    s32 temp_t1;
    s32 temp_v0;
    s32 temp_v1;
    u8 temp_t8;
    u8 temp_t9;

    func_802233EC(0x800000);
    func_802EDD04(arg0);
    func_802EDFD0(arg0);
    func_8021E66C(1);
    func_8021E6EC(0.0, 1.0);
    if ((M2C_FIELD(arg0, s32 *, 0x1BC) == 7) && (D_8032AA80 != 0xD)) {
        temp_t8 = M2C_FIELD(arg0, u8 *, 0x1CA);
        switch (temp_t8) {                          /* switch 1 */
        case 0:                                     /* switch 1 */
            M2C_FIELD(arg0, s32 *, 0x158) = 0x1F4;
            M2C_FIELD(arg0, f32 *, 0xD0) = 0.0f;
            func_802F3634(arg0, 0x98, 0xA8, M2C_FIELD(arg0, s32 *, 0x64), M2C_FIELD(arg0, s32 *, 8), 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, M2C_FIELD(arg0, s32 *, 0x68), -1, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, M2C_FIELD(arg0, s32 *, 0x6C), -1, 0x2710, 0x4E20);
            func_802F3634(arg0, 0x98, 0x60, M2C_FIELD(arg0, s32 *, 0x74), -1, 0x64, 0x3D090);
            func_802F3F2C(arg0, 1, M2C_FIELD(arg0, s32 *, 0x64), 0xC8, 0xB7, M2C_FIELD(arg0, s32 *, 8), 0);
            func_802F3F2C(arg0, 2, M2C_FIELD(arg0, s32 *, 0x68), 0xC8, 0x9F, 0, 0);
            func_802F3F2C(arg0, 3, M2C_FIELD(arg0, s32 *, 0x6C), 0xC8, 0x87, 0, 0);
            func_802F3F2C(arg0, 5, M2C_FIELD(arg0, s32 *, 0x74), 0xC8, 0x6F, 0, 0);
            break;
        case 1:                                     /* switch 1 */
            M2C_FIELD(arg0, s32 *, 0x158) = 0x3E8;
            M2C_FIELD(arg0, f32 *, 0xD0) = (f32) D_80344294;
            func_802F3634(arg0, 0x98, 0xA8, M2C_FIELD(arg0, s32 *, 0x64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, M2C_FIELD(arg0, s32 *, 0x68), M2C_FIELD(arg0, s32 *, 8), 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, M2C_FIELD(arg0, s32 *, 0x6C), -1, 0x2710, 0x4E20);
            func_802F3634(arg0, 0x98, 0x60, M2C_FIELD(arg0, s32 *, 0x74), -1, 0x64, 0x3D090);
            temp_a2 = M2C_FIELD(arg0, s32 *, 0x64);
            func_802F3F2C(arg0, 1, temp_a2, 0xC8, 0xB7, temp_a2, temp_a2 + M2C_FIELD(arg0, s32 *, 0x100));
            func_802F3F2C(arg0, 2, M2C_FIELD(arg0, s32 *, 0x68), 0xC8, 0x9F, M2C_FIELD(arg0, s32 *, 8), 0);
            func_802F3F2C(arg0, 3, M2C_FIELD(arg0, s32 *, 0x6C), 0xC8, 0x87, 0, 0);
            func_802F3F2C(arg0, 5, M2C_FIELD(arg0, s32 *, 0x74), 0xC8, 0x6F, 0, 0);
            break;
        case 2:                                     /* switch 1 */
            M2C_FIELD(arg0, s32 *, 0x158) = 0x2710;
            M2C_FIELD(arg0, f32 *, 0xD0) = (f32) D_80344298;
            func_802F3634(arg0, 0x98, 0xA8, M2C_FIELD(arg0, s32 *, 0x64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, M2C_FIELD(arg0, s32 *, 0x68), 0x1869F, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, M2C_FIELD(arg0, s32 *, 0x6C), M2C_FIELD(arg0, s32 *, 8), 0x2710, 0x4E20);
            func_802F3634(arg0, 0x98, 0x60, M2C_FIELD(arg0, s32 *, 0x74), -1, 0x64, 0x3D090);
            temp_a2_2 = M2C_FIELD(arg0, s32 *, 0x64);
            func_802F3F2C(arg0, 1, temp_a2_2, 0xC8, 0xB7, temp_a2_2, temp_a2_2 + M2C_FIELD(arg0, s32 *, 0x100));
            temp_a2_3 = M2C_FIELD(arg0, s32 *, 0x68);
            func_802F3F2C(arg0, 2, temp_a2_3, 0xC8, 0x9F, temp_a2_3, temp_a2_3 + M2C_FIELD(arg0, s32 *, 0x104));
            func_802F3F2C(arg0, 3, M2C_FIELD(arg0, s32 *, 0x6C), 0xC8, 0x87, M2C_FIELD(arg0, s32 *, 8), 0);
            func_802F3F2C(arg0, 5, M2C_FIELD(arg0, s32 *, 0x74), 0xC8, 0x6F, 0, 0);
            break;
        case 4:                                     /* switch 1 */
            M2C_FIELD(arg0, s32 *, 0x158) = 0x64;
            M2C_FIELD(arg0, f32 *, 0xD0) = 0.0f;
            func_802F3634(arg0, 0x98, 0xA8, M2C_FIELD(arg0, s32 *, 0x64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, M2C_FIELD(arg0, s32 *, 0x68), 0x1869F, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, M2C_FIELD(arg0, s32 *, 0x6C), 0x1869F, 0x2710, 0x4E20);
            func_802F3634(arg0, 0x98, 0x60, M2C_FIELD(arg0, s32 *, 0x74), M2C_FIELD(arg0, s32 *, 8), 0x64, 0x3D090);
            temp_a2_4 = M2C_FIELD(arg0, s32 *, 0x64);
            func_802F3F2C(arg0, 1, temp_a2_4, 0xC8, 0xB7, temp_a2_4, temp_a2_4 + M2C_FIELD(arg0, s32 *, 0x100));
            temp_a2_5 = M2C_FIELD(arg0, s32 *, 0x68);
            func_802F3F2C(arg0, 2, temp_a2_5, 0xC8, 0x9F, temp_a2_5, temp_a2_5 + M2C_FIELD(arg0, s32 *, 0x104));
            temp_a2_6 = M2C_FIELD(arg0, s32 *, 0x6C);
            func_802F3F2C(arg0, 3, temp_a2_6, 0xC8, 0x87, temp_a2_6, temp_a2_6 + M2C_FIELD(arg0, s32 *, 0x108));
            func_802F3F2C(arg0, 5, M2C_FIELD(arg0, s32 *, 0x74), 0xC8, 0x6F, M2C_FIELD(arg0, s32 *, 8), 0);
            break;
        case 5:                                     /* switch 1 */
            M2C_FIELD(arg0, s32 *, 0x158) = 0x64;
            M2C_FIELD(arg0, f32 *, 0xD0) = 0.0f;
            func_802F3634(arg0, 0x98, 0xA8, M2C_FIELD(arg0, s32 *, 0x64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, M2C_FIELD(arg0, s32 *, 0x68), 0x1869F, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, M2C_FIELD(arg0, s32 *, 0x6C), 0x1869F, 0x2710, 0x4E20);
            temp_a3 = M2C_FIELD(arg0, s32 *, 0x74);
            func_802F3634(arg0, 0x98, 0x60, temp_a3, temp_a3, 0x64, 0x3D090);
            temp_a2_7 = M2C_FIELD(arg0, s32 *, 0x64);
            func_802F3F2C(arg0, 1, temp_a2_7, 0xC8, 0xB7, temp_a2_7, temp_a2_7 + M2C_FIELD(arg0, s32 *, 0x100));
            temp_a2_8 = M2C_FIELD(arg0, s32 *, 0x68);
            func_802F3F2C(arg0, 2, temp_a2_8, 0xC8, 0x9F, temp_a2_8, temp_a2_8 + M2C_FIELD(arg0, s32 *, 0x104));
            temp_a2_9 = M2C_FIELD(arg0, s32 *, 0x6C);
            func_802F3F2C(arg0, 3, temp_a2_9, 0xC8, 0x87, temp_a2_9, temp_a2_9 + M2C_FIELD(arg0, s32 *, 0x108));
            temp_a2_10 = M2C_FIELD(arg0, s32 *, 0x74);
            func_802F3F2C(arg0, 5, temp_a2_10, 0xC8, 0x6F, temp_a2_10, temp_a2_10);
            break;
        default:                                    /* switch 1 */
            M2C_FIELD(arg0, s32 *, 0x158) = 0x64;
            M2C_FIELD(arg0, f32 *, 0xD0) = 0.0f;
            func_802F3634(arg0, 0x98, 0xA8, M2C_FIELD(arg0, s32 *, 0x64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, M2C_FIELD(arg0, s32 *, 0x68), 0x1869F, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, M2C_FIELD(arg0, s32 *, 0x6C), 0x1869F, 0x2710, 0x4E20);
            temp_a3_2 = M2C_FIELD(arg0, s32 *, 0x74);
            func_802F3634(arg0, 0x98, 0x60, temp_a3_2, temp_a3_2, 0x64, 0x3D090);
            temp_a2_11 = M2C_FIELD(arg0, s32 *, 0x64);
            func_802F3F2C(arg0, 1, temp_a2_11, 0xC8, 0xB7, temp_a2_11, temp_a2_11 + M2C_FIELD(arg0, s32 *, 0x100));
            temp_a2_12 = M2C_FIELD(arg0, s32 *, 0x68);
            func_802F3F2C(arg0, 2, temp_a2_12, 0xC8, 0x9F, temp_a2_12, temp_a2_12 + M2C_FIELD(arg0, s32 *, 0x104));
            temp_a2_13 = M2C_FIELD(arg0, s32 *, 0x6C);
            func_802F3F2C(arg0, 3, temp_a2_13, 0xC8, 0x87, temp_a2_13, temp_a2_13 + M2C_FIELD(arg0, s32 *, 0x108));
            temp_a2_14 = M2C_FIELD(arg0, s32 *, 0x74);
            func_802F3F2C(arg0, 5, temp_a2_14, 0xC8, 0x6F, temp_a2_14, temp_a2_14);
            break;
        }
    } else {
        temp_t9 = M2C_FIELD(arg0, u8 *, 0x1CA);
        switch (temp_t9) {                          /* switch 2 */
        case 0:                                     /* switch 2 */
            M2C_FIELD(arg0, s32 *, 0x158) = 0x1F4;
            M2C_FIELD(arg0, f32 *, 0xD0) = 0.0f;
            func_802F3634(arg0, 0x98, 0xA8, M2C_FIELD(arg0, s32 *, 0x64), M2C_FIELD(arg0, s32 *, 8), 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, M2C_FIELD(arg0, s32 *, 0x68), -1, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, M2C_FIELD(arg0, s32 *, 0x6C), -1, 0x2710, 0x4E20);
            func_802F3F2C(arg0, 1, M2C_FIELD(arg0, s32 *, 0x64), 0xC8, 0xB7, M2C_FIELD(arg0, s32 *, 8), 0);
            func_802F3F2C(arg0, 2, M2C_FIELD(arg0, s32 *, 0x68), 0xC8, 0x9F, 0, 0);
            func_802F3F2C(arg0, 3, M2C_FIELD(arg0, s32 *, 0x6C), 0xC8, 0x87, 0, 0);
            break;
        case 1:                                     /* switch 2 */
            M2C_FIELD(arg0, s32 *, 0x158) = 0x3E8;
            M2C_FIELD(arg0, f32 *, 0xD0) = (f32) D_803442B4;
            func_802F3634(arg0, 0x98, 0xA8, M2C_FIELD(arg0, s32 *, 0x64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, M2C_FIELD(arg0, s32 *, 0x68), M2C_FIELD(arg0, s32 *, 8), 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, M2C_FIELD(arg0, s32 *, 0x6C), -1, 0x2710, 0x4E20);
            temp_a2_15 = M2C_FIELD(arg0, s32 *, 0x64);
            func_802F3F2C(arg0, 1, temp_a2_15, 0xC8, 0xB7, temp_a2_15, temp_a2_15 + M2C_FIELD(arg0, s32 *, 0x100));
            func_802F3F2C(arg0, 2, M2C_FIELD(arg0, s32 *, 0x68), 0xC8, 0x9F, M2C_FIELD(arg0, s32 *, 8), 0);
            func_802F3F2C(arg0, 3, M2C_FIELD(arg0, s32 *, 0x6C), 0xC8, 0x87, 0, 0);
            break;
        case 2:                                     /* switch 2 */
            M2C_FIELD(arg0, s32 *, 0x158) = 0x2710;
            M2C_FIELD(arg0, f32 *, 0xD0) = (f32) D_803442B8;
            func_802F3634(arg0, 0x98, 0xA8, M2C_FIELD(arg0, s32 *, 0x64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, M2C_FIELD(arg0, s32 *, 0x68), 0x1869F, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, M2C_FIELD(arg0, s32 *, 0x6C), M2C_FIELD(arg0, s32 *, 8), 0x2710, 0x4E20);
            temp_a2_16 = M2C_FIELD(arg0, s32 *, 0x64);
            func_802F3F2C(arg0, 1, temp_a2_16, 0xC8, 0xB7, temp_a2_16, temp_a2_16 + M2C_FIELD(arg0, s32 *, 0x100));
            temp_a2_17 = M2C_FIELD(arg0, s32 *, 0x68);
            func_802F3F2C(arg0, 2, temp_a2_17, 0xC8, 0x9F, temp_a2_17, temp_a2_17 + M2C_FIELD(arg0, s32 *, 0x104));
            func_802F3F2C(arg0, 3, M2C_FIELD(arg0, s32 *, 0x6C), 0xC8, 0x87, M2C_FIELD(arg0, s32 *, 8), 0);
            break;
        case 4:                                     /* switch 2 */
            M2C_FIELD(arg0, s32 *, 0x158) = 0x64;
            M2C_FIELD(arg0, f32 *, 0xD0) = 0.0f;
            func_802F3634(arg0, 0x98, 0xA8, M2C_FIELD(arg0, s32 *, 0x64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, M2C_FIELD(arg0, s32 *, 0x68), 0x1869F, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, M2C_FIELD(arg0, s32 *, 0x6C), 0x1869F, 0x2710, 0x4E20);
            temp_a2_18 = M2C_FIELD(arg0, s32 *, 0x64);
            func_802F3F2C(arg0, 1, temp_a2_18, 0xC8, 0xB7, temp_a2_18, temp_a2_18 + M2C_FIELD(arg0, s32 *, 0x100));
            temp_a2_19 = M2C_FIELD(arg0, s32 *, 0x68);
            func_802F3F2C(arg0, 2, temp_a2_19, 0xC8, 0x9F, temp_a2_19, temp_a2_19 + M2C_FIELD(arg0, s32 *, 0x104));
            temp_a2_20 = M2C_FIELD(arg0, s32 *, 0x6C);
            func_802F3F2C(arg0, 3, temp_a2_20, 0xC8, 0x87, temp_a2_20, temp_a2_20 + M2C_FIELD(arg0, s32 *, 0x108));
            break;
        case 5:                                     /* switch 2 */
            M2C_FIELD(arg0, s32 *, 0x158) = 0x64;
            M2C_FIELD(arg0, f32 *, 0xD0) = 0.0f;
            func_802F3634(arg0, 0x98, 0xA8, M2C_FIELD(arg0, s32 *, 0x64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, M2C_FIELD(arg0, s32 *, 0x68), 0x1869F, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, M2C_FIELD(arg0, s32 *, 0x6C), 0x1869F, 0x2710, 0x4E20);
            temp_a2_21 = M2C_FIELD(arg0, s32 *, 0x64);
            func_802F3F2C(arg0, 1, temp_a2_21, 0xC8, 0xB7, temp_a2_21, temp_a2_21 + M2C_FIELD(arg0, s32 *, 0x100));
            temp_a2_22 = M2C_FIELD(arg0, s32 *, 0x68);
            func_802F3F2C(arg0, 2, temp_a2_22, 0xC8, 0x9F, temp_a2_22, temp_a2_22 + M2C_FIELD(arg0, s32 *, 0x104));
            temp_a2_23 = M2C_FIELD(arg0, s32 *, 0x6C);
            func_802F3F2C(arg0, 3, temp_a2_23, 0xC8, 0x87, temp_a2_23, temp_a2_23 + M2C_FIELD(arg0, s32 *, 0x108));
            break;
        default:                                    /* switch 2 */
            M2C_FIELD(arg0, s32 *, 0x158) = 0x64;
            M2C_FIELD(arg0, f32 *, 0xD0) = 0.0f;
            func_802F3634(arg0, 0x98, 0xA8, M2C_FIELD(arg0, s32 *, 0x64), 0x1869F, 0x1F4, 0xC350);
            func_802F3634(arg0, 0x98, 0x90, M2C_FIELD(arg0, s32 *, 0x68), 0x1869F, 0x3E8, 0x2710);
            func_802F3634(arg0, 0x98, 0x78, M2C_FIELD(arg0, s32 *, 0x6C), 0x1869F, 0x2710, 0x4E20);
            temp_a2_24 = M2C_FIELD(arg0, s32 *, 0x64);
            func_802F3F2C(arg0, 1, temp_a2_24, 0xC8, 0xB7, temp_a2_24, temp_a2_24 + M2C_FIELD(arg0, s32 *, 0x100));
            temp_a2_25 = M2C_FIELD(arg0, s32 *, 0x68);
            func_802F3F2C(arg0, 2, temp_a2_25, 0xC8, 0x9F, temp_a2_25, temp_a2_25 + M2C_FIELD(arg0, s32 *, 0x104));
            temp_a2_26 = M2C_FIELD(arg0, s32 *, 0x6C);
            func_802F3F2C(arg0, 3, temp_a2_26, 0xC8, 0x87, temp_a2_26, temp_a2_26 + M2C_FIELD(arg0, s32 *, 0x108));
            break;
        }
    }
    update_rgba(0U, 0U, 0U, 0xFFU);
    func_8021E66C(7);
    temp_t0 = M2C_FIELD(arg0, s32 *, 0x1D4);
    temp_t1 = M2C_FIELD(arg0, s32 *, 0x1CC);
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x100);
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x104);
    temp_a3_3 = M2C_FIELD(arg0, s32 *, 0x108);
    temp_a2_27 = M2C_FIELD(arg0, s32 *, 0xA0);
    if ((temp_a2_27 >= (temp_t0 + temp_t1 + temp_v0 + temp_v1 + temp_a3_3)) || (M2C_FIELD(arg0, u8 *, 0x1CA) == 5)) {
        func_8023072C(&sp48, &D_80328420, temp_t0 + temp_v0 + temp_t1 + temp_v1 + temp_a3_3, temp_a3_3);
        func_8021E87C(((func_8022FF90(&sp48) % 8) * -8) + 0x108, 0x26, &sp48);
        M2C_FIELD(arg0, s8 *, 0xC0) = 0;
    } else {
        func_8023072C(&sp48, &D_80328424, temp_a2_27, temp_a3_3);
        func_8021E87C(((func_8022FF90(&sp48) % 8) * -8) + 0x108, 0x26, &sp48);
    }
    func_8021EC9C();
    func_802F40CC(arg0, 3);
    if ((M2C_FIELD(arg0, s32 *, 0x1BC) == 7) && (D_8032AA80 != 0xD)) {
        func_802F61B0(arg0, 4);
        update_rgba(0xFFU, 0xFFU, 0xFFU, 0xFFU);
        func_8021E66C(1);
        func_8021E87C(0x28, 0xB0, &D_80328428);
        func_8021E87C(0x28, 0x98, &D_80328434);
        func_8021E87C(0x28, 0x80, &D_80328444);
        func_8021E87C(0x28, 0x68, &D_80328454);
    } else {
        func_802F61B0(arg0, 3);
        update_rgba(0xFFU, 0xFFU, 0xFFU, 0xFFU);
        func_8021E66C(1);
        func_8021E87C(0x28, 0xB0, &D_80328460);
        func_8021E87C(0x28, 0x98, &D_8032846C);
        func_8021E87C(0x28, 0x80, &D_8032847C);
    }
    func_8021E66C(0);
    func_8021E6EC(D_803442C0, D_803442C0);
    update_rgba(0U, 0U, 0U, 0xFFU);
    func_8021E87C(0x28, 0x26, &D_8032848C);
    func_8021EC9C();
}
