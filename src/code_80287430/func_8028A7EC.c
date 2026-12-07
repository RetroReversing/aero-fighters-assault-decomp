#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern s32 func_8021B4B0(s32, s32, void *);
extern s32 func_8021BAE0(s32);
extern void func_802D0154(void *, s32, s32);

s32 func_8028A7EC(void *arg0, s32 arg1, f32 arg2) {
    s32 temp_a0;
    s32 var_v1;
    void *temp_s1;

    if (*(s32 *)((s8 *)arg0 + 0x1E4) != 0xFFFF) {
        temp_s1 = (s8 *)arg0 + 0x1EC;
        *(f32 *)((s8 *)arg0 + 0x224) = *(f32 *)((s8 *)arg0 + 0x224) - (*(f32 *)((s8 *)arg0 + 0x234) * arg2 * 0.5f);
        func_802D0154(temp_s1, *(s32 *)((s8 *)arg0 + 0x240), 0x7A);
        func_802D0154(temp_s1, *(s32 *)((s8 *)arg0 + 0x238), 0x78);
        func_802D0154(temp_s1, *(s32 *)((s8 *)arg0 + 0x23C), 0x79);
        func_8021B4B0(*(s32 *)((s8 *)arg0 + 0x1E4), 0, temp_s1);
    }
    var_v1 = 1;
    if (*(s16 *)((s8 *)arg0 + 0x6C) < 0) {
        temp_a0 = *(s32 *)((s8 *)arg0 + 0x1E4);
        if (temp_a0 != 0xFFFF) {
            func_8021BAE0(temp_a0);
            *(s32 *)((s8 *)arg0 + 0x1E4) = 0xFFFF;
        }
        var_v1 = 0;
    } else {
        var_v1 = 1;
    }
    return var_v1;
}

