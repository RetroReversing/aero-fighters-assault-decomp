#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern f32 D_8033E670[];
f32 func_8032072C(s32 arg0, s32 arg1)
{
    f32 fv1;
    f32 h;

    fv1 = 1.0f;
    if (arg1 >= 0xC) {
        h = 2.0f;
        do {
            arg1 -= 0xC;
            fv1 *= h;
        } while (arg1 >= 0xC);
    }
    if (arg1 < -0xB) {
        h = 0.5f;
        do {
            arg1 += 0xC;
            fv1 *= h;
        } while (arg1 < -0xB);
    }
    return D_8033E670[arg1] * (&fv1)[0];
}

