#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void setVehicleMoveTarget(u8 *, s32, f32, f32, f32);

/* Advances the slide timer at obj+0xEDB8 by dt; while the active flag is set, draws the slide at a position that moves with the timer. */ void func_802B27D4(u8 *obj, f32 dt) {
    u8 active = *(u8 *)(obj + 0xEDB6);
    if (active == 1) {
        f32 xPos = 1000.0f - (*(f32 *)(obj + 0xEDB8) * 20.0f);
        f32 zPos = 275.0f - (*(f32 *)(obj + 0xEDB8) * 10.0f);
        setVehicleMoveTarget(*(u8 **)(obj + 0x14), (s32)(obj + 0x70), xPos, 350.0f, zPos);
    }
    *(f32 *)(obj + 0xEDB8) += dt;
}

