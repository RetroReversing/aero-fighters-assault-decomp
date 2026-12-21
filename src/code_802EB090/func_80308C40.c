#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void mtxCopy(void *, void *);
void math_mtx4Identity(float *);
void mtxTranslateBy(void *, f32, s32, f32);
extern void *gSlotBase;

/* Sets up a part's transform on first use from the slot base, then sets its alpha to full and returns 0 once its state is -1. */
s32 func_80308C40(u8 *part, s32 unused1, s32 unused2)
{
    void *slotBase;
    s32 pad;
    f32 slotPos[3];
    f32 mtx[12];
    s32 result;
    s32 alphaScale;

    slotBase = gSlotBase;
    if (*(s16 *)(part + 0xF2) == 0) {
        math_mtx4Identity(mtx);
        slotPos[0] = *(f32 *)((s8 *)slotBase + 0x4C0);
        slotPos[1] = *(f32 *)((s8 *)slotBase + 0x4C4);
        slotPos[2] = *(f32 *)((s8 *)slotBase + 0x4C8);
        mtxTranslateBy(mtx, 0.0f, 0xC1700000, 0.0f);
        mtxCopy(part + 4, mtx);
        *(s8 *)(part + 0xAC) = 1;
    }
    alphaScale = (s32)slotBase * 0 + 1;
    *(s16 *)(part + 0x7C) = (s16)(alphaScale * 255.0f);
    result = 1;
    if (*(s16 *)(part + 0x68) == -1) {
        return 0;
    }
    return result;
}

