#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

/* Tests five points against a plane: returns 1 only if all lie on the non-negative side. */ s32 func_8020802C(Vec3 *points, f32 normalX, f32 normalY, f32 normalZ, f32 planeOffset) {
    u16 idx;
    f32 dist;
    Vec3 *pt;
    for (idx = 0; idx < 5; idx++) {
        pt = &points[idx];
        dist = pt->x * normalX + pt->y * normalY + pt->z * normalZ;
        if ((dist + planeOffset) < 0.0f) {
            return 0;
        }
    }
    return 1;
}

