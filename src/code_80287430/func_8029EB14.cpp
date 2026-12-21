#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
#ifdef __cplusplus
extern "C" {
#endif
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s16 geomVtxRecAppend(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void uvVtxSavePos(void);
void uvGfxStatePush(void);
void scaleMatrix(void *, f32, f32, f32);
void math_mtx4Identity(float *);
M2C_UNK uvVtxEndPoly(void);
M2C_UNK func_80222E98(f32 *, M2C_UNK);
M2C_UNK uvGfxStatePop(void);
M2C_UNK uvGfxStateSetFlags(M2C_UNK);
M2C_UNK uvGfxStateClearFlags(M2C_UNK);
M2C_UNK gfxSetRenderMode(M2C_UNK);

static inline void draw_quad(f32 sz, s32 a) {
    geomVtxRecAppend((s32)-sz, (s32)-sz, 0, -0x400, -0x400, 0xFF, 0xFF, 0xFF, a);
    geomVtxRecAppend((s32)-sz, (s32)sz, 0, -0x400, 0x3E0, 0xFF, 0xFF, 0xFF, a);
    geomVtxRecAppend((s32)sz, (s32)sz, 0, 0x3E0, 0x3E0, 0xFF, 0xFF, 0xFF, a);
    geomVtxRecAppend((s32)sz, (s32)-sz, 0, 0x3E0, -0x400, 0xFF, 0xFF, 0xFF, a);
}

/* Draws a flat quad whose alpha fades with distance: returns 0 when the target is beyond range, otherwise draws the quad and returns 1. */ s32 func_8029EB14(u8 *obj, f32 range, f32 dist, f32 size) {
    f32 *mtx;
    f32 invRange;
    f32 normDist;
    s32 alpha;

    M2C_FIELD(obj, f32 *, 0x2E4) = (f32) (255.0f / range);
    if (range < dist) {
        return 0;
    }
    mtx = (f32 *)(obj + 0xC0);
    alpha = (s32) (255.0f - (dist * M2C_FIELD(obj, f32 *, 0x2E4)));
    math_mtx4Identity(mtx);
    invRange = 1.0f / range;
    M2C_FIELD(obj, f32 *, 0xF0) = (f32) M2C_FIELD(obj, f32 *, 0xB0);
    M2C_FIELD(obj, f32 *, 0xF4) = (f32) M2C_FIELD(obj, f32 *, 0xB4);
    M2C_FIELD(obj, f32 *, 0xF8) = (f32) M2C_FIELD(obj, f32 *, 0xB8);
    normDist = dist * invRange;
    M2C_FIELD(obj, f32 *, 0x2E8) = invRange;
    scaleMatrix(mtx, normDist, normDist, 1.0f);
    uvGfxStatePush();
    uvGfxStateSetFlags(0x04F20000);
    uvGfxStateClearFlags(0x100000);
    gfxSetRenderMode(0x1CD);
    func_80222E98(mtx, 0);
    uvVtxSavePos();
    draw_quad(size, alpha);
    uvVtxEndPoly();
    uvGfxStatePop();
    return 1;
}
#ifdef __cplusplus
}
#endif

