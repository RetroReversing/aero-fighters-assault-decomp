#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef union { s64 align; s32 w[16]; } Blob;
s32 storeDrawCmd();
s32 uvSysPropsCheckCapacity();
extern s16 gDrawCmdIndex;
extern u16 gActiveDrawBuf;
extern s32 gDrawCmdBuffers[];
extern char gDlQueryValues[];
extern char sDlNdbmtxsStr2[];

/* Appends one 64-byte display command to the active draw buffer, unless the DL_NDBMTXS capacity check fails, in which case the index is rolled back. */ void func_80222D4C(Blob cmd) {
    gDrawCmdIndex += 1;
    if (uvSysPropsCheckCapacity(gDrawCmdIndex, sDlNdbmtxsStr2, gDlQueryValues + 2) != 0) {
        gDrawCmdIndex -= 1;
        return;
    }
    storeDrawCmd(gDrawCmdBuffers[gActiveDrawBuf] + (gDrawCmdIndex << 6), cmd);
}

