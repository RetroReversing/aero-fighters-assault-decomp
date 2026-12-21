extern s32 *gDisplayListPtr;
extern s32 gCurFrameBufferAddr;
extern s32 gAuxFrameBufferAddr;
extern u16 gActiveBufferIdx;
extern s32 gDrawBufferAccumA[];
extern s32 gDrawBufferAccumB[];
s32 osVirtualToPhysical(s32 addr, s32 **dlp);

#define DL_CMD(w0, w1) { s32 *dl = gDisplayListPtr; gDisplayListPtr = dl + 2; dl[0] = (w0); dl[1] = (w1); }

void func_802209A4(s32 *arg0) {
    s32 *sp18;
    s32 *sp24;
    s32 idx;
    s32 pad[8];

    pad[0] = 0;
    DL_CMD(0xB6000000, 0x22000);
    DL_CMD(0xB7000000, 0x1005);
    DL_CMD(0xE7000000, 0);
    DL_CMD(0xBA001402, 0x100000);
    DL_CMD(0xBA001001, 0);
    DL_CMD(0xFCFFFFFF, -0x3C8);
    DL_CMD(0xE7000000, 0);
    DL_CMD(0xB900031D, 0x0C184A50);
    sp24 = gDisplayListPtr;
    gDisplayListPtr = sp24 + 2;
    sp24[0] = 0xFF10013F;
    sp24[1] = osVirtualToPhysical(gAuxFrameBufferAddr, &gDisplayListPtr);
    DL_CMD(0x06000000, arg0[3]);
    DL_CMD(0xE7000000, 0);
    sp18 = gDisplayListPtr;
    gDisplayListPtr = sp18 + 2;
    sp18[0] = 0xFF10013F;
    sp18[1] = osVirtualToPhysical(gCurFrameBufferAddr, &gDisplayListPtr);
    DL_CMD(0xFCFFFFFF, 0xFFFE7838);
    DL_CMD(0xB900031D, 0x0C184A50);
    DL_CMD(0xB6000000, 0x1000);
    DL_CMD(0xB7000000, 0x2000);
    DL_CMD(0x06000000, arg0[3]);
    idx = gActiveBufferIdx;
    gDrawBufferAccumA[idx] += ((s16 *)arg0)[2] * 2;
    gDrawBufferAccumB[idx] += ((s16 *)arg0)[3] * 2;
}
