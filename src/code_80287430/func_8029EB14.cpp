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
void func_8022A210(void *, f32, f32, f32);
void math_mtx4Identity(float *);
M2C_UNK uvVtxEndPoly(void);
M2C_UNK func_80222E98(f32 *, M2C_UNK);
M2C_UNK uvGfxStatePop(void);
M2C_UNK uvGfxStateSetFlags(M2C_UNK);
M2C_UNK uvGfxStateClearFlags(M2C_UNK);
M2C_UNK func_80223468(M2C_UNK);

static inline void draw_quad(f32 sz, s32 a) {
    geomVtxRecAppend((s32)-sz, (s32)-sz, 0, -0x400, -0x400, 0xFF, 0xFF, 0xFF, a);
    geomVtxRecAppend((s32)-sz, (s32)sz, 0, -0x400, 0x3E0, 0xFF, 0xFF, 0xFF, a);
    geomVtxRecAppend((s32)sz, (s32)sz, 0, 0x3E0, 0x3E0, 0xFF, 0xFF, 0xFF, a);
    geomVtxRecAppend((s32)sz, (s32)-sz, 0, 0x3E0, -0x400, 0xFF, 0xFF, 0xFF, a);
}

s32 func_8029EB14(u8 *arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 *temp_s1;
    f32 temp_fv0;
    f32 temp_fv1;
    s32 temp_s2;

    M2C_FIELD(arg0, f32 *, 0x2E4) = (f32) (255.0f / arg1);
    if (arg1 < arg2) {
        return 0;
    }
    temp_s1 = (f32 *)(arg0 + 0xC0);
    temp_s2 = (s32) (255.0f - (arg2 * M2C_FIELD(arg0, f32 *, 0x2E4)));
    math_mtx4Identity(temp_s1);
    temp_fv0 = 1.0f / arg1;
    M2C_FIELD(arg0, f32 *, 0xF0) = (f32) M2C_FIELD(arg0, f32 *, 0xB0);
    M2C_FIELD(arg0, f32 *, 0xF4) = (f32) M2C_FIELD(arg0, f32 *, 0xB4);
    M2C_FIELD(arg0, f32 *, 0xF8) = (f32) M2C_FIELD(arg0, f32 *, 0xB8);
    temp_fv1 = arg2 * temp_fv0;
    M2C_FIELD(arg0, f32 *, 0x2E8) = temp_fv0;
    func_8022A210(temp_s1, temp_fv1, temp_fv1, 1.0f);
    uvGfxStatePush();
    uvGfxStateSetFlags(0x04F20000);
    uvGfxStateClearFlags(0x100000);
    func_80223468(0x1CD);
    func_80222E98(temp_s1, 0);
    uvVtxSavePos();
    draw_quad(arg3, temp_s2);
    uvVtxEndPoly();
    uvGfxStatePop();
    return 1;
}
#ifdef __cplusplus
}
#endif

