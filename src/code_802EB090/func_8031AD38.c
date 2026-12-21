#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* Returns one component of the object's vector at +0x5C: 1 = x, 2 = y, 3 = z; any other axis gives 0. */
f32 func_8031AD38(void *obj, s16 axis) {
    switch (axis) {
    case 1:
        return *(f32 *)((s8 *)obj + 0x5C);
    case 2:
        return *(f32 *)((s8 *)obj + 0x60);
    case 3:
        return *(f32 *)((s8 *)obj + 0x64);
    default:
        return 0.0f;
    }
}
