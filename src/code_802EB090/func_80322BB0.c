#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void mtxCopy(void *, void *);
void mtxTranslateBy(void *, f32, f32, f32);
void setVehicleMoveTarget(void *, void *, f32, f32, f32);
void func_802AFFF8(void *, f32);
void animQueueBegin(s32);
void queueAnimClip(void *, s32, f32, f32);
void animQueueEnd(s32);
u16 func_803096C0(f32);
void *getAuxSlot(u8 *, s32);
s32 mtxRotateAxis(void *, f32, s32);
s32 func_8030888C(void *, s32, s32, s32, s32, s32, f32, s32);
extern u8 doorSoundPlayed;
extern f32 doorSpinStep;
extern f32 doorOpenAngle;
extern f32 doorTimerLimit;

/* Advances the door-open animation: spins the door model about Z until it reaches the open angle, plays door sounds once, and updates the game timer. */ s32 func_80322BB0(u8 *state, f32 elapsed, f32 timeStep) {
    u8 *game;
    void *anim;
    f32 spBC;
    f32 spB8;
    f32 spB4;
    u8 doorMtx[0x30];
    u8 baseMtx[0x40];
    void *slot;

    *(f32 *)(state + 0x1C) = *(f32 *)(state + 0x1C) + timeStep;
    if (*(u8 *)(state + 0xC08) != 0) {
        anim = *(void **)(state + 0x210);
        ((void (*)(void *, void *))(*(s32 **)((s8 *)anim + 0x64)))((s8 *)(*(s16 *)((s8 *)anim + 0x60)) + (s32)state + 0x70, baseMtx);
        mtxCopy(doorMtx, baseMtx);
        mtxRotateAxis(doorMtx, *(f32 *)(state + 0x544C), 0x7A);
        mtxTranslateBy(doorMtx, 0.0f, 500.0f, 200.0f);
        setVehicleMoveTarget(*(void **)(state + 0x14), state + 0x70, spB4, spB8, spBC);
        *(f32 *)(state + 0x544C) = *(f32 *)(state + 0x544C) + doorSpinStep;
        if ((doorOpenAngle <= *(f32 *)(state + 0x544C)) && (doorSoundPlayed == 0)) {
            doorSoundPlayed = 1;
            if (elapsed > 600.0f) {
                animQueueBegin((s32)((u8 *)*(void **)(state + 0x14) + 0x8F4));
                queueAnimClip((u8 *)*(void **)(state + 0x14) + 0x8F4, 0xCC, 0.05f, 1.0f);
                queueAnimClip((u8 *)*(void **)(state + 0x14) + 0x8F4, 0xC7, 0.05f, 1.0f);
                queueAnimClip((u8 *)*(void **)(state + 0x14) + 0x8F4, 0x8F, 0.05f, 1.0f);
                animQueueEnd((s32)((u8 *)*(void **)(state + 0x14) + 0x8F4));
            } else {
                animQueueBegin((s32)((u8 *)*(void **)(state + 0x14) + 0x8F4));
                queueAnimClip((u8 *)*(void **)(state + 0x14) + 0x8F4, 0xCC, 0.05f, 1.0f);
                queueAnimClip((u8 *)*(void **)(state + 0x14) + 0x8F4, 0xC7, 0.05f, 1.0f);
                queueAnimClip((u8 *)*(void **)(state + 0x14) + 0x8F4, 0xCA, 0.05f, 1.0f);
                animQueueEnd((s32)((u8 *)*(void **)(state + 0x14) + 0x8F4));
            }
        }
        if (*(u8 *)(state + 0x5451) == 0) {
            *(u8 *)(state + 0x5451) = 1;
            *(f32 *)(state + 0x5454) = elapsed;
            func_803096C0(elapsed);
            {
                u8 *gameTimerData = *(u8 **)(state + 0x14) + 0x6D0;
                f32 timer = *(f32 *)(*(u8 **)(state + 0x14) + 0x32AC);
                *(f32 *)(gameTimerData + 0x170) = timer - elapsed;
                if (*(f32 *)(*(u8 **)(state + 0x14) + 0x32AC) < 3600.0f) {
                    timer = *(volatile f32 *)(*(u8 **)(state + 0x14) + 0x32AC);
                    func_802AFFF8(*(u8 **)(state + 0x14), timer + 60.0f);
                }
            }
        } else if (((elapsed - *(f32 *)(state + 0x5454)) >= 5.0f) && (*(u8 *)(state + 0x5450) == 0)) {
            *(u8 *)(state + 0x5450) = 1;
            func_8030888C(state, 0, 0, 0, 0, 0x80, 5.0f, 1);
        }
    }
    if (*(u8 *)(state + 0x5458) == 0) {
        game = *(u8 **)(state + 0x14);
        if (doorTimerLimit <= *(f32 *)(game + 0x32A8)) {
            *(u8 *)(state + 0x5458) = 1;
            func_802AFFF8(game, 3600.0f);
            slot = getAuxSlot(*(u8 **)(state + 0x14), 1);
            *(s32 *)((s8 *)slot + 0x78) = *(s32 *)((s8 *)slot + 0x78) & ~4;
            *(s32 *)((s8 *)slot + 0x248) = *(s32 *)((s8 *)slot + 0x248) & ~4;
        }
    }
    return 1;
}

