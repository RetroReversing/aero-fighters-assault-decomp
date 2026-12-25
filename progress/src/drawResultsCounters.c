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
void setTextScale(f64, f64); /* matched callee */
void setupSpriteStack(void *, s32); /* matched callee */
void setTextRgba(u8, u8, u8, u8); /* matched callee */
M2C_UNK drawTextAt(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK flushSpriteDrawRequests();                            /* extern */
M2C_UNK uvGfxStateSetFlags(M2C_UNK);                     /* extern */
s32 strLen(M2C_UNK *);                       /* extern */
M2C_UNK formatText(M2C_UNK *, M2C_UNK *, s32, s32); /* extern */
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

/* Draws the results screen: mission panel, banner, the counters for the current mode, and the summary text line. */ void drawResultsCounters(void *results) {
    s32 countTotal;
    s32 countE;
    char text[8];
    s32 countA;
    s32 countC;
    s32 countB;
    s32 countD;

    uvGfxStateSetFlags(0x800000);
    drawMissionResultPanel(results);
    drawBannerQuad(results);
    setTextFontIndex(1);
    setTextScale(1.0, 1.0);
    if (((((Rec_func_802EB44C_arg0 *) results)->m1BC) == 7) && (sGameMode != 0xD)) {
        switch ((((Rec_func_802EB44C_arg0 *) results)->m1CA)) {                          /* switch 1 */
        case 0:                                     /* switch 1 */
            (((Rec_func_802EB44C_arg0 *) results)->m158) = 0x1F4;
            (((Rec_func_802EB44C_arg0 *) results)->mD0) = 0.0f;
            drawCountLabel(results, 0x98, 0xA8, (((Rec_func_802EB44C_arg0 *) results)->m64), (((Rec_func_802EB44C_arg0 *) results)->m8), 0x1F4, 0xC350);
            drawCountLabel(results, 0x98, 0x90, (((Rec_func_802EB44C_arg0 *) results)->m68), -1, 0x3E8, 0x2710);
            drawCountLabel(results, 0x98, 0x78, (((Rec_func_802EB44C_arg0 *) results)->m6C), -1, 0x2710, 0x4E20);
            drawCountLabel(results, 0x98, 0x60, (((Rec_func_802EB44C_arg0 *) results)->m74), -1, 0x64, 0x3D090);
            drawTargetCounter(results, 1, (((Rec_func_802EB44C_arg0 *) results)->m64), 0xC8, 0xB7, (((Rec_func_802EB44C_arg0 *) results)->m8), 0);
            drawTargetCounter(results, 2, (((Rec_func_802EB44C_arg0 *) results)->m68), 0xC8, 0x9F, 0, 0);
            drawTargetCounter(results, 3, (((Rec_func_802EB44C_arg0 *) results)->m6C), 0xC8, 0x87, 0, 0);
            drawTargetCounter(results, 5, (((Rec_func_802EB44C_arg0 *) results)->m74), 0xC8, 0x6F, 0, 0);
            break;
        case 1:                                     /* switch 1 */
            (((Rec_func_802EB44C_arg0 *) results)->m158) = 0x3E8;
            (((Rec_func_802EB44C_arg0 *) results)->mD0) = (f32) D_80344294;
            drawCountLabel(results, 0x98, 0xA8, (((Rec_func_802EB44C_arg0 *) results)->m64), 0x1869F, 0x1F4, 0xC350);
            drawCountLabel(results, 0x98, 0x90, (((Rec_func_802EB44C_arg0 *) results)->m68), (((Rec_func_802EB44C_arg0 *) results)->m8), 0x3E8, 0x2710);
            drawCountLabel(results, 0x98, 0x78, (((Rec_func_802EB44C_arg0 *) results)->m6C), -1, 0x2710, 0x4E20);
            drawCountLabel(results, 0x98, 0x60, (((Rec_func_802EB44C_arg0 *) results)->m74), -1, 0x64, 0x3D090);
            drawTargetCounter(results, 1, (((Rec_func_802EB44C_arg0 *) results)->m64), 0xC8, 0xB7, (((Rec_func_802EB44C_arg0 *) results)->m64), (((Rec_func_802EB44C_arg0 *) results)->m64) + (((Rec_func_802EB44C_arg0 *) results)->m100));
            drawTargetCounter(results, 2, (((Rec_func_802EB44C_arg0 *) results)->m68), 0xC8, 0x9F, (((Rec_func_802EB44C_arg0 *) results)->m8), 0);
            drawTargetCounter(results, 3, (((Rec_func_802EB44C_arg0 *) results)->m6C), 0xC8, 0x87, 0, 0);
            drawTargetCounter(results, 5, (((Rec_func_802EB44C_arg0 *) results)->m74), 0xC8, 0x6F, 0, 0);
            break;
        case 2:                                     /* switch 1 */
            (((Rec_func_802EB44C_arg0 *) results)->m158) = 0x2710;
            (((Rec_func_802EB44C_arg0 *) results)->mD0) = (f32) D_80344298;
            drawCountLabel(results, 0x98, 0xA8, (((Rec_func_802EB44C_arg0 *) results)->m64), 0x1869F, 0x1F4, 0xC350);
            drawCountLabel(results, 0x98, 0x90, (((Rec_func_802EB44C_arg0 *) results)->m68), 0x1869F, 0x3E8, 0x2710);
            drawCountLabel(results, 0x98, 0x78, (((Rec_func_802EB44C_arg0 *) results)->m6C), (((Rec_func_802EB44C_arg0 *) results)->m8), 0x2710, 0x4E20);
            drawCountLabel(results, 0x98, 0x60, (((Rec_func_802EB44C_arg0 *) results)->m74), -1, 0x64, 0x3D090);
            drawTargetCounter(results, 1, (((Rec_func_802EB44C_arg0 *) results)->m64), 0xC8, 0xB7, (((Rec_func_802EB44C_arg0 *) results)->m64), (((Rec_func_802EB44C_arg0 *) results)->m64) + (((Rec_func_802EB44C_arg0 *) results)->m100));
            drawTargetCounter(results, 2, (((Rec_func_802EB44C_arg0 *) results)->m68), 0xC8, 0x9F, (((Rec_func_802EB44C_arg0 *) results)->m68), (((Rec_func_802EB44C_arg0 *) results)->m68) + (((Rec_func_802EB44C_arg0 *) results)->m104));
            drawTargetCounter(results, 3, (((Rec_func_802EB44C_arg0 *) results)->m6C), 0xC8, 0x87, (((Rec_func_802EB44C_arg0 *) results)->m8), 0);
            drawTargetCounter(results, 5, (((Rec_func_802EB44C_arg0 *) results)->m74), 0xC8, 0x6F, 0, 0);
            break;
        case 4:                                     /* switch 1 */
            (((Rec_func_802EB44C_arg0 *) results)->m158) = 0x64;
            (((Rec_func_802EB44C_arg0 *) results)->mD0) = 0.0f;
            drawCountLabel(results, 0x98, 0xA8, (((Rec_func_802EB44C_arg0 *) results)->m64), 0x1869F, 0x1F4, 0xC350);
            drawCountLabel(results, 0x98, 0x90, (((Rec_func_802EB44C_arg0 *) results)->m68), 0x1869F, 0x3E8, 0x2710);
            drawCountLabel(results, 0x98, 0x78, (((Rec_func_802EB44C_arg0 *) results)->m6C), 0x1869F, 0x2710, 0x4E20);
            drawCountLabel(results, 0x98, 0x60, (((Rec_func_802EB44C_arg0 *) results)->m74), (((Rec_func_802EB44C_arg0 *) results)->m8), 0x64, 0x3D090);
            drawTargetCounter(results, 1, (((Rec_func_802EB44C_arg0 *) results)->m64), 0xC8, 0xB7, (((Rec_func_802EB44C_arg0 *) results)->m64), (((Rec_func_802EB44C_arg0 *) results)->m64) + (((Rec_func_802EB44C_arg0 *) results)->m100));
            drawTargetCounter(results, 2, (((Rec_func_802EB44C_arg0 *) results)->m68), 0xC8, 0x9F, (((Rec_func_802EB44C_arg0 *) results)->m68), (((Rec_func_802EB44C_arg0 *) results)->m68) + (((Rec_func_802EB44C_arg0 *) results)->m104));
            drawTargetCounter(results, 3, (((Rec_func_802EB44C_arg0 *) results)->m6C), 0xC8, 0x87, (((Rec_func_802EB44C_arg0 *) results)->m6C), (((Rec_func_802EB44C_arg0 *) results)->m6C) + (((Rec_func_802EB44C_arg0 *) results)->m108));
            drawTargetCounter(results, 5, (((Rec_func_802EB44C_arg0 *) results)->m74), 0xC8, 0x6F, (((Rec_func_802EB44C_arg0 *) results)->m8), 0);
            break;
        case 5:                                     /* switch 1 */
            (((Rec_func_802EB44C_arg0 *) results)->m158) = 0x64;
            (((Rec_func_802EB44C_arg0 *) results)->mD0) = 0.0f;
            drawCountLabel(results, 0x98, 0xA8, (((Rec_func_802EB44C_arg0 *) results)->m64), 0x1869F, 0x1F4, 0xC350);
            drawCountLabel(results, 0x98, 0x90, (((Rec_func_802EB44C_arg0 *) results)->m68), 0x1869F, 0x3E8, 0x2710);
            drawCountLabel(results, 0x98, 0x78, (((Rec_func_802EB44C_arg0 *) results)->m6C), 0x1869F, 0x2710, 0x4E20);
            drawCountLabel(results, 0x98, 0x60, (((Rec_func_802EB44C_arg0 *) results)->m74), (((Rec_func_802EB44C_arg0 *) results)->m74), 0x64, 0x3D090);
            drawTargetCounter(results, 1, (((Rec_func_802EB44C_arg0 *) results)->m64), 0xC8, 0xB7, (((Rec_func_802EB44C_arg0 *) results)->m64), (((Rec_func_802EB44C_arg0 *) results)->m64) + (((Rec_func_802EB44C_arg0 *) results)->m100));
            drawTargetCounter(results, 2, (((Rec_func_802EB44C_arg0 *) results)->m68), 0xC8, 0x9F, (((Rec_func_802EB44C_arg0 *) results)->m68), (((Rec_func_802EB44C_arg0 *) results)->m68) + (((Rec_func_802EB44C_arg0 *) results)->m104));
            drawTargetCounter(results, 3, (((Rec_func_802EB44C_arg0 *) results)->m6C), 0xC8, 0x87, (((Rec_func_802EB44C_arg0 *) results)->m6C), (((Rec_func_802EB44C_arg0 *) results)->m6C) + (((Rec_func_802EB44C_arg0 *) results)->m108));
            drawTargetCounter(results, 5, (((Rec_func_802EB44C_arg0 *) results)->m74), 0xC8, 0x6F, (((Rec_func_802EB44C_arg0 *) results)->m74), (((Rec_func_802EB44C_arg0 *) results)->m74));
            break;
        default:                                    /* switch 1 */
            (((Rec_func_802EB44C_arg0 *) results)->m158) = 0x64;
            (((Rec_func_802EB44C_arg0 *) results)->mD0) = 0.0f;
            drawCountLabel(results, 0x98, 0xA8, (((Rec_func_802EB44C_arg0 *) results)->m64), 0x1869F, 0x1F4, 0xC350);
            drawCountLabel(results, 0x98, 0x90, (((Rec_func_802EB44C_arg0 *) results)->m68), 0x1869F, 0x3E8, 0x2710);
            drawCountLabel(results, 0x98, 0x78, (((Rec_func_802EB44C_arg0 *) results)->m6C), 0x1869F, 0x2710, 0x4E20);
            drawCountLabel(results, 0x98, 0x60, (((Rec_func_802EB44C_arg0 *) results)->m74), (((Rec_func_802EB44C_arg0 *) results)->m74), 0x64, 0x3D090);
            drawTargetCounter(results, 1, (((Rec_func_802EB44C_arg0 *) results)->m64), 0xC8, 0xB7, (((Rec_func_802EB44C_arg0 *) results)->m64), (((Rec_func_802EB44C_arg0 *) results)->m64) + (((Rec_func_802EB44C_arg0 *) results)->m100));
            drawTargetCounter(results, 2, (((Rec_func_802EB44C_arg0 *) results)->m68), 0xC8, 0x9F, (((Rec_func_802EB44C_arg0 *) results)->m68), (((Rec_func_802EB44C_arg0 *) results)->m68) + (((Rec_func_802EB44C_arg0 *) results)->m104));
            drawTargetCounter(results, 3, (((Rec_func_802EB44C_arg0 *) results)->m6C), 0xC8, 0x87, (((Rec_func_802EB44C_arg0 *) results)->m6C), (((Rec_func_802EB44C_arg0 *) results)->m6C) + (((Rec_func_802EB44C_arg0 *) results)->m108));
            drawTargetCounter(results, 5, (((Rec_func_802EB44C_arg0 *) results)->m74), 0xC8, 0x6F, (((Rec_func_802EB44C_arg0 *) results)->m74), (((Rec_func_802EB44C_arg0 *) results)->m74));
            break;
        }
    } else {
        
        switch ((((Rec_func_802EB44C_arg0 *) results)->m1CA)) {                          /* switch 2 */
        case 0:                                     /* switch 2 */
            (((Rec_func_802EB44C_arg0 *) results)->m158) = 0x1F4;
            (((Rec_func_802EB44C_arg0 *) results)->mD0) = 0.0f;
            drawCountLabel(results, 0x98, 0xA8, (((Rec_func_802EB44C_arg0 *) results)->m64), (((Rec_func_802EB44C_arg0 *) results)->m8), 0x1F4, 0xC350);
            drawCountLabel(results, 0x98, 0x90, (((Rec_func_802EB44C_arg0 *) results)->m68), -1, 0x3E8, 0x2710);
            drawCountLabel(results, 0x98, 0x78, (((Rec_func_802EB44C_arg0 *) results)->m6C), -1, 0x2710, 0x4E20);
            drawTargetCounter(results, 1, (((Rec_func_802EB44C_arg0 *) results)->m64), 0xC8, 0xB7, (((Rec_func_802EB44C_arg0 *) results)->m8), 0);
            drawTargetCounter(results, 2, (((Rec_func_802EB44C_arg0 *) results)->m68), 0xC8, 0x9F, 0, 0);
            drawTargetCounter(results, 3, (((Rec_func_802EB44C_arg0 *) results)->m6C), 0xC8, 0x87, 0, 0);
            break;
        case 1:                                     /* switch 2 */
            (((Rec_func_802EB44C_arg0 *) results)->m158) = 0x3E8;
            (((Rec_func_802EB44C_arg0 *) results)->mD0) = (f32) D_803442B4;
            drawCountLabel(results, 0x98, 0xA8, (((Rec_func_802EB44C_arg0 *) results)->m64), 0x1869F, 0x1F4, 0xC350);
            drawCountLabel(results, 0x98, 0x90, (((Rec_func_802EB44C_arg0 *) results)->m68), (((Rec_func_802EB44C_arg0 *) results)->m8), 0x3E8, 0x2710);
            drawCountLabel(results, 0x98, 0x78, (((Rec_func_802EB44C_arg0 *) results)->m6C), -1, 0x2710, 0x4E20);
            drawTargetCounter(results, 1, (((Rec_func_802EB44C_arg0 *) results)->m64), 0xC8, 0xB7, (((Rec_func_802EB44C_arg0 *) results)->m64), (((Rec_func_802EB44C_arg0 *) results)->m64) + (((Rec_func_802EB44C_arg0 *) results)->m100));
            drawTargetCounter(results, 2, (((Rec_func_802EB44C_arg0 *) results)->m68), 0xC8, 0x9F, (((Rec_func_802EB44C_arg0 *) results)->m8), 0);
            drawTargetCounter(results, 3, (((Rec_func_802EB44C_arg0 *) results)->m6C), 0xC8, 0x87, 0, 0);
            break;
        case 2:                                     /* switch 2 */
            (((Rec_func_802EB44C_arg0 *) results)->m158) = 0x2710;
            (((Rec_func_802EB44C_arg0 *) results)->mD0) = (f32) D_803442B8;
            drawCountLabel(results, 0x98, 0xA8, (((Rec_func_802EB44C_arg0 *) results)->m64), 0x1869F, 0x1F4, 0xC350);
            drawCountLabel(results, 0x98, 0x90, (((Rec_func_802EB44C_arg0 *) results)->m68), 0x1869F, 0x3E8, 0x2710);
            drawCountLabel(results, 0x98, 0x78, (((Rec_func_802EB44C_arg0 *) results)->m6C), (((Rec_func_802EB44C_arg0 *) results)->m8), 0x2710, 0x4E20);
            drawTargetCounter(results, 1, (((Rec_func_802EB44C_arg0 *) results)->m64), 0xC8, 0xB7, (((Rec_func_802EB44C_arg0 *) results)->m64), (((Rec_func_802EB44C_arg0 *) results)->m64) + (((Rec_func_802EB44C_arg0 *) results)->m100));
            drawTargetCounter(results, 2, (((Rec_func_802EB44C_arg0 *) results)->m68), 0xC8, 0x9F, (((Rec_func_802EB44C_arg0 *) results)->m68), (((Rec_func_802EB44C_arg0 *) results)->m68) + (((Rec_func_802EB44C_arg0 *) results)->m104));
            drawTargetCounter(results, 3, (((Rec_func_802EB44C_arg0 *) results)->m6C), 0xC8, 0x87, (((Rec_func_802EB44C_arg0 *) results)->m8), 0);
            break;
        case 4:                                     /* switch 2 */
            (((Rec_func_802EB44C_arg0 *) results)->m158) = 0x64;
            (((Rec_func_802EB44C_arg0 *) results)->mD0) = 0.0f;
            drawCountLabel(results, 0x98, 0xA8, (((Rec_func_802EB44C_arg0 *) results)->m64), 0x1869F, 0x1F4, 0xC350);
            drawCountLabel(results, 0x98, 0x90, (((Rec_func_802EB44C_arg0 *) results)->m68), 0x1869F, 0x3E8, 0x2710);
            drawCountLabel(results, 0x98, 0x78, (((Rec_func_802EB44C_arg0 *) results)->m6C), 0x1869F, 0x2710, 0x4E20);
            drawTargetCounter(results, 1, (((Rec_func_802EB44C_arg0 *) results)->m64), 0xC8, 0xB7, (((Rec_func_802EB44C_arg0 *) results)->m64), (((Rec_func_802EB44C_arg0 *) results)->m64) + (((Rec_func_802EB44C_arg0 *) results)->m100));
            drawTargetCounter(results, 2, (((Rec_func_802EB44C_arg0 *) results)->m68), 0xC8, 0x9F, (((Rec_func_802EB44C_arg0 *) results)->m68), (((Rec_func_802EB44C_arg0 *) results)->m68) + (((Rec_func_802EB44C_arg0 *) results)->m104));
            drawTargetCounter(results, 3, (((Rec_func_802EB44C_arg0 *) results)->m6C), 0xC8, 0x87, (((Rec_func_802EB44C_arg0 *) results)->m6C), (((Rec_func_802EB44C_arg0 *) results)->m6C) + (((Rec_func_802EB44C_arg0 *) results)->m108));
            break;
        case 5:                                     /* switch 2 */
            (((Rec_func_802EB44C_arg0 *) results)->m158) = 0x64;
            (((Rec_func_802EB44C_arg0 *) results)->mD0) = 0.0f;
            drawCountLabel(results, 0x98, 0xA8, (((Rec_func_802EB44C_arg0 *) results)->m64), 0x1869F, 0x1F4, 0xC350);
            drawCountLabel(results, 0x98, 0x90, (((Rec_func_802EB44C_arg0 *) results)->m68), 0x1869F, 0x3E8, 0x2710);
            drawCountLabel(results, 0x98, 0x78, (((Rec_func_802EB44C_arg0 *) results)->m6C), 0x1869F, 0x2710, 0x4E20);
            drawTargetCounter(results, 1, (((Rec_func_802EB44C_arg0 *) results)->m64), 0xC8, 0xB7, (((Rec_func_802EB44C_arg0 *) results)->m64), (((Rec_func_802EB44C_arg0 *) results)->m64) + (((Rec_func_802EB44C_arg0 *) results)->m100));
            drawTargetCounter(results, 2, (((Rec_func_802EB44C_arg0 *) results)->m68), 0xC8, 0x9F, (((Rec_func_802EB44C_arg0 *) results)->m68), (((Rec_func_802EB44C_arg0 *) results)->m68) + (((Rec_func_802EB44C_arg0 *) results)->m104));
            drawTargetCounter(results, 3, (((Rec_func_802EB44C_arg0 *) results)->m6C), 0xC8, 0x87, (((Rec_func_802EB44C_arg0 *) results)->m6C), (((Rec_func_802EB44C_arg0 *) results)->m6C) + (((Rec_func_802EB44C_arg0 *) results)->m108));
            break;
        default:                                    /* switch 2 */
            (((Rec_func_802EB44C_arg0 *) results)->m158) = 0x64;
            (((Rec_func_802EB44C_arg0 *) results)->mD0) = 0.0f;
            drawCountLabel(results, 0x98, 0xA8, (((Rec_func_802EB44C_arg0 *) results)->m64), 0x1869F, 0x1F4, 0xC350);
            drawCountLabel(results, 0x98, 0x90, (((Rec_func_802EB44C_arg0 *) results)->m68), 0x1869F, 0x3E8, 0x2710);
            drawCountLabel(results, 0x98, 0x78, (((Rec_func_802EB44C_arg0 *) results)->m6C), 0x1869F, 0x2710, 0x4E20);
            drawTargetCounter(results, 1, (((Rec_func_802EB44C_arg0 *) results)->m64), 0xC8, 0xB7, (((Rec_func_802EB44C_arg0 *) results)->m64), (((Rec_func_802EB44C_arg0 *) results)->m64) + (((Rec_func_802EB44C_arg0 *) results)->m100));
            drawTargetCounter(results, 2, (((Rec_func_802EB44C_arg0 *) results)->m68), 0xC8, 0x9F, (((Rec_func_802EB44C_arg0 *) results)->m68), (((Rec_func_802EB44C_arg0 *) results)->m68) + (((Rec_func_802EB44C_arg0 *) results)->m104));
            drawTargetCounter(results, 3, (((Rec_func_802EB44C_arg0 *) results)->m6C), 0xC8, 0x87, (((Rec_func_802EB44C_arg0 *) results)->m6C), (((Rec_func_802EB44C_arg0 *) results)->m6C) + (((Rec_func_802EB44C_arg0 *) results)->m108));
            break;
        }
    }
    setTextRgba(0U, 0U, 0U, 0xFFU);
    setTextFontIndex(7);
    countA = (((Rec_func_802EB44C_arg0 *) results)->m1D4);
    countC = (((Rec_func_802EB44C_arg0 *) results)->m1CC);
    do { countB = (((Rec_func_802EB44C_arg0 *) results)->m100); } while (0);
    countD = (((Rec_func_802EB44C_arg0 *) results)->m104);
    countE = (((Rec_func_802EB44C_arg0 *) results)->m108);
    countTotal = (((Rec_func_802EB44C_arg0 *) results)->mA0);
    if ((countTotal >= (countA + countC + countB + countD + countE)) || ((((Rec_func_802EB44C_arg0 *) results)->m1CA) == 5)) {
        formatText(text, &D_80328420, countA + countB + countC + countD + countE, countE);
        drawTextAt((-(strLen(text) % 8) * 8) + 0x108, 0x26, text);
        (((Rec_func_802EB44C_arg0 *) results)->mC0) = 0;
    } else {
        formatText(text, &D_80328424, countTotal, countE);
        drawTextAt((-(strLen(text) % 8) * 8) + 0x108, 0x26, text);
    }
    flushSpriteDrawRequests();
    updateFighterSelectRows(results, 3);
    if (((((Rec_func_802EB44C_arg0 *) results)->m1BC) == 7) && (sGameMode != 0xD)) {
        setupSpriteStack(results, 4);
        setTextRgba(0xFFU, 0xFFU, 0xFFU, 0xFFU);
        setTextFontIndex(1);
        drawTextAt(0x28, 0xB0, &D_80328428);
        drawTextAt(0x28, 0x98, &D_80328434);
        drawTextAt(0x28, 0x80, &D_80328444);
        drawTextAt(0x28, 0x68, &D_80328454);
    } else {
        setupSpriteStack(results, 3);
        setTextRgba(0xFFU, 0xFFU, 0xFFU, 0xFFU);
        setTextFontIndex(1);
        drawTextAt(0x28, 0xB0, &D_80328460);
        drawTextAt(0x28, 0x98, &D_8032846C);
        drawTextAt(0x28, 0x80, &D_8032847C);
    }
    setTextFontIndex(0);
    setTextScale(D_803442C0, D_803442C0);
    setTextRgba(0U, 0U, 0U, 0xFFU);
    drawTextAt(0x28, 0x26, &D_8032848C);
    flushSpriteDrawRequests();
}

