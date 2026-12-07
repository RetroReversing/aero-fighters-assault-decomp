#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *func_802A2FF0(void *, void *, s32, void *, s32 *);
void func_802B33C8(void *, s32);
s32 func_802B344C(void *, s32 *);
f32 func_802CF8D4(s32 *, s32);
extern s32 D_80326154;

void *func_802AA8A4(u8 *arg0, s32 arg1) {
    s32 var_s0;
    s32 *__base;
    char sp54[0x44];
    u8 var_v1;
    void *temp_a0;
    void *temp_v0;
    u8 *var_s1;

    var_v1 = *(u8 *)(arg0 + 0x67A8);
    var_s0 = 0;
    if (var_v1 > 0) {
        var_s1 = arg0;
        do {
            temp_a0 = *(void **)(var_s1 + 0x6794);
            if ((temp_a0 != NULL) && (*(u8 *)((u8 *)temp_a0 + 0x1E1) == 1)) {
                func_802B344C(temp_a0, sp54);
                if (func_802CF8D4(sp54, arg1) < 30.0f) {
                    return NULL;
                }
                var_v1 = *(u8 *)(arg0 + 0x67A8);
            }
            var_s0 += 1;
            var_s1 += 4;
        } while (var_s0 < var_v1);
    }
    __base = &D_80326154;
    temp_v0 = func_802A2FF0(arg0 + 0x6794, arg0 + 0x67A8, 5, arg0 + 0x67A9, __base);
    if (temp_v0 != NULL) {
        func_802B33C8(temp_v0, arg1);
        *(s16 *)((u8 *)temp_v0 + 0x1E0) = 1;
    }
    return temp_v0;
}
