#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80223FC4(s32, s32);
s32 func_802AECE0(void *, void *);
s32 func_802AFEC8(void *, void *, s32);
s32 func_803087A4(s32, f32);
extern u8 D_8032AA80;

void func_802A65B4(u8 *arg0) {
    s32 temp;
    s32 sp2C;

    if (*(f32 *)(arg0 + 0x32A8) < *(f32 *)(arg0 + 0x32B4)) {
        temp = D_8032AA80;
        if (temp == 0xC) {
            *(f32 *)(arg0 + 0x32B4) = 1.0f;
        }
        sp2C = temp;
        if (((func_80223FC4(0, 0x1000) != 0) || (func_80223FC4(0, 0x8000) != 0) || (func_80223FC4(0, 0x800) != 0) || (func_80223FC4(0, 0x400) != 0) || (func_80223FC4(0, 0x100) != 0) || (func_80223FC4(0, 0x200) != 0)) && (sp2C != 7) && (sp2C != 0xC)) {
            *(f32 *)(arg0 + 0x32B4) = 0.0f;
            func_802AFEC8(arg0, arg0 + 0x365C, 5);
        }
        func_802AFEC8(arg0, arg0 + 0x365C, 0);
        sp2C = *(s32 *)(arg0 + 0x65FC);
        if (sp2C != 0) {
            func_803087A4(sp2C, *(f32 *)(arg0 + 0x32B4) - *(f32 *)(arg0 + 0x32A8));
        }
    } else {
        if (func_802AECE0(arg0, arg0 + 0x365C) == 0) {
            func_802AFEC8(arg0, arg0 + 0x365C, 5);
        }
    }
}
