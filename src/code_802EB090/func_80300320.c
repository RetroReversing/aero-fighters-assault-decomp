#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
f32 mathSinf(f32);
extern f32 sSinTable[];

void func_80300320(void) {
    s16 i;
    f32 x = 0.0f;
    for (i = 0; ; ) {
        sSinTable[i] = mathSinf(x);
        i++;
        x += 0.09817477f;
        if (i >= 16) break;
    }
    sSinTable[16] = 1.0f;
}

