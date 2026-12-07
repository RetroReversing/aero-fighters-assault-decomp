#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_8022A0D0(void *, f32, f32, f32);
void func_80301784(void *arg0, void *arg1, f32 arg2) {
    f32 temp_fv0;
    f32 c_neg25;
    f32 c_two;

    c_neg25 = -25.0f;
    c_two = 2.0f;
    func_8022A0D0(arg1, 0.0f, arg2, 8.0f);
    temp_fv0 = ((f32)(*(f32 *)((s8 *)arg0 + 0x20))) * ((f32)(*(f32 *)((s8 *)arg0 + 0x20)));
    func_8022A0D0(arg1, 0.0f, temp_fv0 * c_neg25, temp_fv0 * c_two);
}
