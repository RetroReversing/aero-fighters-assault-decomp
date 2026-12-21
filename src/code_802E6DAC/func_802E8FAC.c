#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void mtxCopy(void *, void *);
void mtxTranslateBy(void *, f32, f32, f32);
f32 func_80234B48(f32);
void * spawnBlastEffect(s32, s32, f32, s32, f32, f32, s32);
void mtxGetPosAndAngles(void *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);
void updateEmitterMtx(s32, void *, s32);
s32 func_80309D2C(void);
void getEntityPartMatrix(s32, s32, void *);
f32 func_802AEE88(s32, s32, s32);
s32 lockOnTarget(s32, void *, void *, s32, f32, s32, s32);
void func_802E8AB0(void *, s32);
f32 fastSin(f32);
void updateObjSoundEmitter(void *, s32);
void updateActorShadow(void *, s32, void *);
extern u8 sGameMode;
extern s32 sGameState;
extern f32 D_80344088;

/* Per-frame projectile update: homing and sine-wave motion, lock-on and hit checks, lifetime timeout. Returns 0 when the projectile should be removed. */ u8 func_802E8FAC(u8 *proj, s32 arg1, f32 dt) {
    u8 alive;
    s32 hitType;
    float limit;
    
    f32 temp_fv1;
    s32 gameMode;
    f32 sp68;
    f32 sp64;
    f32 sp60;
    f32 sp5C;
    f32 sp58;
             
    s32 var_a0;
    f32 var_fa1;
    f32 var_ft4;
    
    void *prevMtx;

    prevMtx = proj + 0xC8;
    alive = 1;
    mtxCopy(prevMtx, (proj + 0x88));
    if ((*(s32 *)(proj + 0x4C) == 4) || (*(s32 *)(proj + 0x4C) == 3)) {
        mtxGetPosAndAngles((proj + 0x88), &sp68, &sp68, &sp68, &sp64, &sp60, &sp5C);
        *(f32 *)(proj + 0x10C) = *(f32 *)(proj + 0x10C) + (4.0f * dt);
        sp58 = -fastSin(sp60);
        sp58 *= *(f32 *)(proj + 0x10C);
        var_ft4 = *(f32 *)(proj + 0x10C) * -func_80234B48(fastSin(sp60 + D_80344088));
        *(f32 *)(proj + 0x108) = *(f32 *)(proj + 0x84) * dt;
        temp_fv1 = sp58;
        temp_fv1 += (*(f32 *)(proj + 0x84) * dt);
        var_fa1 = temp_fv1;
    } else {
        var_ft4 = 0.0f;
        { u8 *__fence_arg0; do { do { __fence_arg0 = proj; } while (0); } while (0); var_fa1 = *(f32 *)(__fence_arg0 + 0x84) * dt; }
    }
    mtxTranslateBy((proj + 0x88), 0.0f, var_fa1, var_ft4);
    hitType = *(s16 *)(proj + 0x80);
    if (hitType == 3) {
        getEntityPartMatrix(*(s32 *)(proj + 4), 0, (proj + 0x88));
    }
    updateEmitterMtx(sGameState + 0x8F4, proj + 0x64, (s32)(proj + 0x88));
    hitType = lockOnTarget(sGameState, prevMtx, (proj + 0x88), *(s32 *)(proj + 0x50), *(f32 *)(proj + 0x54), *(s32 *)(proj + 0x4C), 0);
    if (hitType != 0) {
        var_a0 = hitType == 5;
        if (var_a0 != 0) {
            var_a0 = func_80309D2C() != 0;
        }
        if (var_a0 == 0) {
            if (*(s32 *)(proj + 0x60) == 0x18) {
                spawnBlastEffect(sGameState, (s32)prevMtx, 0.0f, 0x40400000, 2000.0f, 1.0f, *(s32 *)(proj + 0x4C));
            } else {
                func_802E8AB0(proj, 0);
            }
            updateObjSoundEmitter(proj, 0);
            updateActorShadow(proj, hitType, (proj + 0x88));
            alive = 0;
        }
    }
    gameMode = (s32)sGameMode;
    if ((func_80309D2C() == 0) && (gameMode != 7) && ((limit = *(f32 *)(proj + 0xC0) - func_802AEE88(sGameState, *(s32 *)(proj + 0xB8), *(s32 *)(proj + 0xBC))) <= 0.0f)) {
        var_a0 = *(s32 *)(proj + 0x60);
        alive = 0;
        if (var_a0 == 0x18) {
            spawnBlastEffect(sGameState, (s32)prevMtx, 0, 0x40400000, 2000.0f, 1.0f, *(s32 *)(proj + 0x4C));
        } else {
            func_802E8AB0(proj, 0);
        }
        updateObjSoundEmitter(proj, 0);
        updateActorShadow(proj, 5, (proj + 0x88));
    }
    *(f32 *)(proj + 0x5C) = *(f32 *)(proj + 0x5C) + dt;
    if (*(f32 *)(proj + 0x58) < *(f32 *)(proj + 0x5C)) {
        alive = 0;
        if (*(s32 *)(proj + 0x60) == 0x18) {
            spawnBlastEffect(sGameState, (s32)prevMtx, 0, 0x40400000, 2000.0f, 1.0f, *(s32 *)(proj + 0x4C));
        }
        updateObjSoundEmitter(proj, 0);
        updateActorShadow(proj, 0, (proj + 0x88));
    }
    return alive;
}
