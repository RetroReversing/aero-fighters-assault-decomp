#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_8031ABE4(void *arg0, f32 arg1);

void func_8031C368(void *arg0, f32 arg1) {
    *(f32 *)((s8 *)arg0 + 0xA8) = 0.0f;
    if (arg1 < 0.0f) {
        *(f32 *)((s8 *)arg0 + 0xD0) = -arg1;
    } else {
        *(f32 *)((s8 *)arg0 + 0xD0) = 0.0f;
    }
    func_8031ABE4(arg0, arg1);
}
