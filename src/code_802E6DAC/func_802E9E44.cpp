#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
#ifdef __cplusplus
extern "C" {
#endif

void mtxTranslateBy(void *, f32, f32, f32);
void func_8022A210(void *, f32, f32, f32);
s32 func_8021B4B0(s32, s32, void *);
s32 func_802AB26C(s32, s32, void *, s32);
s32 lockOnTarget(s32, void *, void *, s32, f32, s32, s32);
s32 func_802C5150(void *, void *);
s32 func_803207A4(void *, s32);
s32 updateActorShadow(void *, s32, void *);
extern s32 sGameState;

s32 func_802E9E44(void *arg0, s32 arg1, f32 arg2) {
    s32 spC4;
    u8 sp80[0x44];
    u8 sp40[0x40];
    volatile s32 pad;
    f32 temp_fv0;

    spC4 = 1;
    *(f32 *)((s8 *)arg0 + 0x5C) = *(f32 *)((s8 *)arg0 + 0x5C) + arg2;
    if (*(f32 *)((s8 *)arg0 + 0x58) < *(f32 *)((s8 *)arg0 + 0x5C)) {
        func_803207A4(arg0, 0);
        updateActorShadow(arg0, 0, sp80);
        spC4 = 0;
    } else {
        func_802C5150(*(void **)((s8 *)arg0 + 0x84), sp80);
        mtxTranslateBy(sp80, 0.0f, 8.5f, 0.0f);
        if ((*(f32 *)((s8 *)arg0 + 0x5C) > 1.0f) && (*(u8 *)((s8 *)arg0 + 0x80) == 1)) {
            *(u8 *)((s8 *)arg0 + 0x80) = 2;
            *(f32 *)((s8 *)arg0 + 0xC8) = 1.0f;
        }
        if (*(u8 *)((s8 *)arg0 + 0x80) == 1) {
            *(f32 *)((s8 *)arg0 + 0xC8) = *(f32 *)((s8 *)arg0 + 0x5C);
            func_8022A210(sp80, 1.0f, *(f32 *)((s8 *)arg0 + 0x5C), 1.0f);
        } else {
            *(f32 *)((s8 *)arg0 + 0xC8) = (temp_fv0 = 2.0f - *(f32 *)((s8 *)arg0 + 0x5C));
            func_8022A210(sp80, temp_fv0, 1.0f, temp_fv0);
        }
        func_8021B4B0(*(s32 *)((s8 *)arg0 + 4), 0, sp80);
        func_802C5150(*(void **)((s8 *)arg0 + 0x84), sp40);
        mtxTranslateBy(sp40, 0.0f, 240.0f * *(f32 *)((s8 *)arg0 + 0xC8), 0.0f);
        if (lockOnTarget(sGameState, sp80, sp40, *(s32 *)((s8 *)arg0 + 0x50), *(f32 *)((s8 *)arg0 + 0x54), *(s32 *)((s8 *)arg0 + 0x4C), 1) != 0) {
            func_802AB26C(sGameState, 0, sp40, *(s32 *)((s8 *)arg0 + 0x4C));
        }
    }
    return spC4;
}

#ifdef __cplusplus
}
#endif

