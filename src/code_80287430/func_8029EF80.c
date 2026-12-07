#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_8031F780(void *, f32);

void func_8029EF80(void *arg0)
{
    s32 var_s0;
    void *var_s1;
    f32 zero;

    zero = 0.0f;
    *((s16 *)((s8 *)arg0 + 0x1390)) = 0;
    var_s0 = 0;
    var_s1 = arg0;
    do {
        func_8031F780(var_s1, zero);
        var_s0 += 0x1DC;
        var_s1 = (s8 *)var_s1 + 0x1DC;
    } while (var_s0 != 0x1298);
}
