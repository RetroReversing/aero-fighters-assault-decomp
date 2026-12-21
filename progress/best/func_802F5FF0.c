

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

void func_802F5FF0(Arg0 *arg0) {
    s32 old;
    char sp24[8];
    s32 sum;
    drawMissionResultPanel(arg0);
    drawBannerQuad(arg0);
    setTextFontIndex(7);
    old = D_80328870; sum = old + 0x457; if (1) { D_80328870 = sum; }
    if (D_80328870 > arg0->f1D0) { D_80328870 = arg0->f1D0; }
    func_8023072C(sp24, &D_80328874, D_80328870);
    setTextRgba(0xFF, 0xFF, 0xFF, 0xFF);
    drawTextAt(0xC8, 0x80, sp24);
    setTextFontIndex(1);
    drawTextAt(0xA8, 0x80, &D_8032887C);
    setTextRgba(0x58, 0x80, 0xF8, 0xFF);
    drawTextAt(0x30, 0x80, &D_80328880);
    setTextFontIndex(0);
    func_8021E6EC(0.8999999761581421, 0.8999999761581421);
    setTextRgba(0, 0, 0, 0xFF);
    if (D_80348230 == 0) {
        D_80348230 = 1;
        D_80348234 = arg0->f1D4;
    }
    old = D_80348234; sum = old + 0x457; if (1) { D_80348234 = sum; }
    if (D_80348234 > arg0->f1D4 + arg0->f1D0) { D_80348234 = arg0->f1D4 + arg0->f1D0; }
    func_8023072C(sp24, &D_8032888C, D_80348234);
    drawTextAt(0x28, 0x35, &D_80328894);
    drawTextAt(0xA8, 0x35, &D_8032889C);
    drawTextAt(0xC8, 0x35, sp24);
}
