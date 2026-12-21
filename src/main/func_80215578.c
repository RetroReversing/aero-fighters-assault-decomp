#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* adapted from matched twin isPointInVertexTriangle */

/* Tests whether point (x, z) lies inside the triangle whose three vertices are rows of the s16 table verts, after dividing the coordinates by scale. */ s32 func_80215578(f32 x, f32 z, s32 verts, s32 index0, u16 index1, u16 index2, f32 scale) {
int *__repair_home3 = &index0;

    register f32 cx;
    f32 invScale;
    f32 cz;
    f32 bx;
    f32 bz;
    f32 ax;
    f32 az;
    void *vert0;
    void *vertPtr;

    vertPtr = (void *)(verts); vertPtr = (void *)((char *)vertPtr + (s32)((index1 * 0x10)));
    vert0 = &((s16(*)[8])verts)[(u16)index0];
    ax = (f32) (*(s16 *)((char *)(vert0) + 0));
    az = (f32) (*(s16 *)((char *)(vert0) + 2));
    bx = (f32) (*(s16 *)((char *)(vertPtr) + 0));
    bz = (f32) (*(s16 *)((char *)(vertPtr) + 2));
    vertPtr = (void *)(verts); vertPtr = (void *)((char *)vertPtr + (s32)((index2 * 0x10)));
    cx = (f32) (*(s16 *)((char *)(vertPtr) + 0));
    cz = (f32) (*(s16 *)((char *)(vertPtr) + 2));
    if (scale != 1.0f) {
        invScale = 1.0f / scale;
        ax *= invScale;
        az *= invScale;
        bx *= invScale;
        bz *= invScale;
        cx *= invScale;
        cz *= invScale;
    }
    if (((z - az) * (bx - ax)) < ((x - ax) * (bz - az))) {
        return 0;
    }
    if (((z - bz) * (cx - bx)) < ((x - bx) * (cz - bz))) {
        return 0;
    }
    if (((z - cz) * (ax - cx)) < ((x - cx) * (az - cz))) {
        return 0;
    }
    return 1;
}

