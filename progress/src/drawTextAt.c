typedef struct {
    s16 width, width_img, s, t;
    void *buf;
    s16 actualHeight, LUToffset;
} Bitmap;

typedef struct {
    u8 *chars;
    u8 pad4[8];
    Bitmap *bitmaps;
} Font;

typedef struct {
    s32 x;
    s32 y;
    f32 scaleX;
    f32 scaleY;
    u8 r, g, b, a;
    s16 glyphs[26];
    Font *font;
} DrawRequest;

typedef struct {
    u8 pad0[0x44];
    Font **fonts;
} ChanState;


u8 *strFindChar(u8 *str, u8 ch);
s32 strLen(u8 *str);
void debugPrintf(u8 *fmt, ...);
extern ChanState *chanState;
extern s32 gCurFontIndex;
extern s32 gPendingDrawCount;
extern DrawRequest gPendingDrawRequests[];
extern u8 gRgbaRed;
extern u8 gRgbaGreen;
extern u8 gRgbaBlue;
extern u8 gRgbaAlpha;
extern f32 gTextScaleX;
extern f32 gTextScaleY;
extern u8 sFontTooManyStringsErrMsg[];

/**
 * Queue a text draw request for the current font, color and scale.
 */
void drawTextAt(s32 x, s32 y, u8 *str) {
    Font *font;
    s32 len;
    s32 i;
    u8 *glyph;

    font = chanState->fonts[gCurFontIndex];
    y += (s32) (font->bitmaps[1].actualHeight * gTextScaleY);
    y = 0xF0 - y;
    gPendingDrawRequests[gPendingDrawCount].x = x;
    gPendingDrawRequests[gPendingDrawCount].y = y;
    gPendingDrawRequests[gPendingDrawCount].r = gRgbaRed;
    gPendingDrawRequests[gPendingDrawCount].g = gRgbaGreen;
    gPendingDrawRequests[gPendingDrawCount].b = gRgbaBlue;
    gPendingDrawRequests[gPendingDrawCount].a = gRgbaAlpha;
    gPendingDrawRequests[gPendingDrawCount].scaleX = gTextScaleX;
    gPendingDrawRequests[gPendingDrawCount].scaleY = gTextScaleY;
    len = strLen(str);
    if (len >= 26) {
        str[24] = 0;
        len = 25;
    }
    for (i = 0; i < len; i++) {
        glyph = strFindChar(font->chars, str[i]);
        if (glyph != NULL) {
            gPendingDrawRequests[gPendingDrawCount].glyphs[i] = glyph - font->chars;
        } else {
            gPendingDrawRequests[gPendingDrawCount].glyphs[i] = -2;
        }
    }
    gPendingDrawRequests[gPendingDrawCount].glyphs[len] = -1;
    gPendingDrawRequests[gPendingDrawCount].font = chanState->fonts[gCurFontIndex];
    if (gPendingDrawCount >= 34) {
        debugPrintf(sFontTooManyStringsErrMsg);
    } else {
        gPendingDrawCount++;
    }
}
