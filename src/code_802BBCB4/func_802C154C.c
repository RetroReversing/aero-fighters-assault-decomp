#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void mtxTranslateBy(void *, f32, f32, f32); /* matched callee */
void updateEmitterMtx(s32, void *, s32); /* matched callee */
M2C_UNK lockOnTarget(s32, void *, void *, s32, f32, s32, s32); /* extern */
M2C_UNK getActorWorldMatrix(s32, void *);                 /* extern */
M2C_UNK updateObjSoundEmitter(void *, M2C_UNK);             /* extern */
M2C_UNK updateActorShadow(void *, M2C_UNK, void *);     /* extern */
extern s32 sGameState;

/* Per-frame update for a timed actor: moves it along its rise rate, refreshes its matrix and lock-on, and once its age passes its lifetime it kills the sound emitter and shadow and returns 0. */ u8 func_802C154C(u8 *actor, M2C_UNK unused, f32 dt) {
    u8 alive;
    void * worldMtx;
    f32 step;

    alive = 1;
    worldMtx = actor + 0xC;
    getActorWorldMatrix(M2C_FIELD(actor, s32 *, 0x12C), worldMtx);
    step = M2C_FIELD(actor, f32 *, 0x84) * dt;
    M2C_FIELD(actor, f32 *, 0x108) = (f32) (M2C_FIELD(actor, f32 *, 0x108) + step);
    mtxTranslateBy((void*)(actor + 0x88), 0.0f, step, 0.0f);
    updateEmitterMtx(sGameState + 0x8F4, actor + 0x64, (s32) (void*)(actor + 0x88));
    lockOnTarget(sGameState, worldMtx, (void*)(actor + 0x88), M2C_FIELD(actor, s32 *, 0x50), M2C_FIELD(actor, f32 *, 0x54), M2C_FIELD(actor, s32 *, 0x4C), 0);
    M2C_FIELD(actor, f32 *, 0x5C) = (f32) (M2C_FIELD(actor, f32 *, 0x5C) + dt);
    if (M2C_FIELD(actor, f32 *, 0x58) < M2C_FIELD(actor, f32 *, 0x5C)) {
        updateObjSoundEmitter(actor, 0);
        updateActorShadow(actor, 0, (void*)(actor + 0x88));
        alive = 0;
    }
    return alive;
}

