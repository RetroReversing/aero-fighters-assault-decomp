

extern s32 D_80328870;
extern s32 D_80328874;
extern s32 D_8032887C;
extern s32 D_80328880;
extern s32 D_8032888C;
extern s32 D_80328894;
extern s32 D_8032889C;
extern s32 D_80348230;
extern s32 D_80348234;

typedef struct {
    u8 pad[0x1D0];
    s32 f1D0;
    s32 f1D4;
} Arg0;

/* Draws the results panel's bonus tally: counts the EXTRA BONUS and TOTAL scores up by a fixed step, clamps them to their limits, and prints them. */ void drawBonusTallyPanel(Arg0 *arg0) {
    s32 unusedOld;
    char numText[8];
    s32 step;
    drawMissionResultPanel(arg0);
    drawBannerQuad(arg0);
    setTextFontIndex(7);
    step = 0x457; if (1) { D_80328870 += step; }
    if (D_80328870 > arg0->f1D0) { D_80328870 = arg0->f1D0; }
    formatText(numText, &D_80328874, D_80328870);
    setTextRgba(0xFF, 0xFF, 0xFF, 0xFF);
    drawTextAt(0xC8, 0x80, numText);
    setTextFontIndex(1);
    drawTextAt(0xA8, 0x80, &D_8032887C);
    setTextRgba(0x58, 0x80, 0xF8, 0xFF);
    drawTextAt(0x30, 0x80, &D_80328880);
    setTextFontIndex(0);
    setTextScale(0.8999999761581421, 0.8999999761581421);
    setTextRgba(0, 0, 0, 0xFF);
    if (D_80348230 == 0) {
        D_80348230 = 1;
        D_80348234 = arg0->f1D4;
    }
    step = 0x457; if (1) { D_80348234 += step; }
    if (D_80348234 > arg0->f1D4 + arg0->f1D0) { D_80348234 = arg0->f1D4 + arg0->f1D0; }
    formatText(numText, &D_8032888C, D_80348234);
    drawTextAt(0x28, 0x35, &D_80328894);
    drawTextAt(0xA8, 0x35, &D_8032889C);
    drawTextAt(0xC8, 0x35, numText);
}
