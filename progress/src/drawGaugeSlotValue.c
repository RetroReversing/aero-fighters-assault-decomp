void setTextRgba(u8 red, u8 green, u8 blue, u8 alpha);
s32 getCurFontTextWidth(char *text);
void drawTextAt(s32 x, s32 y, char *text);
void uvGfxStatePush(void);
void uvGfxStatePop(void);
void mtxCopy(void *dst, void *src);
void mtxTransformPoint(void *mtx, void *out, void *in);
void formatText(char *buf, char *fmt, s32 val);
extern char fmtDecimal[];

/* Draws the signed value of one HUD slot as red/white numbers on both sides of the scrolling gauge. */
void drawGaugeSlotValue(u8 **hudState, void *viewMtx, s16 slot, s16 *values, f32 scroll) {
    f32 localPos[3];
    f32 viewPos[3];
    char numText[8];
    s32 side;
    s32 slotOffset;
    s32 scrollInt;
    s16 valueIdx;
    s16 textWidth;
    s32 pad;
    f32 hudMtx[4][4];

    uvGfxStatePush();
    mtxCopy(hudMtx, *hudState + 0x7174);
    slotOffset = slot * 32;
    valueIdx = ((((s32)scroll + ((slotOffset + 80) % 96)) % 96) / 32 + 1) % 3;
    if (values[valueIdx] < 0) {
        setTextRgba(255, 0, 0, 100);
    } else {
        setTextRgba(255, 255, 255, 100);
    }
    formatText(numText, fmtDecimal, (values[valueIdx] > 0) ? values[valueIdx] : -values[valueIdx]);
    textWidth = getCurFontTextWidth(numText);
    for (side = -1; side != 3; side += 2) {
        localPos[0] = (0, 54.0f) * (f32)side;
        localPos[1] = (f32)(51 - (((s32)scroll + slotOffset + 16) % 96));
        localPos[2] = 1.0f;
        mtxTransformPoint(viewMtx, viewPos, localPos);
        viewPos[0] += hudMtx[3][0];
        viewPos[1] += hudMtx[3][1];
        drawTextAt((s32)(viewPos[0] - (f32)(textWidth / 2)), (s32)(viewPos[1] - 5.0f), numText);
    }
    uvGfxStatePop();
}
