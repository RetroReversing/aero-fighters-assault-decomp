#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

/* Returns 1 if point (px, py) lies inside the triangle formed by three s16 vertices from the table, after dividing coordinates by scale; 0 otherwise. */ s32 func_802156FC(f32 px, f32 py, s32 vertices, s32 vertAIndex, u16 vertBIndex, u16 vertCIndex, f32 scale) {
int *__repair_home3 = &vertAIndex;

    register f32 cx;
    f32 invScale;
    f32 cy;
    f32 bx;
    f32 by;
    f32 ax;
    f32 ay;
    void *vertA;
    void *vertPtr;
    

    vertPtr = (void *)(vertices); vertPtr = (void *)((char *)vertPtr + (s32)((vertBIndex * 0x10)));
    vertA = &((s16(*)[8])vertices)[(u16)vertAIndex];
    ax = (f32) (*(s16 *)((char *)(vertA) + 0));
    ay = (f32) (*(s16 *)((char *)(vertA) + 2));
    bx = (f32) (*(s16 *)((char *)(vertPtr) + 0));
    by = (f32) (*(s16 *)((char *)(vertPtr) + 2));
    vertPtr = (void *)(vertices); vertPtr = (void *)((char *)vertPtr + (s32)((vertCIndex * 0x10)));
    cx = (f32) (*(s16 *)((char *)(vertPtr) + 0));
    cy = (f32) (*(s16 *)((char *)(vertPtr) + 2));
    if (scale != 1.0f) {
        invScale = 1.0f / scale;
        ax *= invScale;
        ay *= invScale;
        bx *= invScale;
        by *= invScale;
        cx *= invScale;
        cy *= invScale;
    }
    if (((px - ax) * (by - ay)) < ((py - ay) * (bx - ax))) {
        return 0;
    }
    if (((px - bx) * (cy - by)) < ((py - by) * (cx - bx))) {
        return 0;
    }
    if (((px - cx) * (ay - cy)) < ((py - cy) * (ax - cx))) {
        return 0;
    }
    return 1;
}

