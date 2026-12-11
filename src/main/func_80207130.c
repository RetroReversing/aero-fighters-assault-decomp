#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *func_80207040();
s32 func_802070D4();
extern f64 D_80252AF0;
extern f64 D_80252AF8;
extern u32 gTimerLastSampleLo;
extern u32 gTimerWrapCount;

f64 func_80207130(void)
{
    void *temp_v0;
    f64 var_fv1;
    f64 temp;

    temp_v0 = func_80207040();
    if (temp_v0 == NULL)
    {
        return 0.0;
    }
    func_802070D4();
    var_fv1 = ((f64)(u32)(gTimerWrapCount - *((u32 *)temp_v0)));
    var_fv1 *= D_80252AF0;
    temp = (((f64)gTimerLastSampleLo) - ((f64)*((u32 *)((s8 *)temp_v0 + 4)))) / D_80252AF8;
    return var_fv1 + temp;
}

