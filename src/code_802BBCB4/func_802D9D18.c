#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void copy_matrix(void *, void *);
void mtxTranslateBy(void *, f32, f32, f32);
f32 func_80234B48(f32);
f32 randomUnitFloat();
s32 resetHoverParams(void *);
f32 probeGroundHeight(void *, s32, s32);
s32 checkItemCollision(void *, s32, s32);
extern f32 D_803439D4;
extern f64 D_803439D8;

/* Per-frame hover update: moves the hover body and its height towards the ground probe, and switches its state (0x24) to landing, bounce or idle. */ void func_802D9D18(u8 *hover) {
    s32 sp74;
    s32 sp70;
    s32 sp6C;
    s32 sp68;
    u8 hoverMtx[0x30];
    void *bodyMtx;
    u8 nearGround;
    f32 bounceScale;
    s32 probeHit;

    bodyMtx = hover + 0x2C;
    copy_matrix(hoverMtx, bodyMtx);
    mtxTranslateBy(hoverMtx, 0.0f, -1.5f, 0.0f);
    nearGround = (*(f32 *)(hover + 0x64) - probeGroundHeight(hover, sp68, sp6C)) >= 70.0f;
    probeHit = checkItemCollision(hover, sp68, sp6C);
    if (nearGround && (*(u8 *)(hover + 0x24) == 4)) {
        *(u8 *)(hover + 0x24) = 3;
        *(f32 *)(hover + 0x1C) = 0.0f;
        return;
    }
    bounceScale = 2.0f;
    if (nearGround || (probeHit != 0) || (randomUnitFloat() < *(f32 *)(hover + 0x88))) {
        *(u8 *)(hover + 0x24) = 5;
        *(f32 *)(hover + 0x18) = (randomUnitFloat() - 0.5f) * bounceScale * D_803439D4;
        return;
    }
    mtxTranslateBy(bodyMtx, 0.0f, *(f32 *)(hover + 0x8C) * -func_80234B48(*(f32 *)(hover + 0xC)), 0.0f);
    *(f32 *)(hover + 0x64) = probeGroundHeight(hover, *(s32 *)(hover + 0x5C), *(s32 *)(hover + 0x60));
    if ((f64)randomUnitFloat() < D_803439D8) {
        resetHoverParams(hover);
        *(u8 *)(hover + 0x24) = 4;
    }
}
