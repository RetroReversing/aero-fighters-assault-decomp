#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
u8 func_80318410(void *);
s32 func_80319260(void *);
s32 func_802AB150(s32, void *);
s32 func_802AB584(s32, void *, s32);
void func_80309964(void);
f32 scaleByLevelGap(void *, s32, f32, f32);
extern s32 D_8032B734;
extern f64 D_803475F8;
extern f32 D_80347600;

s32 func_80319024(void *arg0, f32 arg1, f32 arg2, s32 arg3, u8 arg4) {
    s32 sp24;
    f32 var_fa0;
    f32 sp20;
    f32 temp_fv0;
    f64 temp_fv1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;

    sp24 = 0;
    if ((*(f32 *)((s8 *)arg0 + 0x50) == 0.0f) && (arg1 > 0.0f)) {
        temp_fv0 = scaleByLevelGap(arg0, *(s32 *)((s8 *)arg0 + 0x44), arg2, arg1);
        var_fa0 = temp_fv0;
        if (*(s32 *)((s8 *)arg0 + 0x14) != 5) {
            temp_fv1 = (f64)*(f32 *)((s8 *)arg0 + 0x48) * D_803475F8;
            if (temp_fv1 < (f64)temp_fv0) {
                var_fa0 = (f32)temp_fv1;
            }
        }
        sp20 = var_fa0;
        if ((func_80318410(arg0) == 0) || (func_80319260(arg0) == 0)) {
            *(f32 *)((s8 *)arg0 + 0x4C) = *(f32 *)((s8 *)arg0 + 0x4C) - sp20;
        }
        if (arg4 != 0) {
            *(f32 *)((s8 *)arg0 + 0x54) = 0.0f;
            *(f32 *)((s8 *)arg0 + 0x50) = 1.0f;
        } else {
            *(f32 *)((s8 *)arg0 + 0x54) = 0.0f;
            *(f32 *)((s8 *)arg0 + 0x50) = 0.0f;
        }
        if (func_80318410(arg0) != 0) {
            func_80309964();
            func_802AB584(D_8032B734, arg0, 0x3DA3D70A);
            temp_v1 = *(void **)((s8 *)arg0 + 0xC);
            { void *__fence_temp_v1; do { __fence_temp_v1 = temp_v1; } while (0); temp_v0 = *(void **)((s8 *)__fence_temp_v1 + 0xD8); }
            ((void (*)(void *, f32))(*(s32 *)((s8 *)temp_v0 + 0xC4)))((s8 *)temp_v1 + *(s16 *)((s8 *)temp_v0 + 0xC0), sp20 * D_80347600);
        }
        do { temp_v0_2 = *(void **)((s8 *)arg0 + 0x1A0);
        if (((s32 (*)(void *))(*(s32 *)((s8 *)temp_v0_2 + 0x94)))((s8 *)arg0 + *(s16 *)((s8 *)temp_v0_2 + 0x90)) != 0 && (*(u8 *)((s8 *)arg0 + 0x24) == 0) && (*(f32 *)((s8 *)arg0 + 0x4C) > 0.0f)) {
            func_802AB150(D_8032B734, arg0);
        } } while (0);
    }
    if (*(f32 *)((s8 *)arg0 + 0x4C) <= 0.0f) {
        sp24 = *(s32 *)arg0;
        *(s32 *)arg0 = 0;
    }
    return sp24;
}

