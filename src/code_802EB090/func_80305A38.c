#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
f32 func_80316B10(void *, f32, f32, f32);
void func_8021B240(s32, s32, s32, s32);

s32 func_80305A38(void *arg0, f32 arg1, f32 arg2, u32 arg3) {
    f32 var_fv1 = 0.0f;
    s32 ret = 0;
    switch (arg3) {
    case 0:
    case 2:
    case 5:
        var_fv1 = func_80316B10(arg0, 2.0f, arg2, arg1);
        break;
    case 8:
        if (*(f32 *)((s8 *)arg0 + 0xC30) > 0.0f) {
            var_fv1 = func_80316B10(arg0, 4.0f, arg2, arg1);
            *(f32 *)((s8 *)arg0 + 0xC30) -= var_fv1;
            if (*(f32 *)((s8 *)arg0 + 0xC30) <= 0.0f) {
                func_8021B240(*(s32 *)((s8 *)arg0 + 4), 3, 8, 0);
                func_8021B240(*(s32 *)((s8 *)arg0 + 4), 2, 9, 0);
            }
        }
        break;
    case 10:
        if (*(f32 *)((s8 *)arg0 + 0xC2C) > 0.0f) {
            var_fv1 = func_80316B10(arg0, 4.0f, arg2, arg1);
            *(f32 *)((s8 *)arg0 + 0xC2C) -= var_fv1;
            if (*(f32 *)((s8 *)arg0 + 0xC2C) <= 0.0f) {
                func_8021B240(*(s32 *)((s8 *)arg0 + 4), 3, 0xA, 0);
                func_8021B240(*(s32 *)((s8 *)arg0 + 4), 2, 0xB, 0);
            }
        }
        break;
    case 3:
        if (*(f32 *)((s8 *)arg0 + 0xC38) > 0.0f) {
            var_fv1 = func_80316B10(arg0, 3.0f, arg2, arg1);
            *(f32 *)((s8 *)arg0 + 0xC38) -= var_fv1;
            if (*(f32 *)((s8 *)arg0 + 0xC38) <= 0.0f) {
                func_8021B240(*(s32 *)((s8 *)arg0 + 4), 3, 3, 0);
                func_8021B240(*(s32 *)((s8 *)arg0 + 4), 2, 4, 0);
            }
        }
        break;
    case 6:
        if (*(f32 *)((s8 *)arg0 + 0xC34) > 0.0f) {
            var_fv1 = func_80316B10(arg0, 3.0f, arg2, arg1);
            *(f32 *)((s8 *)arg0 + 0xC34) -= var_fv1;
            if (*(f32 *)((s8 *)arg0 + 0xC34) <= 0.0f) {
                func_8021B240(*(s32 *)((s8 *)arg0 + 4), 3, 6, 0);
                func_8021B240(*(s32 *)((s8 *)arg0 + 4), 2, 7, 0);
            }
        }
        break;
    case 1:
        var_fv1 = func_80316B10(arg0, 1.0f, arg2, arg1);
        break;
    case 12:
    case 13:
    case 14:
    case 15:
        var_fv1 = func_80316B10(arg0, 2.0f, arg2, arg1);
        break;
    }
    *(f32 *)((s8 *)arg0 + 0x4C) -= var_fv1;
    if (*(f32 *)((s8 *)arg0 + 0x4C) < 1.0f) {
        *(f32 *)((s8 *)arg0 + 0x4C) = 1.0f;
        if (*(u8 *)((s8 *)arg0 + 0xC56) == 0) {
            *(u8 *)((s8 *)arg0 + 0xC56) = 1;
            *(f32 *)((s8 *)arg0 + 0xC58) = 0.0f;
            ret = *(s32 *)arg0;
            *(s32 *)arg0 = 0;
        }
    }
    return ret;
}

