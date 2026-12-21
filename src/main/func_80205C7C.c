#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void setFrustumMatrix(void *a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6);
s32 func_80207260();
s32 uvSysPropsCheckCapacity();
extern f32 sProjFarPlaneDist;
extern s32 chanRecords;
extern char chanCount[];

/* Stores a channel's min/max bounding region (x0..z1) and refreshes its two derived volume matrices, if the channel index is valid. */ void func_80205C7C(s32 chanIdx, f32 x0, f32 y0, f32 z0, f32 x1, f32 y1, f32 z1) {
    u8 *chanRec;

    chanRec = (chanIdx * 0x2D8) + chanRecords;
    if (uvSysPropsCheckCapacity(chanIdx, "CHAN_NCHANS", chanCount) == 0) {
        *(f32 *)(chanRec + 0x120) = x0;
        *(f32 *)(chanRec + 0x124) = y0;
        *(f32 *)(chanRec + 0x12C) = x1;
        *(f32 *)(chanRec + 0x130) = y1;
        *(f32 *)(chanRec + 0x134) = z1;
        *(f32 *)(chanRec + 0x128) = z0;
        setFrustumMatrix(chanRec + 8, x0, y0, z0, x1, y1, z1);
        setFrustumMatrix(chanRec + 0x48, x0, y0, z0, x1, y1, sProjFarPlaneDist);
        func_80207260(chanRec);
    }
}
