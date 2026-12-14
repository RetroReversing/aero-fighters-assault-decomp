#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

s32 func_8020802C(Vec3 *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4) {
    u16 i;
    f32 temp;
    Vec3 *p;
    for (i = 0; i < 5; i++) {
        p = &arg0[i];
        temp = p->x * arg1 + p->y * arg2 + p->z * arg3;
        if ((temp + arg4) < 0.0f) {
            return 0;
        }
    }
    return 1;
}

