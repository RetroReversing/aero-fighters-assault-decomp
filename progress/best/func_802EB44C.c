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
void func_802F61B0(void *, s32); /* matched callee */
void update_rgba(u8, u8, u8, u8); /* matched callee */
M2C_UNK drawTextAt(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK flushSpriteDrawRequests();                            /* extern */
M2C_UNK uvGfxStateSetFlags(M2C_UNK);                     /* extern */
s32 func_8022FF90(M2C_UNK *);                       /* extern */
M2C_UNK func_8023072C(M2C_UNK *, M2C_UNK *, s32, s32); /* extern */
M2C_UNK drawMissionResultPanel(void *);                      /* extern */
M2C_UNK drawBannerQuad(void *);                      /* extern */
M2C_UNK drawCountLabel(void *, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK drawTargetCounter(void *, M2C_UNK, s32, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK updateFighterSelectRows(void *, M2C_UNK);             /* extern */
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
extern u8 sGameMode;
extern f32 D_80344294;
extern f32 D_80344298;
extern f32 D_803442B4;
extern f32 D_803442B8;
extern f64 D_803442C0;

typedef struct {
    char pad0[0x8];
    s32 m8;
    char padC[0x58];
    s32 m64;
    s32 m68;
    s32 m6C;
    char pad70[0x4];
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
    char pad10C[0x4C];
    s32 m158;
    char pad15C[0x60];
    s32 m1BC;
    char pad1C0[0xA];
    u8 m1CA;
    char pad1CB[0x1];
    s32 m1CC;
    char pad1D0[0x4];
    s32 m1D4;
} Rec_func_802EB44C_arg0;

void func_802EB44C(void *arg0) {
    M2C_UNK sp48;
    s32 temp_a2_27;
    s32 temp_a3_3;
    s32 temp_t0;
    s32 temp_t1;
    s32 temp_v0;
    s32 temp_v1;
    u8 temp_t8;

    uvGfxStateSetFlags(0x800000);
    drawMissionResultPanel(arg0);
    drawBannerQuad(arg0);
    setTextFontIndex(1);
    func_8021E6EC(1.0, 1.0);
    if (((((Rec_func_802EB44C_arg0 *) arg0)->m1BC) == 7) && (sGameMode != 0xD)) {
        switch ((((Rec_func_802EB44C_arg0 *) arg0)->m1CA)) {                          /* switch 1 */
        case 0:                                     /* switch 1 */
            (((Rec_func_802EB44C_arg0 *) arg0)->m158) = 0x1F4;
            (((Rec_func_802EB44C_arg0 *) arg0)->mD0) = 0.0f;
            drawCountLabel(arg0, 0x98, 0xA8, (((Rec_func_802EB44C_arg0 *) arg0)->m64), (((Rec_func_802EB44C_arg0 *) arg0)->m8), 0x1F4, 0xC350);
            drawCountLabel(arg0, 0x98, 0x90, (((Rec_func_802EB44C_arg0 *) arg0)->m68), -1, 0x3E8, 0x2710);
            drawCountLabel(arg0, 0x98, 0x78, (((Rec_func_802EB44C_arg0 *) arg0)->m6C), -1, 0x2710, 0x4E20);
            drawCountLabel(arg0, 0x98, 0x60, (((Rec_func_802EB44C_arg0 *) arg0)->m74), -1, 0x64, 0x3D090);
            drawTargetCounter(arg0, 1, (((Rec_func_802EB44C_arg0 *) arg0)->m64), 0xC8, 0xB7, (((Rec_func_802EB44C_arg0 *) arg0)->m8), 0);
            drawTargetCounter(arg0, 2, (((Rec_func_802EB44C_arg0 *) arg0)->m68), 0xC8, 0x9F, 0, 0);
            drawTargetCounter(arg0, 3, (((Rec_func_802EB44C_arg0 *) arg0)->m6C), 0xC8, 0x87, 0, 0);
            drawTargetCounter(arg0, 5, (((Rec_func_802EB44C_arg0 *) arg0)->m74), 0xC8, 0x6F, 0, 0);
            break;
        case 1:                                     /* switch 1 */
            (((Rec_func_802EB44C_arg0 *) arg0)->m158) = 0x3E8;
            (((Rec_func_802EB44C_arg0 *) arg0)->mD0) = (f32) D_80344294;
            drawCountLabel(arg0, 0x98, 0xA8, (((Rec_func_802EB44C_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            drawCountLabel(arg0, 0x98, 0x90, (((Rec_func_802EB44C_arg0 *) arg0)->m68), (((Rec_func_802EB44C_arg0 *) arg0)->m8), 0x3E8, 0x2710);
            drawCountLabel(arg0, 0x98, 0x78, (((Rec_func_802EB44C_arg0 *) arg0)->m6C), -1, 0x2710, 0x4E20);
            drawCountLabel(arg0, 0x98, 0x60, (((Rec_func_802EB44C_arg0 *) arg0)->m74), -1, 0x64, 0x3D090);
            drawTargetCounter(arg0, 1, (((Rec_func_802EB44C_arg0 *) arg0)->m64), 0xC8, 0xB7, (((Rec_func_802EB44C_arg0 *) arg0)->m64), (((Rec_func_802EB44C_arg0 *) arg0)->m64) + (((Rec_func_802EB44C_arg0 *) arg0)->m100));
            drawTargetCounter(arg0, 2, (((Rec_func_802EB44C_arg0 *) arg0)->m68), 0xC8, 0x9F, (((Rec_func_802EB44C_arg0 *) arg0)->m8), 0);
            drawTargetCounter(arg0, 3, (((Rec_func_802EB44C_arg0 *) arg0)->m6C), 0xC8, 0x87, 0, 0);
            drawTargetCounter(arg0, 5, (((Rec_func_802EB44C_arg0 *) arg0)->m74), 0xC8, 0x6F, 0, 0);
            break;
        case 2:                                     /* switch 1 */
            (((Rec_func_802EB44C_arg0 *) arg0)->m158) = 0x2710;
            (((Rec_func_802EB44C_arg0 *) arg0)->mD0) = (f32) D_80344298;
            drawCountLabel(arg0, 0x98, 0xA8, (((Rec_func_802EB44C_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            drawCountLabel(arg0, 0x98, 0x90, (((Rec_func_802EB44C_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
            drawCountLabel(arg0, 0x98, 0x78, (((Rec_func_802EB44C_arg0 *) arg0)->m6C), (((Rec_func_802EB44C_arg0 *) arg0)->m8), 0x2710, 0x4E20);
            drawCountLabel(arg0, 0x98, 0x60, (((Rec_func_802EB44C_arg0 *) arg0)->m74), -1, 0x64, 0x3D090);
            drawTargetCounter(arg0, 1, (((Rec_func_802EB44C_arg0 *) arg0)->m64), 0xC8, 0xB7, (((Rec_func_802EB44C_arg0 *) arg0)->m64), (((Rec_func_802EB44C_arg0 *) arg0)->m64) + (((Rec_func_802EB44C_arg0 *) arg0)->m100));
            drawTargetCounter(arg0, 2, (((Rec_func_802EB44C_arg0 *) arg0)->m68), 0xC8, 0x9F, (((Rec_func_802EB44C_arg0 *) arg0)->m68), (((Rec_func_802EB44C_arg0 *) arg0)->m68) + (((Rec_func_802EB44C_arg0 *) arg0)->m104));
            drawTargetCounter(arg0, 3, (((Rec_func_802EB44C_arg0 *) arg0)->m6C), 0xC8, 0x87, (((Rec_func_802EB44C_arg0 *) arg0)->m8), 0);
            drawTargetCounter(arg0, 5, (((Rec_func_802EB44C_arg0 *) arg0)->m74), 0xC8, 0x6F, 0, 0);
            break;
        case 4:                                     /* switch 1 */
            (((Rec_func_802EB44C_arg0 *) arg0)->m158) = 0x64;
            (((Rec_func_802EB44C_arg0 *) arg0)->mD0) = 0.0f;
            drawCountLabel(arg0, 0x98, 0xA8, (((Rec_func_802EB44C_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            drawCountLabel(arg0, 0x98, 0x90, (((Rec_func_802EB44C_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
            drawCountLabel(arg0, 0x98, 0x78, (((Rec_func_802EB44C_arg0 *) arg0)->m6C), 0x1869F, 0x2710, 0x4E20);
            drawCountLabel(arg0, 0x98, 0x60, (((Rec_func_802EB44C_arg0 *) arg0)->m74), (((Rec_func_802EB44C_arg0 *) arg0)->m8), 0x64, 0x3D090);
            drawTargetCounter(arg0, 1, (((Rec_func_802EB44C_arg0 *) arg0)->m64), 0xC8, 0xB7, (((Rec_func_802EB44C_arg0 *) arg0)->m64), (((Rec_func_802EB44C_arg0 *) arg0)->m64) + (((Rec_func_802EB44C_arg0 *) arg0)->m100));
            drawTargetCounter(arg0, 2, (((Rec_func_802EB44C_arg0 *) arg0)->m68), 0xC8, 0x9F, (((Rec_func_802EB44C_arg0 *) arg0)->m68), (((Rec_func_802EB44C_arg0 *) arg0)->m68) + (((Rec_func_802EB44C_arg0 *) arg0)->m104));
            drawTargetCounter(arg0, 3, (((Rec_func_802EB44C_arg0 *) arg0)->m6C), 0xC8, 0x87, (((Rec_func_802EB44C_arg0 *) arg0)->m6C), (((Rec_func_802EB44C_arg0 *) arg0)->m6C) + (((Rec_func_802EB44C_arg0 *) arg0)->m108));
            drawTargetCounter(arg0, 5, (((Rec_func_802EB44C_arg0 *) arg0)->m74), 0xC8, 0x6F, (((Rec_func_802EB44C_arg0 *) arg0)->m8), 0);
            break;
        case 5:                                     /* switch 1 */
            (((Rec_func_802EB44C_arg0 *) arg0)->m158) = 0x64;
            (((Rec_func_802EB44C_arg0 *) arg0)->mD0) = 0.0f;
            drawCountLabel(arg0, 0x98, 0xA8, (((Rec_func_802EB44C_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            drawCountLabel(arg0, 0x98, 0x90, (((Rec_func_802EB44C_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
            drawCountLabel(arg0, 0x98, 0x78, (((Rec_func_802EB44C_arg0 *) arg0)->m6C), 0x1869F, 0x2710, 0x4E20);
            drawCountLabel(arg0, 0x98, 0x60, (((Rec_func_802EB44C_arg0 *) arg0)->m74), (((Rec_func_802EB44C_arg0 *) arg0)->m74), 0x64, 0x3D090);
            drawTargetCounter(arg0, 1, (((Rec_func_802EB44C_arg0 *) arg0)->m64), 0xC8, 0xB7, (((Rec_func_802EB44C_arg0 *) arg0)->m64), (((Rec_func_802EB44C_arg0 *) arg0)->m64) + (((Rec_func_802EB44C_arg0 *) arg0)->m100));
            drawTargetCounter(arg0, 2, (((Rec_func_802EB44C_arg0 *) arg0)->m68), 0xC8, 0x9F, (((Rec_func_802EB44C_arg0 *) arg0)->m68), (((Rec_func_802EB44C_arg0 *) arg0)->m68) + (((Rec_func_802EB44C_arg0 *) arg0)->m104));
            drawTargetCounter(arg0, 3, (((Rec_func_802EB44C_arg0 *) arg0)->m6C), 0xC8, 0x87, (((Rec_func_802EB44C_arg0 *) arg0)->m6C), (((Rec_func_802EB44C_arg0 *) arg0)->m6C) + (((Rec_func_802EB44C_arg0 *) arg0)->m108));
            drawTargetCounter(arg0, 5, (((Rec_func_802EB44C_arg0 *) arg0)->m74), 0xC8, 0x6F, (((Rec_func_802EB44C_arg0 *) arg0)->m74), (((Rec_func_802EB44C_arg0 *) arg0)->m74));
            break;
        default:                                    /* switch 1 */
            (((Rec_func_802EB44C_arg0 *) arg0)->m158) = 0x64;
            (((Rec_func_802EB44C_arg0 *) arg0)->mD0) = 0.0f;
            drawCountLabel(arg0, 0x98, 0xA8, (((Rec_func_802EB44C_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            drawCountLabel(arg0, 0x98, 0x90, (((Rec_func_802EB44C_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
            drawCountLabel(arg0, 0x98, 0x78, (((Rec_func_802EB44C_arg0 *) arg0)->m6C), 0x1869F, 0x2710, 0x4E20);
            drawCountLabel(arg0, 0x98, 0x60, (((Rec_func_802EB44C_arg0 *) arg0)->m74), (((Rec_func_802EB44C_arg0 *) arg0)->m74), 0x64, 0x3D090);
            drawTargetCounter(arg0, 1, (((Rec_func_802EB44C_arg0 *) arg0)->m64), 0xC8, 0xB7, (((Rec_func_802EB44C_arg0 *) arg0)->m64), (((Rec_func_802EB44C_arg0 *) arg0)->m64) + (((Rec_func_802EB44C_arg0 *) arg0)->m100));
            drawTargetCounter(arg0, 2, (((Rec_func_802EB44C_arg0 *) arg0)->m68), 0xC8, 0x9F, (((Rec_func_802EB44C_arg0 *) arg0)->m68), (((Rec_func_802EB44C_arg0 *) arg0)->m68) + (((Rec_func_802EB44C_arg0 *) arg0)->m104));
            drawTargetCounter(arg0, 3, (((Rec_func_802EB44C_arg0 *) arg0)->m6C), 0xC8, 0x87, (((Rec_func_802EB44C_arg0 *) arg0)->m6C), (((Rec_func_802EB44C_arg0 *) arg0)->m6C) + (((Rec_func_802EB44C_arg0 *) arg0)->m108));
            drawTargetCounter(arg0, 5, (((Rec_func_802EB44C_arg0 *) arg0)->m74), 0xC8, 0x6F, (((Rec_func_802EB44C_arg0 *) arg0)->m74), (((Rec_func_802EB44C_arg0 *) arg0)->m74));
            break;
        }
    } else {
        
        switch ((((Rec_func_802EB44C_arg0 *) arg0)->m1CA)) {                          /* switch 2 */
        case 0:                                     /* switch 2 */
            (((Rec_func_802EB44C_arg0 *) arg0)->m158) = 0x1F4;
            (((Rec_func_802EB44C_arg0 *) arg0)->mD0) = 0.0f;
            drawCountLabel(arg0, 0x98, 0xA8, (((Rec_func_802EB44C_arg0 *) arg0)->m64), (((Rec_func_802EB44C_arg0 *) arg0)->m8), 0x1F4, 0xC350);
            drawCountLabel(arg0, 0x98, 0x90, (((Rec_func_802EB44C_arg0 *) arg0)->m68), -1, 0x3E8, 0x2710);
            drawCountLabel(arg0, 0x98, 0x78, (((Rec_func_802EB44C_arg0 *) arg0)->m6C), -1, 0x2710, 0x4E20);
            drawTargetCounter(arg0, 1, (((Rec_func_802EB44C_arg0 *) arg0)->m64), 0xC8, 0xB7, (((Rec_func_802EB44C_arg0 *) arg0)->m8), 0);
            drawTargetCounter(arg0, 2, (((Rec_func_802EB44C_arg0 *) arg0)->m68), 0xC8, 0x9F, 0, 0);
            drawTargetCounter(arg0, 3, (((Rec_func_802EB44C_arg0 *) arg0)->m6C), 0xC8, 0x87, 0, 0);
            break;
        case 1:                                     /* switch 2 */
            (((Rec_func_802EB44C_arg0 *) arg0)->m158) = 0x3E8;
            (((Rec_func_802EB44C_arg0 *) arg0)->mD0) = (f32) D_803442B4;
            drawCountLabel(arg0, 0x98, 0xA8, (((Rec_func_802EB44C_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            drawCountLabel(arg0, 0x98, 0x90, (((Rec_func_802EB44C_arg0 *) arg0)->m68), (((Rec_func_802EB44C_arg0 *) arg0)->m8), 0x3E8, 0x2710);
            drawCountLabel(arg0, 0x98, 0x78, (((Rec_func_802EB44C_arg0 *) arg0)->m6C), -1, 0x2710, 0x4E20);
            drawTargetCounter(arg0, 1, (((Rec_func_802EB44C_arg0 *) arg0)->m64), 0xC8, 0xB7, (((Rec_func_802EB44C_arg0 *) arg0)->m64), (((Rec_func_802EB44C_arg0 *) arg0)->m64) + (((Rec_func_802EB44C_arg0 *) arg0)->m100));
            drawTargetCounter(arg0, 2, (((Rec_func_802EB44C_arg0 *) arg0)->m68), 0xC8, 0x9F, (((Rec_func_802EB44C_arg0 *) arg0)->m8), 0);
            drawTargetCounter(arg0, 3, (((Rec_func_802EB44C_arg0 *) arg0)->m6C), 0xC8, 0x87, 0, 0);
            break;
        case 2:                                     /* switch 2 */
            (((Rec_func_802EB44C_arg0 *) arg0)->m158) = 0x2710;
            (((Rec_func_802EB44C_arg0 *) arg0)->mD0) = (f32) D_803442B8;
            drawCountLabel(arg0, 0x98, 0xA8, (((Rec_func_802EB44C_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            drawCountLabel(arg0, 0x98, 0x90, (((Rec_func_802EB44C_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
            drawCountLabel(arg0, 0x98, 0x78, (((Rec_func_802EB44C_arg0 *) arg0)->m6C), (((Rec_func_802EB44C_arg0 *) arg0)->m8), 0x2710, 0x4E20);
            drawTargetCounter(arg0, 1, (((Rec_func_802EB44C_arg0 *) arg0)->m64), 0xC8, 0xB7, (((Rec_func_802EB44C_arg0 *) arg0)->m64), (((Rec_func_802EB44C_arg0 *) arg0)->m64) + (((Rec_func_802EB44C_arg0 *) arg0)->m100));
            drawTargetCounter(arg0, 2, (((Rec_func_802EB44C_arg0 *) arg0)->m68), 0xC8, 0x9F, (((Rec_func_802EB44C_arg0 *) arg0)->m68), (((Rec_func_802EB44C_arg0 *) arg0)->m68) + (((Rec_func_802EB44C_arg0 *) arg0)->m104));
            drawTargetCounter(arg0, 3, (((Rec_func_802EB44C_arg0 *) arg0)->m6C), 0xC8, 0x87, (((Rec_func_802EB44C_arg0 *) arg0)->m8), 0);
            break;
        case 4:                                     /* switch 2 */
            (((Rec_func_802EB44C_arg0 *) arg0)->m158) = 0x64;
            (((Rec_func_802EB44C_arg0 *) arg0)->mD0) = 0.0f;
            drawCountLabel(arg0, 0x98, 0xA8, (((Rec_func_802EB44C_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            drawCountLabel(arg0, 0x98, 0x90, (((Rec_func_802EB44C_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
            drawCountLabel(arg0, 0x98, 0x78, (((Rec_func_802EB44C_arg0 *) arg0)->m6C), 0x1869F, 0x2710, 0x4E20);
            drawTargetCounter(arg0, 1, (((Rec_func_802EB44C_arg0 *) arg0)->m64), 0xC8, 0xB7, (((Rec_func_802EB44C_arg0 *) arg0)->m64), (((Rec_func_802EB44C_arg0 *) arg0)->m64) + (((Rec_func_802EB44C_arg0 *) arg0)->m100));
            drawTargetCounter(arg0, 2, (((Rec_func_802EB44C_arg0 *) arg0)->m68), 0xC8, 0x9F, (((Rec_func_802EB44C_arg0 *) arg0)->m68), (((Rec_func_802EB44C_arg0 *) arg0)->m68) + (((Rec_func_802EB44C_arg0 *) arg0)->m104));
            drawTargetCounter(arg0, 3, (((Rec_func_802EB44C_arg0 *) arg0)->m6C), 0xC8, 0x87, (((Rec_func_802EB44C_arg0 *) arg0)->m6C), (((Rec_func_802EB44C_arg0 *) arg0)->m6C) + (((Rec_func_802EB44C_arg0 *) arg0)->m108));
            break;
        case 5:                                     /* switch 2 */
            (((Rec_func_802EB44C_arg0 *) arg0)->m158) = 0x64;
            (((Rec_func_802EB44C_arg0 *) arg0)->mD0) = 0.0f;
            drawCountLabel(arg0, 0x98, 0xA8, (((Rec_func_802EB44C_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            drawCountLabel(arg0, 0x98, 0x90, (((Rec_func_802EB44C_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
            drawCountLabel(arg0, 0x98, 0x78, (((Rec_func_802EB44C_arg0 *) arg0)->m6C), 0x1869F, 0x2710, 0x4E20);
            drawTargetCounter(arg0, 1, (((Rec_func_802EB44C_arg0 *) arg0)->m64), 0xC8, 0xB7, (((Rec_func_802EB44C_arg0 *) arg0)->m64), (((Rec_func_802EB44C_arg0 *) arg0)->m64) + (((Rec_func_802EB44C_arg0 *) arg0)->m100));
            drawTargetCounter(arg0, 2, (((Rec_func_802EB44C_arg0 *) arg0)->m68), 0xC8, 0x9F, (((Rec_func_802EB44C_arg0 *) arg0)->m68), (((Rec_func_802EB44C_arg0 *) arg0)->m68) + (((Rec_func_802EB44C_arg0 *) arg0)->m104));
            drawTargetCounter(arg0, 3, (((Rec_func_802EB44C_arg0 *) arg0)->m6C), 0xC8, 0x87, (((Rec_func_802EB44C_arg0 *) arg0)->m6C), (((Rec_func_802EB44C_arg0 *) arg0)->m6C) + (((Rec_func_802EB44C_arg0 *) arg0)->m108));
            break;
        default:                                    /* switch 2 */
            (((Rec_func_802EB44C_arg0 *) arg0)->m158) = 0x64;
            (((Rec_func_802EB44C_arg0 *) arg0)->mD0) = 0.0f;
            drawCountLabel(arg0, 0x98, 0xA8, (((Rec_func_802EB44C_arg0 *) arg0)->m64), 0x1869F, 0x1F4, 0xC350);
            drawCountLabel(arg0, 0x98, 0x90, (((Rec_func_802EB44C_arg0 *) arg0)->m68), 0x1869F, 0x3E8, 0x2710);
            drawCountLabel(arg0, 0x98, 0x78, (((Rec_func_802EB44C_arg0 *) arg0)->m6C), 0x1869F, 0x2710, 0x4E20);
            drawTargetCounter(arg0, 1, (((Rec_func_802EB44C_arg0 *) arg0)->m64), 0xC8, 0xB7, (((Rec_func_802EB44C_arg0 *) arg0)->m64), (((Rec_func_802EB44C_arg0 *) arg0)->m64) + (((Rec_func_802EB44C_arg0 *) arg0)->m100));
            drawTargetCounter(arg0, 2, (((Rec_func_802EB44C_arg0 *) arg0)->m68), 0xC8, 0x9F, (((Rec_func_802EB44C_arg0 *) arg0)->m68), (((Rec_func_802EB44C_arg0 *) arg0)->m68) + (((Rec_func_802EB44C_arg0 *) arg0)->m104));
            drawTargetCounter(arg0, 3, (((Rec_func_802EB44C_arg0 *) arg0)->m6C), 0xC8, 0x87, (((Rec_func_802EB44C_arg0 *) arg0)->m6C), (((Rec_func_802EB44C_arg0 *) arg0)->m6C) + (((Rec_func_802EB44C_arg0 *) arg0)->m108));
            break;
        }
    }
    update_rgba(0U, 0U, 0U, 0xFFU);
    setTextFontIndex(7);
    temp_t0 = (((Rec_func_802EB44C_arg0 *) arg0)->m1D4);
    temp_t1 = (((Rec_func_802EB44C_arg0 *) arg0)->m1CC);
    do { temp_v0 = (((Rec_func_802EB44C_arg0 *) arg0)->m100); } while (0);
    temp_v1 = (((Rec_func_802EB44C_arg0 *) arg0)->m104);
    temp_a3_3 = (((Rec_func_802EB44C_arg0 *) arg0)->m108);
    temp_a2_27 = (((Rec_func_802EB44C_arg0 *) arg0)->mA0);
    if ((temp_a2_27 >= (temp_t0 + temp_t1 + temp_v0 + temp_v1 + temp_a3_3)) || ((((Rec_func_802EB44C_arg0 *) arg0)->m1CA) == 5)) {
        func_8023072C(&sp48, &D_80328420, temp_t0 + temp_v0 + temp_t1 + temp_v1 + temp_a3_3, temp_a3_3);
        drawTextAt(((func_8022FF90(&sp48) % 8) * -8) + 0x108, 0x26, &sp48);
        (((Rec_func_802EB44C_arg0 *) arg0)->mC0) = 0;
    } else {
        func_8023072C(&sp48, &D_80328424, temp_a2_27, temp_a3_3);
        drawTextAt(((func_8022FF90(&sp48) % 8) * -8) + 0x108, 0x26, &sp48);
    }
    flushSpriteDrawRequests();
    updateFighterSelectRows(arg0, 3);
    if (((((Rec_func_802EB44C_arg0 *) arg0)->m1BC) == 7) && (sGameMode != 0xD)) {
        func_802F61B0(arg0, 4);
        update_rgba(0xFFU, 0xFFU, 0xFFU, 0xFFU);
        setTextFontIndex(1);
        drawTextAt(0x28, 0xB0, &D_80328428);
        drawTextAt(0x28, 0x98, &D_80328434);
        drawTextAt(0x28, 0x80, &D_80328444);
        drawTextAt(0x28, 0x68, &D_80328454);
    } else {
        func_802F61B0(arg0, 3);
        update_rgba(0xFFU, 0xFFU, 0xFFU, 0xFFU);
        setTextFontIndex(1);
        drawTextAt(0x28, 0xB0, &D_80328460);
        drawTextAt(0x28, 0x98, &D_8032846C);
        drawTextAt(0x28, 0x80, &D_8032847C);
    }
    setTextFontIndex(0);
    func_8021E6EC(D_803442C0, D_803442C0);
    update_rgba(0U, 0U, 0U, 0xFFU);
    drawTextAt(0x28, 0x26, &D_8032848C);
    flushSpriteDrawRequests();
}
