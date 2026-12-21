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

M2C_UNK updateControllerChannels();                            /* extern */
M2C_UNK teardownStageState(void *);                      /* extern */
M2C_UNK initGameplayState(void *);                      /* extern */
M2C_UNK initMenuState(void *, void *, void *, void *); /* extern */
extern u8 sGameMode;

/* Per-frame stage state machine: when the stage timer at +0x32AC has run out, tears the stage down and sets sGameMode to the next mode. */ /* Per-frame stage state machine: when the stage timer at +0x32AC has run out, tears the stage down and moves sGameMode to the next mode (result, retry or pause screen). */ void func_802A8390(u8 *stage) {
    u8 gameMode;
    s32 busy;
    void *stateObj;
    u8 *stateSub;

    if (stage != 0) stateObj = *(void * *)stage;
    gameMode = sGameMode;
    stateSub = M2C_FIELD(stage, M2C_UNK **, 0x65FC);
    stateObj = M2C_FIELD(stateSub, M2C_UNK **, 0x6C);
    busy = M2C_FIELD(stateObj, s32 (**)(void *, f32, s32), 0x94)(M2C_FIELD(stateObj, s16 *, 0x90) + stateSub, M2C_FIELD(stage, f32 *, 0x32A8), M2C_FIELD(stage, s32 *, 0x32B0));
    switch (gameMode) {
    case 31:
        if (M2C_FIELD(stage, f32 *, 0x32AC) <= M2C_FIELD(stage, f32 *, 0x32A8)) {
            teardownStageState(stage);
            M2C_FIELD(stage, s32 *, 0x32A4) = 0x20;
            sGameMode = 0x20;
            initGameplayState(stage);
            return;
        }
    
        break;
    default:
        return;
    case 30:
        if (M2C_FIELD(stage, f32 *, 0x32AC) <= M2C_FIELD(stage, f32 *, 0x32A8)) {
            teardownStageState(stage);
            M2C_FIELD(stage, s32 *, 0x32A4) = 1;
            sGameMode = 0x1F;
            initGameplayState(stage);
            return;
        }
        break;
    case 32:
        if (M2C_FIELD(stage, f32 *, 0x32AC) <= M2C_FIELD(stage, f32 *, 0x32A8)) {
            teardownStageState(stage);
            M2C_FIELD(stage, s32 *, 0x32A4) = 0x20;
            sGameMode = 0x21;
            initGameplayState(stage);
            return;
        }
        break;
    case 33:
        if (M2C_FIELD(stage, f32 *, 0x32AC) <= M2C_FIELD(stage, f32 *, 0x32A8)) {
            teardownStageState(stage);
            updateControllerChannels();
            M2C_FIELD(stage, s32 *, 0x32A4) = 0x1E;
            sGameMode = 0x1E;
            initGameplayState(stage);
        }
        if (busy == 0) {
            teardownStageState(stage);
            updateControllerChannels();
            sGameMode = 0x10;
            M2C_FIELD(stage, s32 *, 0x32A4) = 2;
            initMenuState(stage + 0x32BC, stage, stage + 0x3350, stage + 0x340C);
            M2C_FIELD(stage, s8 *, 0x3343) = 1;
        }
        break;
    }
}

