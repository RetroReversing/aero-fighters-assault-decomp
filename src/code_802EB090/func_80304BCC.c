#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern s32 D_8032A918;
s32 debugPrintf();
s32 func_80304D80(f32, void *, void *, void *, void *, s32);

/* Evaluates the spline path at parameter t for the current segment, picking four control points around it, and advances to the next segment once t reaches 1.0. */ void func_80304BCC(u8 *path, s32 flags, f32 t)
{
    s32 segIndex;
    s32 pointCount;
    s32 lastIndex;
    u8 *seg;

    pointCount = *(s32 *) (path + 0x348);
    segIndex = *(s32 *) (path + 0x350);
    if (pointCount < 3) {
        debugPrintf(&D_8032A918);
        return;
    }
    lastIndex = pointCount - 1;
    if (segIndex == 1) {
        func_80304D80(t, path, path, path + 0x1C, path + 0x38, flags);
    } else if (segIndex == lastIndex) {
        seg = (u8 *)((s32)path + segIndex * 0x1C);
        func_80304D80(t, seg - 0x38, seg - 0x1C, seg, seg, flags);
    } else {
        seg = (u8 *)((s32)path + segIndex * 0x1C);
        func_80304D80(t, seg - 0x38, seg - 0x1C, seg, seg + 0x1C, flags);
    }
    lastIndex = pointCount - 1;
    if (t >= 1.0f) {
        *(s32 *) (path + 0x350) = *(s32 *) (path + 0x350) + 1;
    }
    if (lastIndex < segIndex) {
        *(s32 *) (path + 0x350) = 1;
    }
}


