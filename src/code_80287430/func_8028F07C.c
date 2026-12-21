#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void setTextFontIndex(s32);
void setTextRgba(u8, u8, u8, u8);
void drawTextAt(s32, s32, char *);
s16 geomVtxRecAppend(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void uvVtxSavePos(void);
void uvVtxEndPoly(void);
void uvGfxStateClearFlags(s32);
void func_8028F368(void *);
s32 textCenteredX(char *, s32, s32);
extern char *sCoordTitles[];
extern char *sCoordValuesA[];
extern char *sCoordValuesB[];
extern char sLatLabel[];
extern char sLonLabel[];
extern u8 sGameMode;

/* Draws the lat/lon coordinate panel for the current game mode: a title, two value rows and a frame, plus a flash overlay when panel+0x30A is set. */ void func_8028F07C(void *panel) {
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
    drawTextAt(textCenteredX(sCoordTitles[modeIdx], 0, 0x140), 0xCE, sCoordTitles[modeIdx]);
    setTextFontIndex(0);
    setTextRgba(0, 0xFF, 0, 0xFF);
    drawTextAt(0xEB, 0xAA, sLatLabel);
    drawTextAt(0xEB, 0x8C, sLonLabel);
    setTextFontIndex(2);
    drawTextAt(0xEB, 0xA0, sCoordValuesA[modeIdx]);
    drawTextAt(0xEB, 0x82, sCoordValuesB[modeIdx]);
    if ((*(u8 *)((char *)(panel) + 0x30A)) != 0) {
        uvGfxStateClearFlags(0x400000);
        func_8028F368(panel);
    }
}

