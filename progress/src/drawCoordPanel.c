void setTextFontIndex(s32);
void setTextRgba(u8, u8, u8, u8);
void drawTextAt(s32, s32, char *);
s16 geomVtxRecAppend(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void uvVtxSavePos(void);
void uvVtxEndPoly(void);
void uvGfxStateClearFlags(s32);
void drawRadarPanel(void *);
s32 textCenteredX(char *, s32, s32);
extern char *sCoordModeTitles[];
extern char *sCoordValuesUpper[];
extern char *sCoordValuesLower[];
extern char sCoordLatLabel[];
extern char sCoordLonLabel[];
extern u8 sGameMode;

/* Draws the lat/lon coordinate panel for the current game mode: a title, two value rows and a frame, plus a flash overlay when panel+0x30A is set. */ void drawCoordPanel(void *panel) {
    s32 modeIdx;

    uvVtxSavePos();
    geomVtxRecAppend(0x19, 0xCA, 0, 0, 0, 0xFF, 0xCA, 7, 0xFF);
    geomVtxRecAppend(0x126, 0xCA, 0, 0, 0, 0xFF, 0xCA, 7, 0xFF);
    geomVtxRecAppend(0x126, 0xDC, 0, 0, 0, 0xFF, 0xCA, 7, 0xFF);
    geomVtxRecAppend(0x19, 0xDC, 0, 0, 0, 0xFF, 0xCA, 7, 0xFF);
    uvVtxEndPoly();
    uvVtxSavePos();
    geomVtxRecAppend(0xE3, 0x62, 0, 0, 0, 0, 0x30, 0, 0xFF);
    geomVtxRecAppend(0x124, 0x62, 0, 0, 0, 0, 0x30, 0, 0xFF);
    geomVtxRecAppend(0x124, 0xBA, 0, 0, 0, 0, 0x30, 0, 0xFF);
    geomVtxRecAppend(0xE3, 0xBA, 0, 0, 0, 0, 0x30, 0, 0xFF);
    uvVtxEndPoly();
    modeIdx = sGameMode - 0x10;
    setTextFontIndex(0);
    setTextRgba(0, 0, 0, 0xFF);
    drawTextAt(textCenteredX(sCoordModeTitles[modeIdx], 0, 0x140), 0xCE, sCoordModeTitles[modeIdx]);
    setTextFontIndex(0);
    setTextRgba(0, 0xFF, 0, 0xFF);
    drawTextAt(0xEB, 0xAA, sCoordLatLabel);
    drawTextAt(0xEB, 0x8C, sCoordLonLabel);
    setTextFontIndex(2);
    drawTextAt(0xEB, 0xA0, sCoordValuesUpper[modeIdx]);
    drawTextAt(0xEB, 0x82, sCoordValuesLower[modeIdx]);
    if ((*(u8 *)((char *)(panel) + 0x30A)) != 0) {
        uvGfxStateClearFlags(0x400000);
        drawRadarPanel(panel);
    }
}
