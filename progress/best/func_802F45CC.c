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

void setTextFontIndex(s32); /* matched callee */
void func_8021E6EC(f64, f64); /* matched callee */
void func_8023413C(s32); /* matched callee */
void func_802F61B0(void *, s32); /* matched callee */
void update_rgba(u8, u8, u8, u8); /* matched callee */
M2C_UNK drawTextAt(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK flushSpriteDrawRequests();                            /* extern */
M2C_UNK uvGfxStateSetFlags(M2C_UNK);                     /* extern */
s32 func_8022FF90(M2C_UNK *);                       /* extern */
M2C_UNK func_8023072C(M2C_UNK *, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_802344F4(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK drawMissionResultPanel();                            /* extern */
M2C_UNK drawBannerQuad(void *);                      /* extern */
M2C_UNK drawCountLabel(void *, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK drawTargetCounter(void *, M2C_UNK, s32, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK updateFighterSelectRows(void *, M2C_UNK);             /* extern */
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
extern u8 sGameMode;
extern f32 D_8034440C;
extern f32 D_80344410;
extern f32 D_80344414;
extern f64 D_80344418;
extern f32 D_80344434;
extern f32 D_80344438;
extern f64 D_80344440;

typedef struct {
    char pad0[0x8];
    s32 m8;
    char padC[0x2C];
    s32 m38;
    s32 m3C;
    s32 m40;
    s32 m44;
    char pad48[0x20];
    s32 m68;
    s32 m6C;
    char pad70[0x4];
    s32 m74;
    char pad78[0x28];
    s32 mA0;
    char padA4[0x14];
    s32 mB8;
    char padBC[0x4];
    s8 mC0;
    char padC1[0xF];
    f32 mD0;
    char padD4[0x30];
    s32 m104;
    s32 m108;
    char pad10C[0x4C];
    s32 m158;
    char pad15C[0x60];
    s32 m1BC;
    s32 m1C0;
    s32 m1C4;
    char pad1C8[0x1];
    u8 m1C9;
    u8 m1CA;
    char pad1CB[0x5];
    s32 m1D0;
    s32 m1D4;
    char pad1D8[0x4];
    s32 m1DC;
    s32 m1E0;
} Rec_func_802F45CC_arg0;

void func_802F45CC(void *arg0) {
    s32 sp4C;
    M2C_UNK sp40;
    s32 temp_a2;
    s32 temp_a2_24;
    s32 temp_a2_25;
    s32 temp_a2_26_0;
    s32 temp_a2_26_1;
    s32 temp_a2_27;
    s32 temp_a2_28;
    s32 temp_a2_29;
    s32 temp_a2_30;
    s32 temp_a2_31;
    s32 temp_a2_32;
    s32 temp_a2_35;
    s32 temp_a2_36;
    s32 temp_a2_39;
    s32 temp_a2_40;
    s32 temp_a2_43;
    s32 temp_a3;
    s32 temp_a3_2;
    s32 temp_a3_3;
    s32 temp_a3_4;
    s32 temp_a3_5;
    s32 temp_a3_7;
    s32 temp_a3_9;
    s32 temp_lo;
    s32 __repair_branch_sp4C_0;

    drawMissionResultPanel();
    drawBannerQuad(arg0);
    setTextFontIndex(1);
    func_8021E6EC(0.0, 1.0);
    if ((((Rec_func_802F45CC_arg0 *) arg0)->m68) == 0x2710) {
        (((Rec_func_802F45CC_arg0 *) arg0)->m104) = 0x4E20;
    } else {
        (((Rec_func_802F45CC_arg0 *) arg0)->m104) = 0;
    }
    if ((((Rec_func_802F45CC_arg0 *) arg0)->m6C) == 0x4E20) {
        (((Rec_func_802F45CC_arg0 *) arg0)->m108) = 0x9C40;
    } else {
        (((Rec_func_802F45CC_arg0 *) arg0)->m108) = 0;
    }
    if (((((Rec_func_802F45CC_arg0 *) arg0)->m1BC) != 6) && (sGameMode != 0xD)) {
        uvGfxStateSetFlags(0x800000);
        switch (((((Rec_func_802F45CC_arg0 *) arg0)->m1CA))) {                          /* switch 1 */
        case 0:                                     /* switch 1 */
            (((Rec_func_802F45CC_arg0 *) arg0)->m158) = 0x3E8;
            (((Rec_func_802F45CC_arg0 *) arg0)->mD0) = 0.0f;
            drawCountLabel(arg0, 0x98, 0xA8, (((Rec_func_802F45CC_arg0 *) arg0)->m1C0), (((Rec_func_802F45CC_arg0 *) arg0)->m8), 0x3E8, (((Rec_func_802F45CC_arg0 *) arg0)->m1C9) * 0x3E8);
            drawCountLabel(arg0, 0x98, 0x90, (((Rec_func_802F45CC_arg0 *) arg0)->mB8), 0, 0x2710, 0x13880);
            drawCountLabel(arg0, 0x98, 0x78, (((Rec_func_802F45CC_arg0 *) arg0)->m68), 0, 0x3E8, 0x2710);
            drawCountLabel(arg0, 0x98, 0x60, (((Rec_func_802F45CC_arg0 *) arg0)->m6C), 0, 0x2710, 0x4E20);
            drawTargetCounter(arg0, 1, (((Rec_func_802F45CC_arg0 *) arg0)->m1C0), 0xC8, 0xB7, (((Rec_func_802F45CC_arg0 *) arg0)->m8), (((Rec_func_802F45CC_arg0 *) arg0)->m1C0) + (((Rec_func_802F45CC_arg0 *) arg0)->m1E0));
            drawTargetCounter(arg0, 2, ((((Rec_func_802F45CC_arg0 *) arg0)->mB8)), 0xC8, 0x9F, 0, ((((Rec_func_802F45CC_arg0 *) arg0)->mB8)) + (((Rec_func_802F45CC_arg0 *) arg0)->m1DC));
            drawTargetCounter(arg0, 3, (((Rec_func_802F45CC_arg0 *) arg0)->m68), 0xC8, 0x87, 0, 0);
            drawTargetCounter(arg0, 4, (((Rec_func_802F45CC_arg0 *) arg0)->m6C), 0xC8, 0x6F, 0, 0);
            break;
        case 1:                                     /* switch 1 */
            (((Rec_func_802F45CC_arg0 *) arg0)->m158) = 0x2710;
            (((Rec_func_802F45CC_arg0 *) arg0)->mD0) = (f32) D_8034440C;
            drawCountLabel(arg0, 0x98, 0xA8, (((Rec_func_802F45CC_arg0 *) arg0)->m1C0), 0x1869F, 0x3E8, (((Rec_func_802F45CC_arg0 *) arg0)->m1C9) * 0x3E8);
            drawCountLabel(arg0, 0x98, 0x90, (((Rec_func_802F45CC_arg0 *) arg0)->mB8), (((Rec_func_802F45CC_arg0 *) arg0)->m8), 0x2710, 0x13880);
            drawCountLabel(arg0, 0x98, 0x78, (((Rec_func_802F45CC_arg0 *) arg0)->m68), 0, 0x3E8, 0x2710);
            drawCountLabel(arg0, 0x98, 0x60, (((Rec_func_802F45CC_arg0 *) arg0)->m6C), 0, 0x2710, 0x4E20);
            drawTargetCounter(arg0, 1, ((((Rec_func_802F45CC_arg0 *) arg0)->m1C0)), 0xC8, 0xB7, ((((Rec_func_802F45CC_arg0 *) arg0)->m1C0)), ((((Rec_func_802F45CC_arg0 *) arg0)->m1C0)) + (((Rec_func_802F45CC_arg0 *) arg0)->m1E0));
            drawTargetCounter(arg0, 2, ((((Rec_func_802F45CC_arg0 *) arg0)->mB8)), 0xC8, 0x9F, (((Rec_func_802F45CC_arg0 *) arg0)->m8), ((((Rec_func_802F45CC_arg0 *) arg0)->mB8)) + (((Rec_func_802F45CC_arg0 *) arg0)->m1DC));
            drawTargetCounter(arg0, 3, (((Rec_func_802F45CC_arg0 *) arg0)->m68), 0xC8, 0x87, 0, 0);
            drawTargetCounter(arg0, 4, (((Rec_func_802F45CC_arg0 *) arg0)->m6C), 0xC8, 0x6F, 0, 0);
            break;
        case 2:                                     /* switch 1 */
            (((Rec_func_802F45CC_arg0 *) arg0)->m158) = 0x3E8;
            (((Rec_func_802F45CC_arg0 *) arg0)->mD0) = (f32) D_80344410;
            drawCountLabel(arg0, 0x98, 0xA8, (((Rec_func_802F45CC_arg0 *) arg0)->m1C0), 0x1869F, 0x3E8, (((Rec_func_802F45CC_arg0 *) arg0)->m1C9) * 0x3E8);
            drawCountLabel(arg0, 0x98, 0x90, (((Rec_func_802F45CC_arg0 *) arg0)->mB8), 0x1869F, 0x2710, 0x13880);
            drawCountLabel(arg0, 0x98, 0x78, (((Rec_func_802F45CC_arg0 *) arg0)->m68), (((Rec_func_802F45CC_arg0 *) arg0)->m8), 0x3E8, 0x2710);
            drawCountLabel(arg0, 0x98, 0x60, (((Rec_func_802F45CC_arg0 *) arg0)->m6C), 0, 0x2710, 0x4E20);
            drawTargetCounter(arg0, 1, ((((Rec_func_802F45CC_arg0 *) arg0)->m1C0)), 0xC8, 0xB7, ((((Rec_func_802F45CC_arg0 *) arg0)->m1C0)), ((((Rec_func_802F45CC_arg0 *) arg0)->m1C0)) + (((Rec_func_802F45CC_arg0 *) arg0)->m1E0));
            drawTargetCounter(arg0, 2, ((((Rec_func_802F45CC_arg0 *) arg0)->mB8)), 0xC8, 0x9F, ((((Rec_func_802F45CC_arg0 *) arg0)->mB8)), ((((Rec_func_802F45CC_arg0 *) arg0)->mB8)) + (((Rec_func_802F45CC_arg0 *) arg0)->m1DC));
            drawTargetCounter(arg0, 3, ((((Rec_func_802F45CC_arg0 *) arg0)->m68)), 0xC8, 0x87, (((Rec_func_802F45CC_arg0 *) arg0)->m8), ((((Rec_func_802F45CC_arg0 *) arg0)->m68)));
            drawTargetCounter(arg0, 4, (((Rec_func_802F45CC_arg0 *) arg0)->m6C), 0xC8, 0x6F, 0, 0);
            break;
        case 3:                                     /* switch 1 */
            (((Rec_func_802F45CC_arg0 *) arg0)->m158) = 0x2710;
            (((Rec_func_802F45CC_arg0 *) arg0)->mD0) = (f32) D_80344414;
            drawCountLabel(arg0, 0x98, 0xA8, (((Rec_func_802F45CC_arg0 *) arg0)->m1C0), 0x1869F, 0x3E8, (((Rec_func_802F45CC_arg0 *) arg0)->m1C9) * 0x3E8);
            drawCountLabel(arg0, 0x98, 0x90, (((Rec_func_802F45CC_arg0 *) arg0)->mB8), 0x1869F, 0x2710, 0x13880);
            drawCountLabel(arg0, 0x98, 0x78, (((Rec_func_802F45CC_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
            drawCountLabel(arg0, 0x98, 0x60, (((Rec_func_802F45CC_arg0 *) arg0)->m6C), (((Rec_func_802F45CC_arg0 *) arg0)->m8), 0x2710, 0x4E20);
            drawTargetCounter(arg0, 1, ((((Rec_func_802F45CC_arg0 *) arg0)->m1C0)), 0xC8, 0xB7, ((((Rec_func_802F45CC_arg0 *) arg0)->m1C0)), ((((Rec_func_802F45CC_arg0 *) arg0)->m1C0)) + (((Rec_func_802F45CC_arg0 *) arg0)->m1E0));
            drawTargetCounter(arg0, 2, ((((Rec_func_802F45CC_arg0 *) arg0)->mB8)), 0xC8, 0x9F, ((((Rec_func_802F45CC_arg0 *) arg0)->mB8)), ((((Rec_func_802F45CC_arg0 *) arg0)->mB8)) + (((Rec_func_802F45CC_arg0 *) arg0)->m1DC));
            drawTargetCounter(arg0, 3, ((((Rec_func_802F45CC_arg0 *) arg0)->m68)), 0xC8, 0x87, ((((Rec_func_802F45CC_arg0 *) arg0)->m68)), ((((Rec_func_802F45CC_arg0 *) arg0)->m68)) + (((Rec_func_802F45CC_arg0 *) arg0)->m104));
            drawTargetCounter(arg0, 4, ((((Rec_func_802F45CC_arg0 *) arg0)->m6C)), 0xC8, 0x6F, (((Rec_func_802F45CC_arg0 *) arg0)->m8), ((((Rec_func_802F45CC_arg0 *) arg0)->m6C)));
            break;
        case 4:                                     /* switch 1 */
            (((Rec_func_802F45CC_arg0 *) arg0)->m158) = 0x64;
            (((Rec_func_802F45CC_arg0 *) arg0)->mD0) = 0.0f;
            drawCountLabel(arg0, 0x98, 0xA8, (((Rec_func_802F45CC_arg0 *) arg0)->m1C0), 0x1869F, 0x3E8, (((Rec_func_802F45CC_arg0 *) arg0)->m1C9) * 0x3E8);
            drawCountLabel(arg0, 0x98, 0x90, (((Rec_func_802F45CC_arg0 *) arg0)->mB8), 0x1869F, 0x2710, 0x13880);
            drawCountLabel(arg0, 0x98, 0x78, (((Rec_func_802F45CC_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
            drawCountLabel(arg0, 0x98, 0x60, (((Rec_func_802F45CC_arg0 *) arg0)->m6C), 0x1869F, 0x2710, 0x4E20);
            drawTargetCounter(arg0, 1, ((((Rec_func_802F45CC_arg0 *) arg0)->m1C0)), 0xC8, 0xB7, ((((Rec_func_802F45CC_arg0 *) arg0)->m1C0)), ((((Rec_func_802F45CC_arg0 *) arg0)->m1C0)) + (((Rec_func_802F45CC_arg0 *) arg0)->m1E0));
            drawTargetCounter(arg0, 2, ((((Rec_func_802F45CC_arg0 *) arg0)->mB8)), 0xC8, 0x9F, ((((Rec_func_802F45CC_arg0 *) arg0)->mB8)), ((((Rec_func_802F45CC_arg0 *) arg0)->mB8)) + (((Rec_func_802F45CC_arg0 *) arg0)->m1DC));
            drawTargetCounter(arg0, 3, ((((Rec_func_802F45CC_arg0 *) arg0)->m68)), 0xC8, 0x87, ((((Rec_func_802F45CC_arg0 *) arg0)->m68)), ((((Rec_func_802F45CC_arg0 *) arg0)->m68)) + (((Rec_func_802F45CC_arg0 *) arg0)->m104));
            drawTargetCounter(arg0, 4, ((((Rec_func_802F45CC_arg0 *) arg0)->m6C)), 0xC8, 0x6F, ((((Rec_func_802F45CC_arg0 *) arg0)->m6C)), ((((Rec_func_802F45CC_arg0 *) arg0)->m6C)) + (((Rec_func_802F45CC_arg0 *) arg0)->m108));
            break;
        case 5:                                     /* switch 1 */
            (((Rec_func_802F45CC_arg0 *) arg0)->m158) = 0x64;
            (((Rec_func_802F45CC_arg0 *) arg0)->mD0) = 0.0f;
            drawCountLabel(arg0, 0x98, 0xA8, (((Rec_func_802F45CC_arg0 *) arg0)->m1C0), 0x1869F, 0x3E8, (((Rec_func_802F45CC_arg0 *) arg0)->m1C9) * 0x3E8);
            drawCountLabel(arg0, 0x98, 0x90, (((Rec_func_802F45CC_arg0 *) arg0)->mB8), 0x1869F, 0x2710, 0x13880);
            drawCountLabel(arg0, 0x98, 0x78, (((Rec_func_802F45CC_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
            drawCountLabel(arg0, 0x98, 0x60, (((Rec_func_802F45CC_arg0 *) arg0)->m6C), 0x1869F, 0x2710, 0x4E20);
            drawTargetCounter(arg0, 1, ((((Rec_func_802F45CC_arg0 *) arg0)->m1C0)), 0xC8, 0xB7, ((((Rec_func_802F45CC_arg0 *) arg0)->m1C0)), ((((Rec_func_802F45CC_arg0 *) arg0)->m1C0)) + (((Rec_func_802F45CC_arg0 *) arg0)->m1E0));
            drawTargetCounter(arg0, 2, ((((Rec_func_802F45CC_arg0 *) arg0)->mB8)), 0xC8, 0x9F, ((((Rec_func_802F45CC_arg0 *) arg0)->mB8)), ((((Rec_func_802F45CC_arg0 *) arg0)->mB8)) + (((Rec_func_802F45CC_arg0 *) arg0)->m1DC));
            drawTargetCounter(arg0, 3, ((((Rec_func_802F45CC_arg0 *) arg0)->m68)), 0xC8, 0x87, ((((Rec_func_802F45CC_arg0 *) arg0)->m68)), ((((Rec_func_802F45CC_arg0 *) arg0)->m68)) + (((Rec_func_802F45CC_arg0 *) arg0)->m104));
            drawTargetCounter(arg0, 4, ((((Rec_func_802F45CC_arg0 *) arg0)->m6C)), 0xC8, 0x6F, ((((Rec_func_802F45CC_arg0 *) arg0)->m6C)), ((((Rec_func_802F45CC_arg0 *) arg0)->m6C)) + (((Rec_func_802F45CC_arg0 *) arg0)->m108));
            /* fallthrough */
        default:                                    /* switch 1 */
            (((Rec_func_802F45CC_arg0 *) arg0)->m158) = 0x64;
            (((Rec_func_802F45CC_arg0 *) arg0)->mD0) = 0.0f;
            drawCountLabel(arg0, 0x98, 0xA8, (((Rec_func_802F45CC_arg0 *) arg0)->m1C0), 0x1869F, 0x3E8, (((Rec_func_802F45CC_arg0 *) arg0)->m1C9) * 0x3E8);
            drawCountLabel(arg0, 0x98, 0x90, (((Rec_func_802F45CC_arg0 *) arg0)->mB8), 0x1869F, 0x2710, 0x13880);
            drawCountLabel(arg0, 0x98, 0x78, (((Rec_func_802F45CC_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
            drawCountLabel(arg0, 0x98, 0x60, (((Rec_func_802F45CC_arg0 *) arg0)->m6C), 0x1869F, 0x2710, 0x4E20);
            drawTargetCounter(arg0, 1, ((((Rec_func_802F45CC_arg0 *) arg0)->m1C0)), 0xC8, 0xB7, ((((Rec_func_802F45CC_arg0 *) arg0)->m1C0)), ((((Rec_func_802F45CC_arg0 *) arg0)->m1C0)) + (((Rec_func_802F45CC_arg0 *) arg0)->m1E0));
            drawTargetCounter(arg0, 2, ((((Rec_func_802F45CC_arg0 *) arg0)->mB8)), 0xC8, 0x9F, ((((Rec_func_802F45CC_arg0 *) arg0)->mB8)), ((((Rec_func_802F45CC_arg0 *) arg0)->mB8)) + (((Rec_func_802F45CC_arg0 *) arg0)->m1DC));
            drawTargetCounter(arg0, 3, ((((Rec_func_802F45CC_arg0 *) arg0)->m68)), 0xC8, 0x87, ((((Rec_func_802F45CC_arg0 *) arg0)->m68)), ((((Rec_func_802F45CC_arg0 *) arg0)->m68)) + (((Rec_func_802F45CC_arg0 *) arg0)->m104));
            drawTargetCounter(arg0, 4, ((((Rec_func_802F45CC_arg0 *) arg0)->m6C)), 0xC8, 0x6F, ((((Rec_func_802F45CC_arg0 *) arg0)->m6C)), ((((Rec_func_802F45CC_arg0 *) arg0)->m6C)) + (((Rec_func_802F45CC_arg0 *) arg0)->m108));
            break;
        }
        setTextFontIndex(7);
        temp_a2_24 = (((Rec_func_802F45CC_arg0 *) arg0)->mA0);
        { s32 __add_a = (((Rec_func_802F45CC_arg0 *) arg0)->m1D4); s32 __add_b = (((Rec_func_802F45CC_arg0 *) arg0)->m1D0); temp_a3 = __add_b + __add_a; }
        if ((temp_a2_24 >= temp_a3) || ((((Rec_func_802F45CC_arg0 *) arg0)->m1CA) == 5)) {

            func_8023072C(&sp40, &D_803287DC, temp_a3, temp_a3);
            __repair_branch_sp4C_0 = 8 - (func_8022FF90(&sp40) % 8);
            update_rgba(0U, 0U, 0U, 0xFFU);
            drawTextAt((__repair_branch_sp4C_0 * 8) + 0xC8, 0x26, &sp40);
            (((Rec_func_802F45CC_arg0 *) arg0)->mC0) = 0;
        } else {

            func_8023072C(&sp40, &D_803287E0, temp_a2_24, temp_a3);
            __repair_branch_sp4C_0 = 8 - (func_8022FF90(&sp40) % 8);
            update_rgba(0U, 0U, 0U, 0xFFU);
            drawTextAt((__repair_branch_sp4C_0 * 8) + 0xC8, 0x26, &sp40);
        }
        flushSpriteDrawRequests();
        updateFighterSelectRows(arg0, 4);
        func_802F61B0(arg0, 4);
        setTextFontIndex(1);
        update_rgba(0xFFU, 0xFFU, 0xFFU, 0xFFU);
        drawTextAt(0x28, 0xB0, &D_803287E4);
        drawTextAt(0x28, 0x98, &D_803287F4);
        drawTextAt(0x28, 0x80, &D_80328800);
        drawTextAt(0x28, 0x68, &D_80328810);
        setTextFontIndex(0);
        func_8021E6EC(0.8999999761581421, 0.8999999761581421);
        update_rgba(0U, 0U, 0U, 0xFFU);
        drawTextAt(0x28, 0x26, &D_80328820);
        flushSpriteDrawRequests();
        return;
    }
    uvGfxStateSetFlags(0x800000);
    func_802344F4((((Rec_func_802F45CC_arg0 *) arg0)->m38), 9, 0x14, 0xB, 1, 2, 0x9C, 0xB4, 0);
    func_8023413C((((Rec_func_802F45CC_arg0 *) arg0)->m38));
    func_802344F4((((Rec_func_802F45CC_arg0 *) arg0)->m3C), 9, 0x14, 0xB, 1, 2, 0x9C, 0x9C, 0);
    func_8023413C((((Rec_func_802F45CC_arg0 *) arg0)->m3C));
    func_802344F4((((Rec_func_802F45CC_arg0 *) arg0)->m40), 9, 0x14, 0xB, 1, 2, 0x9C, 0x84, 0);
    func_8023413C((((Rec_func_802F45CC_arg0 *) arg0)->m40));
    func_802344F4((((Rec_func_802F45CC_arg0 *) arg0)->m44), 9, 0x14, 0xB, 1, 2, 0x9C, 0x6C, 0);
    func_8023413C((((Rec_func_802F45CC_arg0 *) arg0)->m44));
    switch (((((Rec_func_802F45CC_arg0 *) arg0)->m1CA))) {                              /* switch 2 */
    case 0:                                         /* switch 2 */
        temp_lo = (((Rec_func_802F45CC_arg0 *) arg0)->m1C0) * 0x3E8;
        (((Rec_func_802F45CC_arg0 *) arg0)->m158) = 0x3E8;
        (((Rec_func_802F45CC_arg0 *) arg0)->mD0) = 0.0f;
        drawCountLabel(arg0, 0x98, 0xA8, temp_lo, (((Rec_func_802F45CC_arg0 *) arg0)->m8), 0x3E8, temp_lo);
        drawCountLabel(arg0, 0x98, 0x90, (((Rec_func_802F45CC_arg0 *) arg0)->m68), 0, 0x3E8, 0x2710);
        drawCountLabel(arg0, 0x98, 0x78, (((Rec_func_802F45CC_arg0 *) arg0)->m6C), 0, 0x2710, 0x4E20);
        drawCountLabel(arg0, 0x98, 0x60, (((Rec_func_802F45CC_arg0 *) arg0)->m74), 0, 0x64, 0x3D090);
        temp_a2_26_0 = (((Rec_func_802F45CC_arg0 *) arg0)->m1C0); temp_a2_25 = 0x3E8 * temp_a2_26_0;
        drawTargetCounter(arg0, 1, temp_a2_25, 0xC8, 0xB7, (((Rec_func_802F45CC_arg0 *) arg0)->m8), temp_a2_25 + (((Rec_func_802F45CC_arg0 *) arg0)->m1C4));
        drawTargetCounter(arg0, 2, (((Rec_func_802F45CC_arg0 *) arg0)->m68), 0xC8, 0x9F, 0, 0);
        drawTargetCounter(arg0, 3, (((Rec_func_802F45CC_arg0 *) arg0)->m6C), 0xC8, 0x87, 0, 0);
        drawTargetCounter(arg0, 5, (((Rec_func_802F45CC_arg0 *) arg0)->m74), 0xC8, 0x6F, 0, 0);
        break;
    case 1:                                         /* switch 2 */
        (((Rec_func_802F45CC_arg0 *) arg0)->m158) = 0x3E8;
        (((Rec_func_802F45CC_arg0 *) arg0)->mD0) = (f32) D_80344434;
        temp_a2_27 = (((Rec_func_802F45CC_arg0 *) arg0)->m1C0); temp_a3_2 = 0x3E8 * temp_a2_27;
        drawCountLabel(arg0, 0x98, 0xA8, temp_a3_2, 0x1869F, 0x3E8, temp_a3_2);
        drawCountLabel(arg0, 0x98, 0x90, (((Rec_func_802F45CC_arg0 *) arg0)->m68), (((Rec_func_802F45CC_arg0 *) arg0)->m8), 0x3E8, 0x2710);
        drawCountLabel(arg0, 0x98, 0x78, (((Rec_func_802F45CC_arg0 *) arg0)->m6C), 0, 0x2710, 0x4E20);
        drawCountLabel(arg0, 0x98, 0x60, (((Rec_func_802F45CC_arg0 *) arg0)->m74), 0, 0x64, 0x3D090);
        temp_a2_28 = (((Rec_func_802F45CC_arg0 *) arg0)->m1C0); temp_a2_26_1 = 0x3E8 * temp_a2_28;
        drawTargetCounter(arg0, 1, temp_a2_26_1, 0xC8, 0xB7, temp_a2_26_1, temp_a2_26_1 + (((Rec_func_802F45CC_arg0 *) arg0)->m1C4));
        temp_a2_27 = (((Rec_func_802F45CC_arg0 *) arg0)->m68);
        drawTargetCounter(arg0, 2, temp_a2_27, 0xC8, 0x9F, (((Rec_func_802F45CC_arg0 *) arg0)->m8), temp_a2_27 + (((Rec_func_802F45CC_arg0 *) arg0)->m104));
        drawTargetCounter(arg0, 3, (((Rec_func_802F45CC_arg0 *) arg0)->m6C), 0xC8, 0x87, 0, 0);
        drawTargetCounter(arg0, 5, (((Rec_func_802F45CC_arg0 *) arg0)->m74), 0xC8, 0x6F, 0, 0);
        break;
    case 2:                                         /* switch 2 */
        (((Rec_func_802F45CC_arg0 *) arg0)->m158) = 0x2710;
        (((Rec_func_802F45CC_arg0 *) arg0)->mD0) = (f32) D_80344438;
        temp_a2_29 = (((Rec_func_802F45CC_arg0 *) arg0)->m1C0); temp_a3_3 = 0x3E8 * temp_a2_29;
        drawCountLabel(arg0, 0x98, 0xA8, temp_a3_3, 0x1869F, 0x3E8, temp_a3_3);
        drawCountLabel(arg0, 0x98, 0x90, (((Rec_func_802F45CC_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
        drawCountLabel(arg0, 0x98, 0x78, (((Rec_func_802F45CC_arg0 *) arg0)->m6C), (((Rec_func_802F45CC_arg0 *) arg0)->m8), 0x2710, 0x4E20);
        drawCountLabel(arg0, 0x98, 0x60, (((Rec_func_802F45CC_arg0 *) arg0)->m74), 0, 0x64, 0x3D090);
        temp_a2_30 = (((Rec_func_802F45CC_arg0 *) arg0)->m1C0); temp_a2_28 = 0x3E8 * temp_a2_30;
        drawTargetCounter(arg0, 1, temp_a2_28, 0xC8, 0xB7, temp_a2_28, temp_a2_28 + (((Rec_func_802F45CC_arg0 *) arg0)->m1C4));
        temp_a2_29 = (((Rec_func_802F45CC_arg0 *) arg0)->m68);
        drawTargetCounter(arg0, 2, temp_a2_29, 0xC8, 0x9F, temp_a2_29, temp_a2_29 + (((Rec_func_802F45CC_arg0 *) arg0)->m104));
        temp_a2_30 = (((Rec_func_802F45CC_arg0 *) arg0)->m6C);
        drawTargetCounter(arg0, 3, temp_a2_30, 0xC8, 0x87, (((Rec_func_802F45CC_arg0 *) arg0)->m8), temp_a2_30 + (((Rec_func_802F45CC_arg0 *) arg0)->m108));
        drawTargetCounter(arg0, 5, (((Rec_func_802F45CC_arg0 *) arg0)->m74), 0xC8, 0x6F, 0, 0);
        break;
    case 3:                                         /* switch 2 */
        (((Rec_func_802F45CC_arg0 *) arg0)->m158) = 0x64;
        (((Rec_func_802F45CC_arg0 *) arg0)->mD0) = 0.0f;
        temp_a2_31 = (((Rec_func_802F45CC_arg0 *) arg0)->m1C0); temp_a3_4 = 0x3E8 * temp_a2_31;
        drawCountLabel(arg0, 0x98, 0xA8, temp_a3_4, 0x1869F, 0x3E8, temp_a3_4);
        drawCountLabel(arg0, 0x98, 0x90, (((Rec_func_802F45CC_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
        drawCountLabel(arg0, 0x98, 0x78, (((Rec_func_802F45CC_arg0 *) arg0)->m6C), 0x1869F, 0x2710, 0x4E20);
        drawCountLabel(arg0, 0x98, 0x60, (((Rec_func_802F45CC_arg0 *) arg0)->m74), (((Rec_func_802F45CC_arg0 *) arg0)->m8), 0x64, 0x3D090);
        temp_a2_32 = (((Rec_func_802F45CC_arg0 *) arg0)->m1C0); temp_a2_31 = 0x3E8 * temp_a2_32;
        drawTargetCounter(arg0, 1, temp_a2_31, 0xC8, 0xB7, temp_a2_31, temp_a2_31 + (((Rec_func_802F45CC_arg0 *) arg0)->m1C4));
        temp_a2_32 = (((Rec_func_802F45CC_arg0 *) arg0)->m68);
        drawTargetCounter(arg0, 2, temp_a2_32, 0xC8, 0x9F, temp_a2_32, temp_a2_32 + (((Rec_func_802F45CC_arg0 *) arg0)->m104));
        drawTargetCounter(arg0, 3, ((((Rec_func_802F45CC_arg0 *) arg0)->m6C)), 0xC8, 0x87, ((((Rec_func_802F45CC_arg0 *) arg0)->m6C)), ((((Rec_func_802F45CC_arg0 *) arg0)->m6C)) + (((Rec_func_802F45CC_arg0 *) arg0)->m108));
        drawTargetCounter(arg0, 5, ((((Rec_func_802F45CC_arg0 *) arg0)->m74)), 0xC8, 0x6F, (((Rec_func_802F45CC_arg0 *) arg0)->m8), ((((Rec_func_802F45CC_arg0 *) arg0)->m74)));
        break;
    case 4:                                         /* switch 2 */
        (((Rec_func_802F45CC_arg0 *) arg0)->m158) = 0x64;
        (((Rec_func_802F45CC_arg0 *) arg0)->mD0) = 0.0f;
        temp_a2_35 = (((Rec_func_802F45CC_arg0 *) arg0)->m1C0); temp_a3_5 = 0x3E8 * temp_a2_35;
        drawCountLabel(arg0, 0x98, 0xA8, temp_a3_5, 0x1869F, 0x3E8, temp_a3_5);
        drawCountLabel(arg0, 0x98, 0x90, (((Rec_func_802F45CC_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
        drawCountLabel(arg0, 0x98, 0x78, (((Rec_func_802F45CC_arg0 *) arg0)->m6C), 0x1869F, 0x2710, 0x4E20);
        drawCountLabel(arg0, 0x98, 0x60, ((((Rec_func_802F45CC_arg0 *) arg0)->m74)), ((((Rec_func_802F45CC_arg0 *) arg0)->m74)), 0x64, 0x3D090);
        temp_a2_36 = (((Rec_func_802F45CC_arg0 *) arg0)->m1C0); 
        drawTargetCounter(arg0, 1, (0x3E8 * temp_a2_36), 0xC8, 0xB7, (0x3E8 * temp_a2_36), (0x3E8 * temp_a2_36) + (((Rec_func_802F45CC_arg0 *) arg0)->m1C4));
        temp_a2_36 = (((Rec_func_802F45CC_arg0 *) arg0)->m68);
        drawTargetCounter(arg0, 2, temp_a2_36, 0xC8, 0x9F, temp_a2_36, temp_a2_36 + (((Rec_func_802F45CC_arg0 *) arg0)->m104));
        drawTargetCounter(arg0, 3, ((((Rec_func_802F45CC_arg0 *) arg0)->m6C)), 0xC8, 0x87, ((((Rec_func_802F45CC_arg0 *) arg0)->m6C)), ((((Rec_func_802F45CC_arg0 *) arg0)->m6C)) + (((Rec_func_802F45CC_arg0 *) arg0)->m108));
        drawTargetCounter(arg0, 5, ((((Rec_func_802F45CC_arg0 *) arg0)->m74)), 0xC8, 0x6F, ((((Rec_func_802F45CC_arg0 *) arg0)->m74)), ((((Rec_func_802F45CC_arg0 *) arg0)->m74)));
        /* fallthrough */
    default:                                        /* switch 2 */
        (((Rec_func_802F45CC_arg0 *) arg0)->m158) = 0x64;
        (((Rec_func_802F45CC_arg0 *) arg0)->mD0) = 0.0f;
        temp_a2_39 = (((Rec_func_802F45CC_arg0 *) arg0)->m1C0); temp_a3_7 = 0x3E8 * temp_a2_39;
        drawCountLabel(arg0, 0x98, 0xA8, temp_a3_7, 0x1869F, 0x3E8, temp_a3_7);
        drawCountLabel(arg0, 0x98, 0x90, (((Rec_func_802F45CC_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
        drawCountLabel(arg0, 0x98, 0x78, (((Rec_func_802F45CC_arg0 *) arg0)->m6C), 0x1869F, 0x2710, 0x4E20);
        drawCountLabel(arg0, 0x98, 0x60, ((((Rec_func_802F45CC_arg0 *) arg0)->m74)), ((((Rec_func_802F45CC_arg0 *) arg0)->m74)), 0x64, 0x3D090);
        temp_a2_40 = (((Rec_func_802F45CC_arg0 *) arg0)->m1C0); temp_a2_39 = 0x3E8 * temp_a2_40;
        drawTargetCounter(arg0, 1, temp_a2_39, 0xC8, 0xB7, temp_a2_39, temp_a2_39 + (((Rec_func_802F45CC_arg0 *) arg0)->m1C4));
        temp_a2_40 = (((Rec_func_802F45CC_arg0 *) arg0)->m68);
        drawTargetCounter(arg0, 2, temp_a2_40, 0xC8, 0x9F, temp_a2_40, temp_a2_40 + (((Rec_func_802F45CC_arg0 *) arg0)->m104));
        drawTargetCounter(arg0, 3, ((((Rec_func_802F45CC_arg0 *) arg0)->m6C)), 0xC8, 0x87, ((((Rec_func_802F45CC_arg0 *) arg0)->m6C)), ((((Rec_func_802F45CC_arg0 *) arg0)->m6C)) + (((Rec_func_802F45CC_arg0 *) arg0)->m108));
        drawTargetCounter(arg0, 5, ((((Rec_func_802F45CC_arg0 *) arg0)->m74)), 0xC8, 0x6F, ((((Rec_func_802F45CC_arg0 *) arg0)->m74)), ((((Rec_func_802F45CC_arg0 *) arg0)->m74)));
        break;
    }
    setTextFontIndex(7);
    temp_a2_43 = (((Rec_func_802F45CC_arg0 *) arg0)->mA0);
    temp_a3_9 = (((Rec_func_802F45CC_arg0 *) arg0)->m1D4) + (((Rec_func_802F45CC_arg0 *) arg0)->m1D0);
    if ((temp_a2_43 >= temp_a3_9) || ((s32) (((Rec_func_802F45CC_arg0 *) arg0)->m1CA) >= 4)) {
s32 __repair_branch_sp4C_2;

        (((Rec_func_802F45CC_arg0 *) arg0)->mC0) = 0;
        func_8023072C(&sp40, &D_80328828, temp_a3_9, temp_a3_9);
        __repair_branch_sp4C_2 = 8 - (func_8022FF90(&sp40) % 8);
        update_rgba(0U, 0U, 0U, 0xFFU);
        drawTextAt((__repair_branch_sp4C_2 * 8) + 0xC8, 0x26, &sp40);
    } else {
s32 __repair_branch_sp4C_3;

        func_8023072C(&sp40, &D_8032882C, temp_a2_43, temp_a3_9);
        __repair_branch_sp4C_3 = 8 - (func_8022FF90(&sp40) % 8);
        update_rgba(0U, 0U, 0U, 0xFFU);
        drawTextAt((__repair_branch_sp4C_3 * 8) + 0xC8, 0x26, &sp40);
    }
    flushSpriteDrawRequests();
    updateFighterSelectRows(arg0, 3);
    func_802F61B0(arg0, 4);
    setTextFontIndex(1);
    update_rgba(0xFFU, 0xFFU, 0xFFU, 0xFFU);
    drawTextAt(0x28, 0xB0, &D_80328830);
    drawTextAt(0x28, 0x98, &D_8032883C);
    drawTextAt(0x28, 0x80, &D_8032884C);
    drawTextAt(0x28, 0x68, &D_8032885C);
    setTextFontIndex(0);
    func_8021E6EC(D_80344440, D_80344440);
    update_rgba(0U, 0U, 0U, 0xFFU);
    drawTextAt(0x28, 0x26, &D_80328868);
    flushSpriteDrawRequests();
}
