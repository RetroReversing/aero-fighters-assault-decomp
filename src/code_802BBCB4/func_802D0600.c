#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
void func_80287CC0(void *, f32); /* matched callee */
void activateEffectRandomSpeed(void *, f32); /* matched callee */
void setObjScale(void *, f32); /* matched callee */
s32 spawnEffectObj(u8 *, s32, s32, f32); /* matched callee */
extern u8 *sGameState;

/* Spawns a kind-5 effect from the game-state effect pool at the given matrix, with a 10.0 scale and random speed, and makes it active. */ void func_802D0600(s32 arg0, s32 arg1) {
    s32 effect;
    s32 effectObj;

    effect = spawnEffectObj(sGameState, arg1, 5, 3.0f);
    if (effect != 0) {
        effectObj = effect;
        setObjScale((void *) effect, 10.0f);
        activateEffectRandomSpeed((void *) effectObj, 5.0f);
        func_80287CC0((void *) effectObj, 0.0f);
    }
}

