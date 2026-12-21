#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 setPartPosition(s32, s32, f32, f32, f32, f32, f32);
s32 spawnVehiclePart(void *, s32, s32, s32, s32, s32, s32, f32, f32, f32, f32);
extern f32 D_80343588;
extern f32 D_8034358C;
extern f32 D_80343590;
extern f32 D_80343594;
extern f32 D_80343598;
extern f32 D_8034359C;
extern f32 D_803435A0;
extern f32 D_803435A4;
extern f32 D_803435A8;
extern f32 D_803435AC;
extern f32 D_803435B0;
extern f32 D_803435B4;

/* Creates the menu's four placed objects at state+0x7FA8..0x7FB4 and a 12-part object at state+0x7FB8 (positioned at the four corners and midpoints of extent); returns 1. */ s32 func_802D8474(u8 *state) {
    f32 extent;
    f32 depth;
    f32 negExtent;
    s32 obj;

    *(s32 *)(state + 0x7FA8) = spawnVehiclePart(state, 6, 1, 3, 2, 0, 1, 3720.0f, 2225.0f, 530.0f, 140.0f);
    *(s32 *)(state + 0x7FAC) = spawnVehiclePart(state, 9, 1, 4, 1, 0, 1, 1454.0f, -278.0f, 600.0f, 90.0f);
    *(s32 *)(state + 0x7FB0) = spawnVehiclePart(state, 7, 1, 4, 1, 0, 1, 1310.0f, (-558.0f), 630.0f, 90.0f);
    *(s32 *)(state + 0x7FB4) = spawnVehiclePart(state, 7, 1, 4, 1, 0, 1, 1170.0f, (-839.0f), 680.0f, 90.0f);
    *(u8 *)(state + 0x7FCC) = 0;
    extent = 3500.0f;
    depth = 1500.0f;
    obj = spawnVehiclePart(state, 0xD, 1, 0, 0, 0, 2, extent, 2000.0f, depth, 0.0f);
    *(s32 *)(state + 0x7FB8) = obj;
    setPartPosition(obj, 0, extent, extent, depth, 50.0f, 0.5f);
    negExtent = (-3500.0f);
    setPartPosition(*(s32 *)(state + 0x7FB8), 1, negExtent, negExtent, depth, 50.0f, 0.5f);
    setPartPosition(*(s32 *)(state + 0x7FB8), 2, negExtent, extent, depth, 50.0f, 0.5f);
    setPartPosition(*(s32 *)(state + 0x7FB8), 3, extent, negExtent, depth, 50.0f, 0.5f);
    setPartPosition(*(s32 *)(state + 0x7FB8), 4, extent, extent, depth, 50.0f, 0.5f);
    setPartPosition(*(s32 *)(state + 0x7FB8), 5, negExtent, negExtent, depth, 50.0f, 0.5f);
    setPartPosition(*(s32 *)(state + 0x7FB8), 6, extent, negExtent, depth, 50.0f, 0.5f);
    setPartPosition(*(s32 *)(state + 0x7FB8), 7, negExtent, extent, depth, 50.0f, 0.5f);
    setPartPosition(*(s32 *)(state + 0x7FB8), 8, negExtent, negExtent, depth, 50.0f, 0.5f);
    setPartPosition(*(s32 *)(state + 0x7FB8), 9, extent, extent, depth, 50.0f, 0.5f);
    setPartPosition(*(s32 *)(state + 0x7FB8), 0xA, negExtent, extent, depth, 50.0f, 0.5f);
    setPartPosition(*(s32 *)(state + 0x7FB8), 0xB, extent, negExtent, depth, 50.0f, 0.5f);
    return 1;
}
