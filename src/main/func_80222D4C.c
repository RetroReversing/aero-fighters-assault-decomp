#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef union { s64 align; s32 w[16]; } Blob;
s32 func_80228EB0();
s32 uvSysPropsCheckCapacity();
extern s16 gDrawSlotIndex;
extern u16 gActiveBufferIdx;
extern s32 gDrawSlotBuffers[];
extern char gDlQueryValues[];
extern char sDlNdbmtxsStr2[];

void func_80222D4C(Blob b) {
    gDrawSlotIndex += 1;
    if (uvSysPropsCheckCapacity(gDrawSlotIndex, sDlNdbmtxsStr2, gDlQueryValues + 2) != 0) {
        gDrawSlotIndex -= 1;
        return;
    }
    func_80228EB0(gDrawSlotBuffers[gActiveBufferIdx] + (gDrawSlotIndex << 6), b);
}

