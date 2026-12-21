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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK loadLevelDs(M2C_UNK);                     /* extern */
M2C_UNK resetGameMemory();                            /* extern */
M2C_UNK debugPrintf(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK setSubSlotState(void *, M2C_UNK);             /* extern */
M2C_UNK initGameplayState(void *);                      /* extern */
void *getActiveVehicle(void *);                        /* extern */
extern M2C_UNK D_80326F18;
extern M2C_UNK D_80326F58;
extern M2C_UNK D_80326F78;
extern M2C_UNK D_80326F90;
extern void *gSlotBase;
extern s8 sGameMode;

/* Once the briefing timer passes 30.0, tears down the briefing and switches to game mode 0x1F. */ s32 func_802C9A30(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    u8 *slot;
    void *vtblEntry;
    u8 *subObj;
    void *subVtbl;
    u8 *fenceObj;

    slot = gSlotBase;
    if (M2C_FIELD(slot, f32 *, 0x32A8) > 30.0f) {
        fenceObj = M2C_FIELD(slot, M2C_UNK **, 0x65FC);
        { u8 *__fence_temp_v1; do { __fence_temp_v1 = fenceObj; } while (0); vtblEntry = M2C_FIELD(__fence_temp_v1, M2C_UNK **, 0x6C); }
        M2C_FIELD(vtblEntry, M2C_UNK (**)(void *), 0x54)(M2C_FIELD(vtblEntry, s16 *, 0x50) + fenceObj);
        subObj = getActiveVehicle(slot);
        if (subObj != NULL) {
            subVtbl = M2C_FIELD(subObj, M2C_UNK **, 0x6C);
            M2C_FIELD(subVtbl, M2C_UNK (**)(void *, M2C_UNK), 0xC)(M2C_FIELD(subVtbl, s16 *, 8) + subObj, 3);
        }
        M2C_FIELD(slot, s32 *, 0x65FC) = 0;
        if (M2C_FIELD(gSlotBase, u8 *, 0x8F0) != 0) {
            debugPrintf(&D_80326F18, &D_80326F58);
        }
        debugPrintf(&D_80326F78, &D_80326F90);
        resetGameMemory();
        loadLevelDs(0x14);
        M2C_FIELD(slot, s32 *, 0x32A4) = 0x1F;
        setSubSlotState(slot + 0x78, 3);
        sGameMode = 0x1F;
        initGameplayState(slot);
    }
    return 1;
}

