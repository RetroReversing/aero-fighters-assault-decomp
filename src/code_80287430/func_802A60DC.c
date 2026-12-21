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

void setChanEnvId(s32, s32); /* matched callee */
void mtxTranslateBy(void *, f32, f32, f32); /* matched callee */
void resetGameMemory(void); /* matched callee */
void stopAllPortRumble(void); /* matched callee */
s16 func_8028FAFC(void *); /* matched callee */
void setSubSlotState(void *, unsigned short); /* matched callee */
void setSpathObjActive(void *, u8); /* matched callee */
void func_802D1AD0(void); /* matched callee */
void initWaveTables(void); /* matched callee */
void resetSlotPair(s32 *); /* matched callee */
void updateScriptTracks(s32 *, s32); /* matched callee */
void func_80317CF8(void); /* matched callee */
void func_80320C88(void); /* matched callee */
M2C_UNK updateControllerChannels();                            /* extern */
void loadLevelDs(M2C_UNK);                     /* extern */
M2C_UNK debugPrintf(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK resetBriefingObjects(void *);                      /* extern */
M2C_UNK freeObjDobjs(void *);                      /* extern */
M2C_UNK initGameplayState(void *);                      /* extern */
s32 anyScriptTrackActive(s32 *);                           /* extern */
extern M2C_UNK D_80325B10;
extern M2C_UNK D_80325B50;
extern M2C_UNK D_80325B70;
extern M2C_UNK D_80325B88;
extern M2C_UNK D_80325BA8;
extern M2C_UNK D_80325BE8;
extern M2C_UNK D_80325C08;
extern M2C_UNK D_80325C20;
extern M2C_UNK D_80325C40;
extern M2C_UNK D_80325C80;
extern M2C_UNK D_80325CA0;
extern M2C_UNK D_80325CB8;
extern M2C_UNK D_80325CD8;
extern M2C_UNK D_80325D18;
extern M2C_UNK D_80325D38;
extern M2C_UNK D_80325D50;
extern void *gSlotBase;
extern u8 sGameMode;

/* Briefing state machine: runs the step for the current phase, swaps the scene object through its vtable, and when a phase finishes steps the game mode sGameMode down by 0xF. */ void func_802A60DC(u8 *briefing) {
    u8 *obj;
    f32 stepParam;
    u8 oldMode;

    switch (func_8028FAFC(briefing + 0x78) - 1) {
    case 0:
        if (anyScriptTrackActive((s32 *)(briefing + 0x10)) != 0) {
            updateScriptTracks((s32 *)(briefing + 0x10), (s32)(briefing + 0x4DD4));
            return;
        }
        if (sGameMode == 0x10) {
            freeObjDobjs(briefing + 0x78);
        }
        func_80320C88();
        initWaveTables();
        func_80317CF8();
        func_802D1AD0();
        obj = M2C_FIELD(briefing, M2C_UNK **, 0x65FC);
        stepParam = *(f32 *)(briefing + 0x32A8);
        M2C_FIELD((M2C_FIELD(obj, M2C_UNK **, 0x6C)), M2C_UNK (**)(void *, void *, f32, void *), 0x24)(M2C_FIELD((M2C_FIELD(obj, M2C_UNK **, 0x6C)), s16 *, 0x20) + obj, briefing, stepParam, (M2C_FIELD(obj, M2C_UNK **, 0x6C)));
        setSubSlotState(briefing + 0x78, 2U);
        setSpathObjActive(briefing + 0x20, 0U);
        M2C_FIELD(briefing, s32 *, 0x7168) = 9;
        setChanEnvId(0, 9);
        mtxTranslateBy(briefing + 0x4DD4, 100.0f, 100.0f, 100.0f);
        return;
    case 1:
        if (((s32) sGameMode >= 0x10) && ((s32) sGameMode < 0x1B)) {
            obj = M2C_FIELD(briefing, M2C_UNK **, 0x65FC);
            if (M2C_FIELD((M2C_FIELD(obj, M2C_UNK **, 0x6C)), s32 (**)(void *), 0x74)(M2C_FIELD((M2C_FIELD(obj, M2C_UNK **, 0x6C)), s16 *, 0x70) + obj) != 0) {
                obj = M2C_FIELD(briefing, M2C_UNK **, 0x65FC);
                M2C_FIELD((M2C_FIELD(obj, M2C_UNK **, 0x6C)), M2C_UNK (**)(void *, void *, void *, void *), 0x7C)(M2C_FIELD((M2C_FIELD(obj, M2C_UNK **, 0x6C)), s16 *, 0x78) + obj, briefing + 0x4DD4, briefing + 0x65B8, (M2C_FIELD(obj, M2C_UNK **, 0x6C)));
                return;
            }
            obj = M2C_FIELD(briefing, M2C_UNK **, 0x65FC);
            M2C_FIELD((M2C_FIELD(obj, M2C_UNK **, 0x6C)), M2C_UNK (**)(void *), 0x54)(M2C_FIELD((M2C_FIELD(obj, M2C_UNK **, 0x6C)), s16 *, 0x50) + obj);
            obj = M2C_FIELD(briefing, M2C_UNK **, 0x65FC);
            if (obj != NULL) {
                M2C_FIELD((M2C_FIELD(obj, M2C_UNK **, 0x6C)), M2C_UNK (**)(void *, M2C_UNK), 0xC)(M2C_FIELD((M2C_FIELD(obj, M2C_UNK **, 0x6C)), s16 *, 8) + obj, 3);
            }
            stopAllPortRumble();
            M2C_FIELD(briefing, M2C_UNK **, 0x65FC) = NULL;
            if (M2C_FIELD(gSlotBase, u8 *, 0x8F0) != 0) {
                debugPrintf(&D_80325B10, &D_80325B50);
            }
            debugPrintf(&D_80325B70, &D_80325B88);
            resetGameMemory();
            loadLevelDs(0x14);
            resetSlotPair((s32 *)(briefing + 0x10));
            oldMode = sGameMode; sGameMode = oldMode - 0xF;
            initGameplayState(briefing);
            return;
        }
        if (anyScriptTrackActive((s32 *)(briefing + 0x10)) != 0) {
            updateScriptTracks((s32 *)(briefing + 0x10), (s32) (briefing + 0x4DD4));
            return;
        }
        if (sGameMode == 0xF) {
            resetSlotPair((s32 *)(briefing + 0x10));
            obj = M2C_FIELD(briefing, M2C_UNK **, 0x65FC);
            M2C_FIELD((M2C_FIELD(obj, M2C_UNK **, 0x6C)), M2C_UNK (**)(void *), 0x54)(M2C_FIELD((M2C_FIELD(obj, M2C_UNK **, 0x6C)), s16 *, 0x50) + obj);
            obj = M2C_FIELD(briefing, M2C_UNK **, 0x65FC);
            if (obj != NULL) {
                M2C_FIELD((M2C_FIELD(obj, M2C_UNK **, 0x6C)), M2C_UNK (**)(void *, M2C_UNK), 0xC)(M2C_FIELD((M2C_FIELD(obj, M2C_UNK **, 0x6C)), s16 *, 8) + obj, 3);
            }
            stopAllPortRumble();
            M2C_FIELD(briefing, M2C_UNK **, 0x65FC) = NULL;
            if (M2C_FIELD(gSlotBase, u8 *, 0x8F0) != 0) {
                debugPrintf(&D_80325BA8, &D_80325BE8);
            }
            debugPrintf(&D_80325C08, &D_80325C20);
            resetGameMemory();
            loadLevelDs(0x14);
            M2C_FIELD(briefing, s32 *, 0x32A4) = 0x1F;
            setSubSlotState(briefing + 0x78, 3U);
            sGameMode = 0x1F;
            initGameplayState(briefing);
            return;
        }
        obj = M2C_FIELD(briefing, M2C_UNK **, 0x65FC);
        M2C_FIELD((M2C_FIELD(obj, M2C_UNK **, 0x6C)), M2C_UNK (**)(void *), 0x54)(M2C_FIELD((M2C_FIELD(obj, M2C_UNK **, 0x6C)), s16 *, 0x50) + obj);
        obj = M2C_FIELD(briefing, M2C_UNK **, 0x65FC);
        if (obj != NULL) {
            M2C_FIELD((M2C_FIELD(obj, M2C_UNK **, 0x6C)), M2C_UNK (**)(void *, M2C_UNK), 0xC)(M2C_FIELD((M2C_FIELD(obj, M2C_UNK **, 0x6C)), s16 *, 8) + obj, 3);
        }
        stopAllPortRumble();
        M2C_FIELD(briefing, M2C_UNK **, 0x65FC) = NULL;
        if (M2C_FIELD(gSlotBase, u8 *, 0x8F0) != 0) {
            debugPrintf(&D_80325C40, &D_80325C80);
        }
        debugPrintf(&D_80325CA0, &D_80325CB8);
        resetGameMemory();
        loadLevelDs(0x14);
        resetSlotPair((s32 *)(briefing + 0x10));
        oldMode = sGameMode; sGameMode = oldMode - 0xF;
        initGameplayState(briefing);
        return;
    case 3:
        resetBriefingObjects(briefing + 0x78);
        updateControllerChannels();
        obj = M2C_FIELD(briefing, M2C_UNK **, 0x65FC);
        M2C_FIELD((M2C_FIELD(obj, M2C_UNK **, 0x6C)), M2C_UNK (**)(void *), 0x54)(M2C_FIELD((M2C_FIELD(obj, M2C_UNK **, 0x6C)), s16 *, 0x50) + obj);
        M2C_FIELD(briefing, M2C_UNK **, 0x65FC) = NULL;
        if (M2C_FIELD(gSlotBase, u8 *, 0x8F0) != 0) {
            debugPrintf(&D_80325CD8, &D_80325D18);
        }
        debugPrintf(&D_80325D38, &D_80325D50);
        resetGameMemory();
        loadLevelDs(0x14);
        oldMode = sGameMode; sGameMode = oldMode - 0xF;
        setSubSlotState(briefing + 0x78, 3U);
        initGameplayState(briefing);
        return;
    case 5:
        if (anyScriptTrackActive((s32 *)(briefing + 0x10)) != 0) {
            updateScriptTracks((s32 *)(briefing + 0x10), (s32) (briefing + 0x4DD4));
        }
        /* fallthrough */
    default:
        return;
    case 2:
    case 4:
        break;
    }
}

