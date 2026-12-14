#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_803021B8(s32, void *, s32, s32, s32);
void func_80302394(s32, void *);
void func_80302558(s32, void *, s32);
void func_803025E4(s32, void *, f32);
s32 func_80305E10(s32, s32, s32);
extern void *D_8032B734;

void func_8030596C(u8 *arg0, u8 arg1, s32 arg2) {
    if (arg0[0xC40] != 0xFF) {
        if (arg1 != 0) {
            if (func_803021B8((s32)((s8 *)D_8032B734 + 0x8F4),
                              arg0 + 0xC44,
                              arg0[0xC40],
                              func_80305E10(0x1F4, 0xFA, 0), 8) != 0) {
                func_803025E4((s32)((s8 *)D_8032B734 + 0x8F4), arg0 + 0xC44, 0.89f);
            }
            func_80302558((s32)((s8 *)D_8032B734 + 0x8F4), arg0 + 0xC44, arg2);
        } else {
            func_80302394((s32)((s8 *)D_8032B734 + 0x8F4), arg0 + 0xC44);
        }
    }
}

