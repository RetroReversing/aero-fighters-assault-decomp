typedef struct Screen {
    u8 visible;
    u8 pad1[7];
    f32 fade;
    u8 padC[0x5B44 - 0xC];
    s32 sprite;
    s32 pad5B48;
    f32 shine;
} Screen;

void setTextFontIndex(s32);
void setTextRgba(u32, u32, u32, u8);
s32 getCurFontTextWidth(u8 *);
void drawTextAt(s32, s32, u8 *);
void flushSpriteDrawRequests(void);
s32 strLen(u8 *);
void uvSprtDraw(s32);
void applySpriteProps(s32, ...);
s32 textCenteredX(u8 *, s32, s32);
extern s32 sTitleText;

/* Draws the title string centred at the top of the screen with a bright highlight
   that sweeps back and forth across the letters; the whole sprite fades out with
   screen->fade while the screen is visible. */
void drawShinyTitle(Screen *screen) {
    u8 buf[2];
    s32 x;
    f32 y;
    u8 n;
    f64 c;
    f32 d;
    f32 a;
    f32 b;
    u8 i;
    f32 k;

    y = 25.0f;
    k = 2.0f;
    setTextFontIndex(1);
    n = strLen((u8 *) sTitleText);
    n = 0x12;
    x = textCenteredX((u8 *) sTitleText, 0, 0x140);
    if (screen->sprite >= 0 && screen->visible) {
        a = 255.0f - screen->fade;
        if (a < 0.0f) {
            a = 0.0f;
        } else if (a > 100.0f) {
            a = 100.0f;
        }
        applySpriteProps(screen->sprite, 7, 0xFF, 0xFF, 0xFF, (s32) a, 0);
    }
    uvSprtDraw(screen->sprite);
    screen->shine += 0.5f;
    b = n * k;
    if (screen->shine > b) {
        screen->shine = -b;
    }
    for (i = 0; i < n; i++) {
        if (i < screen->shine) {
            d = screen->shine - i;
        } else {
            d = -(screen->shine - i);
        }
        buf[0] = ((u8 *) sTitleText)[i];
        buf[1] = 0;
        if (d <= 4.0f) {
            c = 255.0 / (d + 1.0f);
        } else {
            c = 0.0;
        }
        setTextRgba(0, 0, 0, 0xFF);
        drawTextAt(x + 1, y - 1.0f, buf);
        if (screen->visible) {
            d = screen->fade;
            setTextRgba((f32) c, 0xFF, (f32) c, (s32) (255.0f - d));
        } else {
            setTextRgba((f32) c, 0xFF, (f32) c, 0xFF);
        }
        drawTextAt(x, y, buf);
        x += getCurFontTextWidth(buf);
        flushSpriteDrawRequests();
    }
}
