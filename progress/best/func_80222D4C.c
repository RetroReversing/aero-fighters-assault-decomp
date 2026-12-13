typedef struct { s32 w[16]; } Blob;
s32 func_80228EB0();
s32 func_80231C58();
extern s16 gDrawSlotIndex;
extern u16 gActiveBufferIdx;
extern s32 gDrawSlotBuffers[];
extern char gDlQueryValues[];
extern char sDlNdbmtxsStr2[];

void func_80222D4C(Blob b) {
    gDrawSlotIndex += 1;
    if (func_80231C58(gDrawSlotIndex, sDlNdbmtxsStr2, gDlQueryValues + 2) != 0) {
        gDrawSlotIndex -= 1;
        return;
    }
    func_80228EB0(gDrawSlotBuffers[gActiveBufferIdx] + (gDrawSlotIndex << 6), sDlNdbmtxsStr2, b);
}
