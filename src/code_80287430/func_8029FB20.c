#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void copy_matrix(void *arg0, void *arg1);
void mtxTranslateBy(void *arg0, f32 arg1, f32 arg2, f32 arg3);
s32 checkObjectContact(s32, void *, f32, s32, f32, s32, s32);
extern s32 sGameState;

/* Sweeps 7 collision probes across the object's width, starting at minus half its width and
   stepping by an eighth each time. Returns the first nonzero probe result, or the last result. */
s32 func_8029FB20(u8 *obj) {
    f32 offsetX;
    f32 sp64[16];
    f32 radius;
    s32 hit;
    s32 i;

    radius = *(f32 *)(obj + 0x304) * 0.125f;
    offsetX = -*(f32 *)(obj + 0x304) * 0.5f;
    copy_matrix(sp64, obj + 0x80);
    mtxTranslateBy(sp64, offsetX, 0.0f, 0.0f);
    offsetX = *(f32 *)(obj + 0x304) * 0.125f;
    for (i = 0; i != 7; i++) {
        mtxTranslateBy(sp64, offsetX, 0.0f, 0.0f);
        hit = checkObjectContact(sGameState, sp64, radius, *(s32 *)(obj + 0x50), *(f32 *)(obj + 0x54), *(s32 *)(obj + 0x4C), 0);
        if (hit != 0) {
            return hit;
        }
    }
    return hit;
}

