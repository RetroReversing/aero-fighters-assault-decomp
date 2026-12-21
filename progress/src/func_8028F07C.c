void func_8021E66C(s32);
void update_rgba(u8, u8, u8, u8);
void drawTextAt(s32, s32, char *);
s16 geomVtxRecAppend(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void uvVtxSavePos(void);
void uvVtxEndPoly(void);
void uvGfxStateClearFlags(s32);
void func_8028F368(void *);
s32 textCenteredX(char *, s32, s32);
extern char *D_803235E4[];
extern char *D_803236C8[];
extern char *D_803236F0[];
extern char D_80323718[];
extern char D_8032371C[];
extern u8 sGameMode;

void func_8028F07C(void *arg0) {
    s32 idx;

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
    idx = sGameMode - 0x10;
    func_8021E66C(0);
    update_rgba(0, 0, 0, 0xFF);
    drawTextAt(textCenteredX(D_803235E4[idx], 0, 0x140), 0xCE, D_803235E4[idx]);
    func_8021E66C(0);
    update_rgba(0, 0xFF, 0, 0xFF);
    drawTextAt(0xEB, 0xAA, D_80323718);
    drawTextAt(0xEB, 0x8C, D_8032371C);
    func_8021E66C(2);
    drawTextAt(0xEB, 0xA0, D_803236C8[idx]);
    drawTextAt(0xEB, 0x82, D_803236F0[idx]);
    if ((*(u8 *)((char *)(arg0) + 0x30A)) != 0) {
        uvGfxStateClearFlags(0x400000);
        func_8028F368(arg0);
    }
}
