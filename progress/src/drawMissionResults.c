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
void uvSprtDraw(s32); /* matched callee */
void setupSpriteStack(void *, s32); /* matched callee */
void setTextRgba(u8, u8, u8, u8); /* matched callee */
M2C_UNK drawTextAt(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK flushSpriteDrawRequests();                            /* extern */
M2C_UNK uvGfxStateSetFlags(M2C_UNK);                     /* extern */
s32 strLen(M2C_UNK *);                       /* extern */
M2C_UNK formatText(); /* extern */
M2C_UNK applySpriteProps(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK drawMissionResultPanel(void *);                            /* extern */
M2C_UNK drawBannerQuad();                      /* extern */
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

#define p ((Rec_func_802F45CC_arg0 *) arg0)
/* Draws the mission results screen: the panel, banner, per-mode target/count rows and the score text. */ void drawMissionResults(void *arg0) {
    s32 textX;
    M2C_UNK sp40[3];


    drawMissionResultPanel(arg0);
    drawBannerQuad(arg0);
    setTextFontIndex(1);
    setTextScale(1.0, 1.0);
    if (p->m68 == 0x2710) {
        p->m104 = 0x4E20;
    } else {
        p->m104 = 0;
    }
    if (p->m6C == 0x4E20) {
        p->m108 = 0x9C40;
    } else {
        p->m108 = 0;
    }
    if ((p->m1BC != 6) && (sGameMode != 0xD)) {
        uvGfxStateSetFlags(0x800000);
        switch (p->m1CA) {                          /* switch 1 */
        case 0:                                     /* switch 1 */
            p->m158 = 0x3E8;
            p->mD0 = 0.0f;
            drawCountLabel(arg0, 0x98, 0xA8, p->m1C0, p->m8, 0x3E8, p->m1C9 * 0x3E8);
            drawCountLabel(arg0, 0x98, 0x90, p->mB8, 0, 0x2710, 0x13880);
            drawCountLabel(arg0, 0x98, 0x78, p->m68, 0, 0x3E8, 0x2710);
            drawCountLabel(arg0, 0x98, 0x60, p->m6C, 0, 0x2710, 0x4E20);
            drawTargetCounter(arg0, 1, p->m1C0, 0xC8, 0xB7, p->m8, p->m1C0 + p->m1E0);
            drawTargetCounter(arg0, 2, p->mB8, 0xC8, 0x9F, 0, p->mB8 + p->m1DC);
            drawTargetCounter(arg0, 3, p->m68, 0xC8, 0x87, 0, 0);
            drawTargetCounter(arg0, 4, p->m6C, 0xC8, 0x6F, 0, 0);
            break;
        case 1:                                     /* switch 1 */
            p->m158 = 0x2710;
            p->mD0 = (f32) D_8034440C;
            drawCountLabel(arg0, 0x98, 0xA8, p->m1C0, 0x1869F, 0x3E8, p->m1C9 * 0x3E8);
            drawCountLabel(arg0, 0x98, 0x90, p->mB8, p->m8, 0x2710, 0x13880);
            drawCountLabel(arg0, 0x98, 0x78, p->m68, 0, 0x3E8, 0x2710);
            drawCountLabel(arg0, 0x98, 0x60, p->m6C, 0, 0x2710, 0x4E20);
            drawTargetCounter(arg0, 1, p->m1C0, 0xC8, 0xB7, p->m1C0, p->m1C0 + p->m1E0);
            drawTargetCounter(arg0, 2, p->mB8, 0xC8, 0x9F, p->m8, p->mB8 + p->m1DC);
            drawTargetCounter(arg0, 3, p->m68, 0xC8, 0x87, 0, 0);
            drawTargetCounter(arg0, 4, p->m6C, 0xC8, 0x6F, 0, 0);
            break;
        case 2:                                     /* switch 1 */
            p->m158 = 0x3E8;
            p->mD0 = (f32) D_80344410;
            drawCountLabel(arg0, 0x98, 0xA8, p->m1C0, 0x1869F, 0x3E8, p->m1C9 * 0x3E8);
            drawCountLabel(arg0, 0x98, 0x90, p->mB8, 0x1869F, 0x2710, 0x13880);
            drawCountLabel(arg0, 0x98, 0x78, p->m68, p->m8, 0x3E8, 0x2710);
            drawCountLabel(arg0, 0x98, 0x60, p->m6C, 0, 0x2710, 0x4E20);
            drawTargetCounter(arg0, 1, p->m1C0, 0xC8, 0xB7, p->m1C0, p->m1C0 + p->m1E0);
            drawTargetCounter(arg0, 2, p->mB8, 0xC8, 0x9F, p->mB8, p->mB8 + p->m1DC);
            drawTargetCounter(arg0, 3, p->m68, 0xC8, 0x87, p->m8, p->m68);
            drawTargetCounter(arg0, 4, p->m6C, 0xC8, 0x6F, 0, 0);
            break;
        case 3:                                     /* switch 1 */
            p->m158 = 0x2710;
            p->mD0 = (f32) D_80344414;
            drawCountLabel(arg0, 0x98, 0xA8, p->m1C0, 0x1869F, 0x3E8, p->m1C9 * 0x3E8);
            drawCountLabel(arg0, 0x98, 0x90, p->mB8, 0x1869F, 0x2710, 0x13880);
            drawCountLabel(arg0, 0x98, 0x78, p->m68, 0x1869F, 0x3E8, 0x2710);
            drawCountLabel(arg0, 0x98, 0x60, p->m6C, p->m8, 0x2710, 0x4E20);
            drawTargetCounter(arg0, 1, p->m1C0, 0xC8, 0xB7, p->m1C0, p->m1C0 + p->m1E0);
            drawTargetCounter(arg0, 2, p->mB8, 0xC8, 0x9F, p->mB8, p->mB8 + p->m1DC);
            drawTargetCounter(arg0, 3, p->m68, 0xC8, 0x87, p->m68, p->m68 + p->m104);
            drawTargetCounter(arg0, 4, p->m6C, 0xC8, 0x6F, p->m8, p->m6C);
            break;
        case 4:                                     /* switch 1 */
            p->m158 = 0x64;
            p->mD0 = 0.0f;
            drawCountLabel(arg0, 0x98, 0xA8, p->m1C0, 0x1869F, 0x3E8, p->m1C9 * 0x3E8);
            drawCountLabel(arg0, 0x98, 0x90, p->mB8, 0x1869F, 0x2710, 0x13880);
            drawCountLabel(arg0, 0x98, 0x78, p->m68, 0x1869F, 0x3E8, 0x2710);
            drawCountLabel(arg0, 0x98, 0x60, p->m6C, 0x1869F, 0x2710, 0x4E20);
            drawTargetCounter(arg0, 1, p->m1C0, 0xC8, 0xB7, p->m1C0, p->m1C0 + p->m1E0);
            drawTargetCounter(arg0, 2, p->mB8, 0xC8, 0x9F, p->mB8, p->mB8 + p->m1DC);
            drawTargetCounter(arg0, 3, p->m68, 0xC8, 0x87, p->m68, p->m68 + p->m104);
            drawTargetCounter(arg0, 4, p->m6C, 0xC8, 0x6F, p->m6C, p->m6C + p->m108);
            break;
        case 5:                                     /* switch 1 */
            p->m158 = 0x64;
            p->mD0 = 0.0f;
            drawCountLabel(arg0, 0x98, 0xA8, p->m1C0, 0x1869F, 0x3E8, p->m1C9 * 0x3E8);
            drawCountLabel(arg0, 0x98, 0x90, p->mB8, 0x1869F, 0x2710, 0x13880);
            drawCountLabel(arg0, 0x98, 0x78, p->m68, 0x1869F, 0x3E8, 0x2710);
            drawCountLabel(arg0, 0x98, 0x60, p->m6C, 0x1869F, 0x2710, 0x4E20);
            drawTargetCounter(arg0, 1, p->m1C0, 0xC8, 0xB7, p->m1C0, p->m1C0 + p->m1E0);
            drawTargetCounter(arg0, 2, p->mB8, 0xC8, 0x9F, p->mB8, p->mB8 + p->m1DC);
            drawTargetCounter(arg0, 3, p->m68, 0xC8, 0x87, p->m68, p->m68 + p->m104);
            drawTargetCounter(arg0, 4, p->m6C, 0xC8, 0x6F, p->m6C, p->m6C + p->m108);
            /* fallthrough */
        default:                                    /* switch 1 */
            p->m158 = 0x64;
            p->mD0 = 0.0f;
            drawCountLabel(arg0, 0x98, 0xA8, p->m1C0, 0x1869F, 0x3E8, p->m1C9 * 0x3E8);
            drawCountLabel(arg0, 0x98, 0x90, p->mB8, 0x1869F, 0x2710, 0x13880);
            drawCountLabel(arg0, 0x98, 0x78, p->m68, 0x1869F, 0x3E8, 0x2710);
            drawCountLabel(arg0, 0x98, 0x60, p->m6C, 0x1869F, 0x2710, 0x4E20);
            drawTargetCounter(arg0, 1, p->m1C0, 0xC8, 0xB7, p->m1C0, p->m1C0 + p->m1E0);
            drawTargetCounter(arg0, 2, p->mB8, 0xC8, 0x9F, p->mB8, p->mB8 + p->m1DC);
            drawTargetCounter(arg0, 3, p->m68, 0xC8, 0x87, p->m68, p->m68 + p->m104);
            drawTargetCounter(arg0, 4, p->m6C, 0xC8, 0x6F, p->m6C, p->m6C + p->m108);
            break;
        }
        setTextFontIndex(7);
        if ((p->mA0 >= (p->m1D4 + p->m1D0)) || (p->m1CA == 5)) {

            formatText(sp40, &D_803287DC, (p->m1D4 + p->m1D0));
            textX = 8 - (strLen(sp40) % 8);
            setTextRgba(0U, 0U, 0U, 0xFFU);
            drawTextAt((textX * 8) + 0xC8, 0x26, sp40);
            p->mC0 = 0;
        } else {

            formatText(sp40, &D_803287E0, p->mA0);
            textX = 8 - (strLen(sp40) % 8);
            setTextRgba(0U, 0U, 0U, 0xFFU);
            drawTextAt((textX * 8) + 0xC8, 0x26, sp40);
        }
        flushSpriteDrawRequests();
        updateFighterSelectRows(arg0, 4);
        setupSpriteStack(arg0, 4);
        setTextFontIndex(1);
        setTextRgba(0xFFU, 0xFFU, 0xFFU, 0xFFU);
        drawTextAt(0x28, 0xB0, &D_803287E4);
        drawTextAt(0x28, 0x98, &D_803287F4);
        drawTextAt(0x28, 0x80, &D_80328800);
        drawTextAt(0x28, 0x68, &D_80328810);
        setTextFontIndex(0);
        setTextScale(0.8999999761581421, 0.8999999761581421);
        setTextRgba(0U, 0U, 0U, 0xFFU);
        drawTextAt(0x28, 0x26, &D_80328820);
        flushSpriteDrawRequests();
        return;
    }
    uvGfxStateSetFlags(0x800000);
    applySpriteProps(p->m38, 9, 0x14, 0xB, 1, 2, 0x9C, 0xB4, 0);
    uvSprtDraw(p->m38);
    applySpriteProps(p->m3C, 9, 0x14, 0xB, 1, 2, 0x9C, 0x9C, 0);
    uvSprtDraw(p->m3C);
    applySpriteProps(p->m40, 9, 0x14, 0xB, 1, 2, 0x9C, 0x84, 0);
    uvSprtDraw(p->m40);
    applySpriteProps(p->m44, 9, 0x14, 0xB, 1, 2, 0x9C, 0x6C, 0);
    uvSprtDraw(p->m44);
    switch (p->m1CA) {                              /* switch 2 */
    case 0:                                         /* switch 2 */
        p->m158 = 0x3E8;
        p->mD0 = 0.0f;
        drawCountLabel(arg0, 0x98, 0xA8, (p->m1C0 * 0x3E8), p->m8, 0x3E8, (p->m1C0 * 0x3E8));
        drawCountLabel(arg0, 0x98, 0x90, p->m68, 0, 0x3E8, 0x2710);
        drawCountLabel(arg0, 0x98, 0x78, p->m6C, 0, 0x2710, 0x4E20);
        drawCountLabel(arg0, 0x98, 0x60, p->m74, 0, 0x64, 0x3D090);
        drawTargetCounter(arg0, 1, (p->m1C0 * 0x3E8), 0xC8, 0xB7, p->m8, (p->m1C0 * 0x3E8) + p->m1C4);
        drawTargetCounter(arg0, 2, p->m68, 0xC8, 0x9F, 0, 0);
        drawTargetCounter(arg0, 3, p->m6C, 0xC8, 0x87, 0, 0);
        drawTargetCounter(arg0, 5, p->m74, 0xC8, 0x6F, 0, 0);
        break;
    case 1:                                         /* switch 2 */
        p->m158 = 0x3E8;
        p->mD0 = (f32) D_80344434;
        drawCountLabel(arg0, 0x98, 0xA8, (p->m1C0 * 0x3E8), 0x1869F, 0x3E8, (p->m1C0 * 0x3E8));
        drawCountLabel(arg0, 0x98, 0x90, p->m68, p->m8, 0x3E8, 0x2710);
        drawCountLabel(arg0, 0x98, 0x78, p->m6C, 0, 0x2710, 0x4E20);
        drawCountLabel(arg0, 0x98, 0x60, p->m74, 0, 0x64, 0x3D090);
        drawTargetCounter(arg0, 1, (p->m1C0 * 0x3E8), 0xC8, 0xB7, (p->m1C0 * 0x3E8), (p->m1C0 * 0x3E8) + p->m1C4);
        drawTargetCounter(arg0, 2, p->m68, 0xC8, 0x9F, p->m8, p->m68 + p->m104);
        drawTargetCounter(arg0, 3, p->m6C, 0xC8, 0x87, 0, 0);
        drawTargetCounter(arg0, 5, p->m74, 0xC8, 0x6F, 0, 0);
        break;
    case 2:                                         /* switch 2 */
        p->m158 = 0x2710;
        p->mD0 = (f32) D_80344438;
        drawCountLabel(arg0, 0x98, 0xA8, (p->m1C0 * 0x3E8), 0x1869F, 0x3E8, (p->m1C0 * 0x3E8));
        drawCountLabel(arg0, 0x98, 0x90, p->m68, 0x1869F, 0x3E8, 0x2710);
        drawCountLabel(arg0, 0x98, 0x78, p->m6C, p->m8, 0x2710, 0x4E20);
        drawCountLabel(arg0, 0x98, 0x60, p->m74, 0, 0x64, 0x3D090);
        drawTargetCounter(arg0, 1, (p->m1C0 * 0x3E8), 0xC8, 0xB7, (p->m1C0 * 0x3E8), (p->m1C0 * 0x3E8) + p->m1C4);
        drawTargetCounter(arg0, 2, p->m68, 0xC8, 0x9F, p->m68, p->m68 + p->m104);
        drawTargetCounter(arg0, 3, p->m6C, 0xC8, 0x87, p->m8, p->m6C + p->m108);
        drawTargetCounter(arg0, 5, p->m74, 0xC8, 0x6F, 0, 0);
        break;
    case 3:                                         /* switch 2 */
        p->m158 = 0x64;
        p->mD0 = 0.0f;
        drawCountLabel(arg0, 0x98, 0xA8, (p->m1C0 * 0x3E8), 0x1869F, 0x3E8, (p->m1C0 * 0x3E8));
        drawCountLabel(arg0, 0x98, 0x90, p->m68, 0x1869F, 0x3E8, 0x2710);
        drawCountLabel(arg0, 0x98, 0x78, p->m6C, 0x1869F, 0x2710, 0x4E20);
        drawCountLabel(arg0, 0x98, 0x60, p->m74, p->m8, 0x64, 0x3D090);
        drawTargetCounter(arg0, 1, (p->m1C0 * 0x3E8), 0xC8, 0xB7, (p->m1C0 * 0x3E8), (p->m1C0 * 0x3E8) + p->m1C4);
        drawTargetCounter(arg0, 2, p->m68, 0xC8, 0x9F, p->m68, p->m68 + p->m104);
        drawTargetCounter(arg0, 3, p->m6C, 0xC8, 0x87, p->m6C, p->m6C + p->m108);
        drawTargetCounter(arg0, 5, p->m74, 0xC8, 0x6F, p->m8, p->m74);
        break;
    case 4:                                         /* switch 2 */
        p->m158 = 0x64;
        p->mD0 = 0.0f;
        drawCountLabel(arg0, 0x98, 0xA8, (p->m1C0 * 0x3E8), 0x1869F, 0x3E8, (p->m1C0 * 0x3E8));
        drawCountLabel(arg0, 0x98, 0x90, p->m68, 0x1869F, 0x3E8, 0x2710);
        drawCountLabel(arg0, 0x98, 0x78, p->m6C, 0x1869F, 0x2710, 0x4E20);
        drawCountLabel(arg0, 0x98, 0x60, p->m74, p->m74, 0x64, 0x3D090);
        drawTargetCounter(arg0, 1, (0x3E8 * p->m1C0), 0xC8, 0xB7, (0x3E8 * p->m1C0), (0x3E8 * p->m1C0) + p->m1C4);
        drawTargetCounter(arg0, 2, p->m68, 0xC8, 0x9F, p->m68, p->m68 + p->m104);
        drawTargetCounter(arg0, 3, p->m6C, 0xC8, 0x87, p->m6C, p->m6C + p->m108);
        drawTargetCounter(arg0, 5, p->m74, 0xC8, 0x6F, p->m74, p->m74);
        /* fallthrough */
    default:                                        /* switch 2 */
        p->m158 = 0x64;
        p->mD0 = 0.0f;
        drawCountLabel(arg0, 0x98, 0xA8, (p->m1C0 * 0x3E8), 0x1869F, 0x3E8, (p->m1C0 * 0x3E8));
        drawCountLabel(arg0, 0x98, 0x90, p->m68, 0x1869F, 0x3E8, 0x2710);
        drawCountLabel(arg0, 0x98, 0x78, p->m6C, 0x1869F, 0x2710, 0x4E20);
        drawCountLabel(arg0, 0x98, 0x60, p->m74, p->m74, 0x64, 0x3D090);
        drawTargetCounter(arg0, 1, (p->m1C0 * 0x3E8), 0xC8, 0xB7, (p->m1C0 * 0x3E8), (p->m1C0 * 0x3E8) + p->m1C4);
        drawTargetCounter(arg0, 2, p->m68, 0xC8, 0x9F, p->m68, p->m68 + p->m104);
        drawTargetCounter(arg0, 3, p->m6C, 0xC8, 0x87, p->m6C, p->m6C + p->m108);
        drawTargetCounter(arg0, 5, p->m74, 0xC8, 0x6F, p->m74, p->m74);
        break;
    }
    setTextFontIndex(7);
    if ((p->mA0 >= (p->m1D4 + p->m1D0)) || ((s32) p->m1CA >= 4)) {

        p->mC0 = 0;
        formatText(sp40, &D_80328828, (p->m1D4 + p->m1D0));
        textX = 8 - (strLen(sp40) % 8);
        setTextRgba(0U, 0U, 0U, 0xFFU);
        drawTextAt((textX * 8) + 0xC8, 0x26, sp40);
    } else {

        formatText(sp40, &D_8032882C, p->mA0);
        textX = 8 - (strLen(sp40) % 8);
        setTextRgba(0U, 0U, 0U, 0xFFU);
        drawTextAt((textX * 8) + 0xC8, 0x26, sp40);
    }
    flushSpriteDrawRequests();
    updateFighterSelectRows(arg0, 3);
    setupSpriteStack(arg0, 4);
    setTextFontIndex(1);
    setTextRgba(0xFFU, 0xFFU, 0xFFU, 0xFFU);
    drawTextAt(0x28, 0xB0, &D_80328830);
    drawTextAt(0x28, 0x98, &D_8032883C);
    drawTextAt(0x28, 0x80, &D_8032884C);
    drawTextAt(0x28, 0x68, &D_8032885C);
    setTextFontIndex(0);
    setTextScale(D_80344440, D_80344440);
    setTextRgba(0U, 0U, 0U, 0xFFU);
    drawTextAt(0x28, 0x26, &D_80328868);
    flushSpriteDrawRequests();
}
