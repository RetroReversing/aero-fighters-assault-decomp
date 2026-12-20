#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_803021B8(s32, void *, s32, s32, s32);
void func_80302394(s32, void *);
void func_803025E4(s32, void *, f32);
s32 func_80305E10(s32, s32, s32);
extern void *D_8032B734;

void func_80315A84(u8 *arg0, u8 arg1, u8 arg2) {
    f32 volume = 1.0f;

    if (arg2 != 0xFF) {
        if (arg1 != 0) {
            if (arg2 == 0x37) {
                volume = 0.89f;
            }
            if (func_803021B8((s32)((s8 *)D_8032B734 + 0x8F4),
                              arg0 + 0xDD8,
                              arg2,
                              func_80305E10(0x1F4, 0xFA, 0), 8) != 0) {
                func_803025E4((s32)((s8 *)D_8032B734 + 0x8F4), arg0 + 0xDD8, volume);
            }
        } else {
            func_80302394((s32)((s8 *)D_8032B734 + 0x8F4), arg0 + 0xDD8);
        }
    }
}

