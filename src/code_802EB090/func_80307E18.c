#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
f32 func_80316B10(void *, f32, f32, f32);

s32 func_80307E18(void *arg0, f32 arg1, f32 arg2, s32 arg3) {
char *__repair_addr;

    s32 sp20;
    f32 temp;
    f32 var_fv1;

    var_fv1 = 0.0f;
    sp20 = 0;
    switch (arg3) {
    case 1:
        var_fv1 = func_80316B10(arg0, 8.0f, arg2, arg1);
__repair_addr = (char *)((s8 *)arg0 + 0x46C);

        *(s32 *)(__repair_addr) = 3;
        break;
    case 2:
        var_fv1 = func_80316B10(arg0, 1.0f, arg2, arg1);
        *(s32 *)((s8 *)arg0 + 0x46C) = 3;
        break;
    case 13:
        var_fv1 = func_80316B10(arg0, 8.0f, arg2, arg1);
        *(s32 *)((s8 *)arg0 + 0x46C) = 3;
        break;
    case 14:
    case 15:
        var_fv1 = func_80316B10(arg0, 6.0f, arg2, arg1);
        *(s32 *)((s8 *)arg0 + 0x46C) = 4;
        break;
    case 16:
        temp = func_80316B10(arg0, *(f32 *)((s8 *)arg0 + 0x454), arg2, arg1);
        var_fv1 = temp;
        *(f32 *)((s8 *)arg0 + 0x42C) = *(f32 *)((s8 *)arg0 + 0x42C) - temp;
        if (*(f32 *)((s8 *)arg0 + 0x42C) <= 0.0f && *(f32 *)((s8 *)arg0 + 0x454) != 1.0f) {
            *(f32 *)((s8 *)arg0 + 0x454) = 1.0f;
        }
        *(s32 *)((s8 *)arg0 + 0x46C) = 4;
        break;
    case 17:
        temp = func_80316B10(arg0, *(f32 *)((s8 *)arg0 + 0x458), arg2, arg1);
        var_fv1 = temp;
        *(f32 *)((s8 *)arg0 + 0x430) = *(f32 *)((s8 *)arg0 + 0x430) - temp;
        if (*(f32 *)((s8 *)arg0 + 0x430) <= 0.0f && *(f32 *)((s8 *)arg0 + 0x458) != 1.0f) {
            *(f32 *)((s8 *)arg0 + 0x458) = 1.0f;
        }
        *(s32 *)((s8 *)arg0 + 0x46C) = 4;
        break;
    case 9:
        temp = func_80316B10(arg0, *(f32 *)((s8 *)arg0 + 0x464), arg2, arg1);
        var_fv1 = temp;
        *(f32 *)((s8 *)arg0 + 0x43C) = *(f32 *)((s8 *)arg0 + 0x43C) - temp;
        if (*(f32 *)((s8 *)arg0 + 0x43C) <= 0.0f && *(f32 *)((s8 *)arg0 + 0x464) != 3.0f) {
            *(f32 *)((s8 *)arg0 + 0x464) = 3.0f;
        }
        *(s32 *)((s8 *)arg0 + 0x46C) = 1;
        break;
    case 10:
        temp = func_80316B10(arg0, *(f32 *)((s8 *)arg0 + 0x468), arg2, arg1);
        var_fv1 = temp;
        *(f32 *)((s8 *)arg0 + 0x440) = *(f32 *)((s8 *)arg0 + 0x440) - temp;
        if (*(f32 *)((s8 *)arg0 + 0x440) <= 0.0f && *(f32 *)((s8 *)arg0 + 0x468) != 3.0f) {
            *(f32 *)((s8 *)arg0 + 0x468) = 3.0f;
        }
        *(s32 *)((s8 *)arg0 + 0x46C) = 2;
        break;
    case 11:
        temp = func_80316B10(arg0, *(f32 *)((s8 *)arg0 + 0x45C), arg2, arg1);
        var_fv1 = temp;
        *(f32 *)((s8 *)arg0 + 0x434) = *(f32 *)((s8 *)arg0 + 0x434) - temp;
        if (*(f32 *)((s8 *)arg0 + 0x434) <= 0.0f && *(f32 *)((s8 *)arg0 + 0x45C) != 3.0f) {
            *(f32 *)((s8 *)arg0 + 0x45C) = 3.0f;
        }
        *(s32 *)((s8 *)arg0 + 0x46C) = 1;
        break;
    case 12:
        temp = func_80316B10(arg0, *(f32 *)((s8 *)arg0 + 0x460), arg2, arg1);
        var_fv1 = temp;
        *(f32 *)((s8 *)arg0 + 0x438) = *(f32 *)((s8 *)arg0 + 0x438) - temp;
        if (*(f32 *)((s8 *)arg0 + 0x438) <= 0.0f && *(f32 *)((s8 *)arg0 + 0x460) != 3.0f) {
            *(f32 *)((s8 *)arg0 + 0x460) = 3.0f;
        }
        *(s32 *)((s8 *)arg0 + 0x46C) = 2;
        break;
    case 18:
    case 19:
    case 20:
        temp = func_80316B10(arg0, *(f32 *)((s8 *)arg0 + 0x44C), arg2, arg1);
        var_fv1 = temp;
        *(f32 *)((s8 *)arg0 + 0x424) = *(f32 *)((s8 *)arg0 + 0x424) - temp;
        if (*(f32 *)((s8 *)arg0 + 0x424) <= 0.0f && *(f32 *)((s8 *)arg0 + 0x44C) != 4.0f) {
            *(f32 *)((s8 *)arg0 + 0x44C) = 4.0f;
        }
        *(s32 *)((s8 *)arg0 + 0x46C) = 1;
        break;
    case 30:
    case 31:
    case 32:
        temp = func_80316B10(arg0, *(f32 *)((s8 *)arg0 + 0x450), arg2, arg1);
        var_fv1 = temp;
        *(f32 *)((s8 *)arg0 + 0x428) = *(f32 *)((s8 *)arg0 + 0x428) - temp;
        if (*(f32 *)((s8 *)arg0 + 0x428) <= 0.0f && *(f32 *)((s8 *)arg0 + 0x450) != 4.0f) {
            *(f32 *)((s8 *)arg0 + 0x450) = 4.0f;
        }
        *(s32 *)((s8 *)arg0 + 0x46C) = 2;
        break;
    case 24:
    case 25:
    case 26:
        temp = func_80316B10(arg0, *(f32 *)((s8 *)arg0 + 0x444), arg2, arg1);
        var_fv1 = temp;
        *(f32 *)((s8 *)arg0 + 0x41C) = *(f32 *)((s8 *)arg0 + 0x41C) - temp;
        if (*(f32 *)((s8 *)arg0 + 0x41C) <= 0.0f && *(f32 *)((s8 *)arg0 + 0x444) != 4.0f) {
            *(f32 *)((s8 *)arg0 + 0x444) = 4.0f;
        }
        *(s32 *)((s8 *)arg0 + 0x46C) = 1;
        break;
    case 36:
    case 37:
    case 38:
        temp = func_80316B10(arg0, *(f32 *)((s8 *)arg0 + 0x448), arg2, arg1);
        var_fv1 = temp;
        *(f32 *)((s8 *)arg0 + 0x420) = *(f32 *)((s8 *)arg0 + 0x420) - temp;
        if (*(f32 *)((s8 *)arg0 + 0x420) <= 0.0f && *(f32 *)((s8 *)arg0 + 0x448) != 4.0f) {
            *(f32 *)((s8 *)arg0 + 0x448) = 4.0f;
        }
        *(s32 *)((s8 *)arg0 + 0x46C) = 2;
        break;
    case 3:
    case 4:
    case 5:
        var_fv1 = func_80316B10(arg0, 1.0f, arg2, arg1);
        *(s32 *)((s8 *)arg0 + 0x46C) = 1;
        break;
    case 6:
    case 7:
    case 8:
        var_fv1 = func_80316B10(arg0, 1.0f, arg2, arg1);
        *(s32 *)((s8 *)arg0 + 0x46C) = 2;
        break;
    }
    *(f32 *)((s8 *)arg0 + 0x4C) = *(f32 *)((s8 *)arg0 + 0x4C) - var_fv1;
    if (*(f32 *)((s8 *)arg0 + 0x4C) < 2.0f) {
        *(u8 *)((s8 *)arg0 + 0x470) = 1;
        if (*(u8 *)((s8 *)arg0 + 0x364) == 2) {
            *(f32 *)((s8 *)arg0 + 0x4C) = 2.0f;
        }
        sp20 = *(s32 *)arg0;
        *(s32 *)arg0 = 0;
        *(u8 *)((s8 *)arg0 + 0x47C) = 1;
    }
    return sp20;
}

