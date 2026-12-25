#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#endif

void applyUvEnvPropList(s32, ...);
void setTextFontIndex(s32);
void setTextRgba(s32, s32, s32, s32);
s32 getCurFontTextWidth(void *);
void drawTextAt(s32, s32, void *);
void flushSpriteDrawRequests(void);
void drawRotatedViewMatrix(void *);
void uploadModelMtx(void *);
void uvGfxStatePush(void);
void uvGfxStatePop(void);
void uvGfxStateSetFlags(s32);
void math_mtx4Ortho(void *, f32, f32, f32, f32);
void formatText(void *, void *, s32);
s32 textCenteredX(void *, s32, s32);
void drawTitleBanner(void *, s32, s32, s32, s32);
void drawLabelBox(void *, s32, s32, s32, s32);
void drawOverlayPanel(void);
s32 isSlotStateFour(void);
void drawPlayfieldOverlay(s32, s32, s32, s32);
void math_mtx4Identity(void *);
extern void *D_80324614;
extern s32 D_80324618;
extern s32 D_80324630;
extern s32 D_8032463C;
extern s32 D_80324648;
extern s32 D_8032464C;
extern s32 D_80324658;
extern s32 D_80324664;
extern s32 D_80324670;
extern s32 D_80324680;
extern s32 D_80324690;
extern s32 D_803246A0;
extern s32 D_803246B0;
extern s32 D_803246C0;
extern u8 sGameMode;
extern u8 gCoinCount;

/* Draws the results-screen overlay (mission accomplished, stage lost, game over or credits text) for the current results state. */ void drawResultsOverlayByState(u8 *results) {
    s32 sp88[16];
    s32 sp48[16];
    u8 gameMode;
    s32 textX;
    s32 __repair_step_y;
    char sp24[24];

    gameMode = sGameMode;
    if (isSlotStateFour() != 0) {
        applyUvEnvPropList(4, 3, 0.0, 0);
    }
    uvGfxStatePush();
    math_mtx4Ortho(&sp88, 16.0f, 304.0f, 16.0f, 224.0f);
    uploadModelMtx(&sp88);
    math_mtx4Identity(&sp48);
    drawRotatedViewMatrix(&sp48);
    uvGfxStateSetFlags(0x04C20000);
    setTextFontIndex(0);

    switch (results[0xB4]) {
    case 1:
        drawLabelBox(&D_80324618, 0xFF, 0xFF, 0xFF, 0xFF);
        drawTitleBanner(D_80324614, 0, 0xFF, 0, 0xFF);
        drawPlayfieldOverlay(0, 0, 0, 0x80);
        break;
    case 2:
        if ((gameMode == 3) || (gameMode == 0xB)) {
            drawPlayfieldOverlay(0xFF, 0xFF, 0xFF, 0xFF);
        }
        drawLabelBox(&D_80324630, 0xFF, 0xFF, 0xFF, 0xFF);
        if ((*(f32 *)(results + 0x1C) < 11.0f) && ((s32) gCoinCount > 0)) {
            drawOverlayPanel();
            setTextRgba(0, 0xFF, 0, 0xFF);
            __repair_step_y = 0x7D;
            textX = textCenteredX(&D_8032463C, 0, 0x140);
            drawTextAt(textX, __repair_step_y, &D_8032463C);
            formatText(&sp24, &D_80324648, 0xA - (s32) *(f32 *)(results + 0x1C));
            textX = textCenteredX(&sp24, 0, 0x140);
            __repair_step_y -= 0xD;
            drawTextAt(textX, __repair_step_y, &sp24);
            setTextRgba(0, 0x80, 0, 0xFF);
            results[0xB6] = gCoinCount;
            formatText(&sp24, &D_8032464C, results[0xB6]);
            textX = getCurFontTextWidth(&sp24);
            drawTextAt(0x121 - textX, 0x41, &sp24);
        } else {
            results[0xB4] = 5;
        }
        drawTitleBanner(D_80324614, 0, 0xFF, 0, 0xFF);
        break;
    case 3:
        drawLabelBox(&D_80324658, 0xFF, 0xFF, 0xFF, 0xFF);
        drawTitleBanner(D_80324614, 0, 0xFF, 0, 0xFF);
        break;
    case 5:
        if ((gameMode == 3) || (gameMode == 0xB)) {
            drawPlayfieldOverlay(0xFF, 0xFF, 0xFF, 0xFF);
        } else {
            drawPlayfieldOverlay(0, 0, 0, 0x80);
        }
        drawLabelBox(&D_80324664, 0xFF, 0xFF, 0xFF, 0xFF);
        drawTitleBanner(D_80324614, 0, 0xFF, 0, 0xFF);
        break;
    case 6:
        drawLabelBox(&D_80324670, 0xFF, 0xFF, 0xFF, 0xFF);
        drawTitleBanner(&D_80324680, 0, 0xFF, 0, 0xFF);
        break;
    case 7:
        drawLabelBox(&D_80324690, 0xFF, 0xFF, 0xFF, 0xFF);
        drawTitleBanner(&D_803246A0, 0, 0xFF, 0, 0xFF);
        break;
    case 8:
        drawLabelBox(&D_803246B0, 0xFF, 0xFF, 0xFF, 0xFF);
        drawTitleBanner(&D_803246C0, 0, 0xFF, 0, 0xFF);
        break;
    }
    uvGfxStatePop();
    flushSpriteDrawRequests();
    if (isSlotStateFour() != 0) {
        applyUvEnvPropList(4, 3, 0.9959, 0);
    }
}
