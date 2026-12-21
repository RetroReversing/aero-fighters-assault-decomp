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

void func_80205F60(s32); /* matched callee */
f32 getFrameTime(void); /* matched callee */
s32 isButtonJustPressed(s32, s32); /* matched callee */
u8 func_80291664(void *); /* matched callee */
void teardownStageState(u8 *); /* matched callee */
M2C_UNK setChanRecord(M2C_UNK, u8 *);               /* extern */
f64 getTimerSeconds(M2C_UNK);                         /* extern */
M2C_UNK gfxBegin();                            /* extern */
M2C_UNK func_80221BC4();                            /* extern */
s32 updateControllerChannels();                                /* extern */
M2C_UNK func_802A5EC8(u8 *);                        /* extern */
M2C_UNK updateBriefingPhase(u8 *);                        /* extern */
M2C_UNK updateSkippableTimer(u8 *);                        /* extern */
M2C_UNK updateStageEndState(u8 *);                        /* extern */
M2C_UNK func_802A6B2C(u8 *);                        /* extern */
M2C_UNK menuUpdateState(u8 *);                        /* extern */
M2C_UNK func_802A72E4(u8 *);                        /* extern */
M2C_UNK updateSubObjectPair(u8 *);                        /* extern */
M2C_UNK updateFacingMatrices(u8 *);                        /* extern */
M2C_UNK updateObjectPools(u8 *);                        /* extern */
M2C_UNK func_802A7C08(u8 *);                        /* extern */
M2C_UNK updateStageTransition(u8 *);                        /* extern */
M2C_UNK advanceStageGameMode(u8 *);                        /* extern */
M2C_UNK func_802A89E0(u8 *);                        /* extern */
M2C_UNK drawScreenFrame(u8 *, M2C_UNK);               /* extern */
M2C_UNK logActiveMinutes(u8 *);                        /* extern */
s32 func_802AFD20(u8 *);                            /* extern */
s32 func_802AFD50(u8 *);                            /* extern */
M2C_UNK initMenuState(u8 *, u8 *, u8 *, u8 *);      /* extern */
M2C_UNK updateRumbleTimers(s32);                         /* extern */
M2C_UNK func_802FA278(u8 *, u8 *);                  /* extern */
M2C_UNK updateAudioListener(s32, M2C_UNK, u8 *);          /* extern */
M2C_UNK updateEmitterSlots(s32);                         /* extern */
M2C_UNK func_80302E54(s32, f32);                    /* extern */
M2C_UNK func_8031762C(u8 *, u8 *, u8 *);            /* extern */
s32 getVehicleActive(u8 *);                            /* extern */
f32 getStatCurrent(u8 *);                            /* extern */
M2C_UNK updateAllFx();                            /* extern */
extern u8 sGameMode;

/* Per-frame stage loop: while controller channels are active, updates the stage's timers, objects and menus, then draws the frame and advances game mode. */ void func_802AF8D8(u8 *stage) {
    s32 gameMode;
    u8 *activeMenu;

    if (updateControllerChannels() != 0) {
        
        
        
        do {
            updateRumbleTimers((stage + 0x362C));
            logActiveMinutes(stage);
            gameMode = sGameMode;
            if (M2C_FIELD(stage, u8 *, 0x4E38) == 0) {
                M2C_FIELD(stage, f32 *, 0x32B0) = getFrameTime();
                M2C_FIELD(stage, f32 *, 0x32A8) += M2C_FIELD(stage, f32 *, 0x32B0);
            }
            updateEmitterSlots((stage + 0x8F4));
            func_80302E54((stage + 0x3228), (f32) getTimerSeconds(0));
            if (func_802AFD50(stage) != 0) {
                func_802A89E0(stage);
                if (getStatCurrent(stage + 0x365C) > 0.0f) {
                    func_802A72E4(stage);
                }
            }
            if (M2C_FIELD(stage, u8 *, 0x3343) != 0) {
                menuUpdateState(stage);
                goto block_25;
            }
            updateStageEndState(stage);
            updateStageTransition(stage);
            if (M2C_FIELD(stage, M2C_UNK **, 0x65FC) != NULL) {
                if (func_802AFD20(stage) == 0) {
                    updateBriefingPhase(stage);
                    func_802A6B2C(stage);
                    func_802A5EC8(stage);
                    updateObjectPools(stage);
                    updateSkippableTimer(stage);
                    updateSubObjectPair(stage);
                    func_802A7C08(stage);
                    if (M2C_FIELD(stage, M2C_UNK **, 0x65FC) != NULL) {
                        advanceStageGameMode(stage);
                        if (M2C_FIELD(stage, s32 *, 0x4E1C) != 0) {
                            updateFacingMatrices(stage);
                        }
                        goto block_14;
                    }
                } else {
block_14:
                    updateAllFx();
                    if (M2C_FIELD(stage, M2C_UNK **, 0x65FC) != NULL) {
                        if ((gameMode != 0x1E) && (gameMode != 0x20)) {
                            if (gameMode != 0x21) {
                                goto block_23;
                            }
                        }
                        if ((isButtonJustPressed(0, 0x1000) != 0) || (isButtonJustPressed(0, 0x8000) != 0)) {
                            activeMenu = M2C_FIELD(stage, M2C_UNK **, 0x65FC);
                            M2C_FIELD(M2C_FIELD(activeMenu, M2C_UNK **, 0x6C), M2C_UNK (**)(void *), 0x54)(M2C_FIELD(M2C_FIELD(activeMenu, M2C_UNK **, 0x6C), s16 *, 0x50) + activeMenu);
                            teardownStageState(stage);
                            M2C_FIELD(stage, s32 *, 0x32A4) = 2;
                            initMenuState(stage + 0x32BC, stage, stage + 0x3350, stage + 0x340C);
                            M2C_FIELD(stage, u8 *, 0x3343) = 1U;
                        } else {
block_23:
                                        if (func_80291664(stage + 0x20) != 0) {
                                func_802FA278(stage + 0x10, stage + 0x4DD4);
                            }
block_25:
                            gfxBegin();
                            updateAudioListener((stage + 0x8F4), 0, stage + 0x4DD4);
                            setChanRecord(0, stage + 0x4DD4);
                            func_80205F60(0);
                            if ((getVehicleActive(stage + 0x4E3C) != 0) && (gameMode == 0xC)) {
                                if (M2C_FIELD(stage, s32 *, 0x65B4) != 0xD) {
                                    func_8031762C(stage + 0x4E3C, stage + 0x65B8, stage + 0x65B4);
                                }
                                setChanRecord(1, stage + 0x65B8);
                                func_80205F60(1);
                            }
                            if (((s32) gameMode >= 0x11) && ((s32) gameMode < 0x1B)) {
                                activeMenu = M2C_FIELD(stage, M2C_UNK **, 0x65FC);
                                if (activeMenu != NULL) {
                                    if (M2C_FIELD(M2C_FIELD(activeMenu, M2C_UNK **, 0x6C), s32 (**)(void *), 0x74)(M2C_FIELD(M2C_FIELD(activeMenu, M2C_UNK **, 0x6C), s16 *, 0x70) + activeMenu) != 0) {
                                        setChanRecord(1, stage + 0x65B8);
                                        func_80205F60(1);
                                    }
                                }
                            }
                            drawScreenFrame(stage, 0);
                            func_80221BC4();
                        }
                    }
                }
            }
        } while (updateControllerChannels() != 0);
    }
}

